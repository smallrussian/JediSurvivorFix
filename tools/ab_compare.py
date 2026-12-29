"""Compare the A/B blocks of one session (JSFix.ini [Streaming] ABTest=1).

The mod logs "B <frame> <0|1>" whenever it switches the streaming changes off (0)
or on (1). Frames are grouped into blocks; metrics are computed per mode and the
difference (on - off) gets a 90% interval from a bootstrap over whole blocks, so
scene-to-scene variation between blocks is part of the uncertainty.
usage: ab_compare.py <log> [--skip-frames N]   (N frames after each switch ignored, default 30)
"""
import argparse
import random
import statistics

ap = argparse.ArgumentParser()
ap.add_argument("log")
ap.add_argument("--skip-frames", type=int, default=30)
a = ap.parse_args()

frames, switches, waits, defers = {}, [], {}, {}
for line in open(a.log, encoding="utf-8", errors="replace"):
    p = line.split()
    if not p:
        continue
    if p[0] == "T":
        frames[int(p[1])] = float(p[2])
    elif p[0] == "B" and len(p) == 3 and p[1].isdigit():
        switches.append((int(p[1]), int(p[2])))
    elif p[0] == "E" and p[2] == "FrameEndSync_Sync":
        waits[int(p[1])] = waits.get(int(p[1]), 0.0) + float(p[4])
    elif p[0] == "Z":
        defers[int(p[1])] = int(p[2])

if not switches:
    raise SystemExit("no A/B switches in this log (ABTest=0?)")
switches.sort()
blocks = []   # (mode, [frame ids])
for i, (f0, mode) in enumerate(switches):
    f1 = switches[i + 1][0] if i + 1 < len(switches) else max(frames) + 1
    ids = [f for f in range(f0 + a.skip_frames, f1) if f in frames and frames[f] < 1000]
    if len(ids) > 100:
        blocks.append((mode, ids))


def metrics(ids):
    ft = [frames[f] for f in ids]
    secs = sum(ft) / 1000
    q = statistics.quantiles(ft, n=1000, method="inclusive") if len(ft) > 2 else [ft[0]] * 999
    return {
        "frames": len(ft), "minutes": secs / 60,
        "median ms": statistics.median(ft), "mean ms": statistics.mean(ft),
        "p99 ms": q[989], "p99.9 ms": q[998],
        ">=25 ms /min": sum(1 for v in ft if v >= 25) / (secs / 60),
        ">=50 ms /min": sum(1 for v in ft if v >= 50) / (secs / 60),
        "render wait ms/min": sum(waits.get(f, 0.0) for f in ids) / (secs / 60),
        "deferred steps /min": sum(defers.get(f, 0) for f in ids) / (secs / 60),
    }


on = [ids for m, ids in blocks if m == 1]
off = [ids for m, ids in blocks if m == 0]
print(f"blocks: {len(on)} on, {len(off)} off (first {a.skip_frames} frames after each switch ignored)")
if not on or not off:
    raise SystemExit("need at least one block of each mode")
mon = metrics([f for b in on for f in b])
moff = metrics([f for b in off for f in b])

random.seed(1)
keys = [k for k in mon if k not in ("frames", "minutes")]
boot = {k: [] for k in keys}
for _ in range(2000):
    son = [f for b in random.choices(on, k=len(on)) for f in b]
    soff = [f for b in random.choices(off, k=len(off)) for f in b]
    x, y = metrics(son), metrics(soff)
    for k in keys:
        boot[k].append(x[k] - y[k])

print(f"\n{'metric':24s} {'off (stock)':>12s} {'on (v0.5)':>12s} {'on - off':>10s}   90% interval        verdict")
for k in ["frames", "minutes"] + keys:
    if k in ("frames", "minutes"):
        print(f"{k:24s} {moff[k]:12.2f} {mon[k]:12.2f}")
        continue
    d = mon[k] - moff[k]
    lo, hi = sorted(boot[k])[100], sorted(boot[k])[1899]
    better_low = k != "deferred steps /min"
    verdict = "no clear difference"
    if hi < 0:
        verdict = "on is lower" + (" (better)" if better_low else "")
    elif lo > 0:
        verdict = "on is higher" + (" (worse)" if better_low else "")
    print(f"{k:24s} {moff[k]:12.2f} {mon[k]:12.2f} {d:10.2f}   [{lo:8.2f}, {hi:8.2f}]  {verdict}")
