"""Summarize a JSFix hitch log.

Log format (one record per line):
  M <idx> <module> <base> <size>     module table (M-RESET starts a new table)
  T <frame> <ms> <start_us>          every frame's duration (game-thread tick to tick), QPC start (0.6+)
  R <frame> <id> key=value ...       bench.py changed live settings (0.6+)
  H <frame> <ms> <start_us>          a hitch frame
  E <frame> <hook> <start_ms> <dur_ms> <depth>   timed hooked call
  S <frame> <t_ms> <mod>:<rva> ...   one game-thread stack sample, innermost first

usage: analyze_hitches.py <log> [--top N] [--frames K]
"""
import argparse
import collections
import os
import statistics
import sys

sys.path.insert(0, os.path.dirname(__file__))
from jsre import Image  # noqa: E402
import sysyms  # noqa: E402

ap = argparse.ArgumentParser()
ap.add_argument("log")
ap.add_argument("--top", type=int, default=25)
ap.add_argument("--frames", type=int, default=5, help="worst hitch frames to detail")
a = ap.parse_args()

img = Image()
names = {}
for line in open(os.path.join(os.path.dirname(__file__), "..", "re", "names.tsv"), encoding="utf-8"):
    if line.startswith("#") or not line.strip():
        continue
    va, nm = line.split("\t")[:2]
    names[int(va, 16)] = nm

mods, frames, hitches = {}, {}, {}
events = collections.defaultdict(list)
samples = collections.defaultdict(list)       # game thread
tsamples = {"S": samples, "SR": collections.defaultdict(list), "SH": collections.defaultdict(list)}
instr = {"D": [], "P": [], "N": []}           # D3D12 resource / PSO events, Niagara reallocations
kcounts = collections.defaultdict(list)       # api -> [(frame, count, ms)]
tagstats = {}                                 # frame -> (calls, sumDst, sumSrc, maxDst, ms)
stream = []                                   # Q records: (frame, thr, start, dur, name, kind, index, level, blocking)
defers = {}                                   # frame -> (deferred, forced)
for line in open(a.log, encoding="utf-8", errors="replace"):
    p = line.split()
    if not p:
        continue
    k = p[0]
    if k == "M-RESET":
        mods = {}
    elif k == "M":
        mods[int(p[1])] = p[2]
    elif k == "T":
        frames[int(p[1])] = float(p[2])
    elif k == "H":
        hitches[int(p[1])] = float(p[2])
    elif k == "E":
        events[int(p[1])].append((p[2], float(p[3]), float(p[4]), int(p[5])))
    elif k in ("S", "SR", "SH"):
        stack = []
        for fr in p[3:]:
            m, r = fr.split(":")
            stack.append((mods.get(int(m), "?") if m != "?" else "?", int(r, 16)))
        tsamples[k][int(p[1])].append((float(p[2]), stack))
    elif k in ("D", "P", "N"):
        head, _, st = line.partition("|")
        hp = head.split()
        stack = []
        for fr in st.split():
            m, r = fr.split(":")
            stack.append((mods.get(int(m), "?") if m != "?" else "?", int(r, 16)))
        rec = {"frame": int(hp[1]), "thr": hp[2], "start": float(hp[3]), "dur": float(hp[4]), "stack": stack, "f": hp[5:]}
        instr[k].append(rec)
    elif k == "K":
        kcounts[p[2]].append((int(p[1]), int(p[3]), float(p[4])))
    elif k == "Q":
        stream.append((int(p[1]), p[2], float(p[3]), float(p[4]), p[5], int(p[6]), int(p[7]), p[8], int(p[9])))
    elif k == "Z":
        defers[int(p[1])] = (int(p[2]), int(p[3]))
    elif k == "A":
        tagstats[int(p[1])] = tuple(int(x) for x in p[2:6]) + (float(p[6]),)

_symcache = {}


def sym(mod, rva):
    key = (mod, rva)
    if key in _symcache:
        return _symcache[key]
    if mod.lower() == "jediSurvivor.exe".lower():
        va = img.base + rva
        root = img.func_root(va) or va
        s = names.get(root) or f"sub_{root:x}"
    else:
        s = sysyms.sym(mod, rva)
    _symcache[key] = s
    return s


def show_profile(frame_ids, title, kind="S"):
    incl, excl = collections.Counter(), collections.Counter()
    total = 0
    for f in frame_ids:
        for _, st in tsamples[kind].get(f, []):
            total += 1
            syms = [sym(m, r) for m, r in st]
            if syms:
                excl[syms[0]] += 1
            for s in set(syms):
                incl[s] += 1
    print(f"\n== {title}: {total} samples")
    if not total:
        return
    print("  inclusive (function on stack)            exclusive (function on top)")
    il, el = incl.most_common(a.top), excl.most_common(a.top)
    for i in range(max(len(il), len(el))):
        l = f"{il[i][1] * 100 / total:5.1f}% {il[i][0][:36]:36s}" if i < len(il) else " " * 43
        r = f"{el[i][1] * 100 / total:5.1f}% {el[i][0][:40]}" if i < len(el) else ""
        print("  " + l + "   " + r)


ft = list(frames.values())
if ft:
    q = statistics.quantiles(ft, n=100, method="inclusive") if len(ft) > 1 else [ft[0]] * 99
    print(f"frames: {len(ft)}  median {statistics.median(ft):.2f} ms  p99 {q[98]:.2f} ms  max {max(ft):.2f} ms")
print(f"hitch frames: {len(hitches)}")

ev = collections.defaultdict(list)
for f, lst in events.items():
    for name, _, dur, _ in lst:
        ev[name].append(dur)
if ev:
    print("\nhooked calls (>= EventMinUs):")
    for name, d in sorted(ev.items(), key=lambda kv: -sum(kv[1])):
        print(f"  {name:26s} n={len(d):5d}  total {sum(d):9.1f} ms  max {max(d):7.2f} ms")

D3D12_RHI = (0x1421F0000, 0x142270000)   # FD3D12* code range in the exe (allocator/adapter/resources)


def feature(stack, depth=3):
    """Short caller signature: the first exe functions outside the D3D12 RHI layer."""
    out = []
    for m, r in stack:
        if m.lower() != "jedisurvivor.exe":
            continue
        va = img.base + r
        if D3D12_RHI[0] <= va < D3D12_RHI[1]:
            continue
        out.append(sym(m, r))
        if len(out) >= depth:
            break
    return " < ".join(out) or "?"


def report_instrumentation():
    hitch = set(hitches)
    # ---- per-frame D3D12 call counters
    if kcounts:
        print("\nD3D12 calls (all, from per-frame counters):")
        for api, lst in sorted(kcounts.items(), key=lambda kv: -sum(x[2] for x in kv[1])):
            n = sum(x[1] for x in lst); ms = sum(x[2] for x in lst)
            nh = sum(x[1] for x in lst if x[0] in hitch); msh = sum(x[2] for x in lst if x[0] in hitch)
            print(f"  {api:28s} n={n:7d} total {ms:9.1f} ms | in hitch frames n={nh:6d} {msh:8.1f} ms")
    # ---- slow resource creations
    D = instr["D"]
    if D:
        print(f"\nD3D12 resource creations >= D3D12MinUs: {len(D)}, {sum(r['dur'] for r in D):.1f} ms total")
        bythr = collections.Counter()
        for r in D: bythr[r["thr"] if r["thr"] in "GRH" else "worker"] += r["dur"]
        print("  by thread (ms): " + ", ".join(f"{k}={v:.1f}" for k, v in bythr.most_common()))
        byfeat = collections.defaultdict(lambda: [0, 0.0, 0.0, 0])
        for r in D:
            api, heap, dim, w, h = r["f"][0], int(r["f"][1]), int(r["f"][2]), int(r["f"][3]), int(r["f"][4])
            key = (r["thr"] if r["thr"] in "GRH" else "W", api, feature(r["stack"]))
            b = byfeat[key]; b[0] += 1; b[1] += r["dur"]; b[2] = max(b[2], r["dur"]); b[3] += r["frame"] in hitch
        print("  top sources (thread, api, caller):")
        for (thr, api, feat), (n, ms, mx, nh) in sorted(byfeat.items(), key=lambda kv: -kv[1][1])[:15]:
            print(f"    {ms:8.1f} ms n={n:5d} max {mx:6.2f} in-hitch {nh:4d}  [{thr}] {api:24s} {feat}")
        big = sorted(D, key=lambda r: -r["dur"])[:8]
        print("  slowest:")
        for r in big:
            f = r["f"]
            print(f"    {r['dur']:7.2f} ms frame {r['frame']} [{r['thr']}] {f[0]} heap={f[1]} dim={f[2]} {f[3]}x{f[4]}x{f[5]} mips={f[6]} fmt={f[7]} flags={f[8]}  {feature(r['stack'], 4)}")
    # ---- PSO creation / pipeline library
    P = instr["P"]
    if P:
        print(f"\nPSO events >= D3D12MinUs: {len(P)}, {sum(r['dur'] for r in P):.1f} ms total")
        c = collections.defaultdict(lambda: [0, 0.0, 0.0, 0, 0])
        for r in P:
            api, hr = r["f"][0], int(r["f"][1], 16)
            thr = r["thr"] if r["thr"] in "GRH" else "worker"
            b = c[(api, thr)]; b[0] += 1; b[1] += r["dur"]; b[2] = max(b[2], r["dur"]); b[3] += hr == 0x80070057; b[4] += r["frame"] in hitch
        for (api, thr), (n, ms, mx, miss, nh) in sorted(c.items(), key=lambda kv: -kv[1][1]):
            print(f"  {api:28s} [{thr:6s}] n={n:6d} total {ms:8.1f} ms max {mx:7.2f} ms  cache-miss {miss:5d}  in-hitch {nh}")
        byfeat = collections.Counter()
        for r in P: byfeat[feature(r["stack"])] += r["dur"]
        print("  top callers: " + "; ".join(f"{ms:.0f} ms {k}" for k, ms in byfeat.most_common(5)))
    # ---- Niagara reallocations
    N = instr["N"]
    if N:
        kinds = collections.Counter(); per = collections.defaultdict(list)
        for r in N:
            f = r["f"]; buf = f[0]; inst = int(f[1]); pairs = [(int(f[2 + 2 * k]), int(f[3 + 2 * k])) for k in range(4)]
            old = sum(p[0] for p in pairs); new = sum(p[1] for p in pairs)
            kind = "first" if old == 0 else "free" if new == 0 else "grow" if new > old else "shrink" if new < old else "same-size"
            kinds[kind] += 1
            per[buf].append((r["frame"], inst, old, new, kind, r["dur"]))
        churn = sorted(per.items(), key=lambda kv: -len(kv[1]))
        print(f"\nNiagara GPU buffer reallocations: {len(N)} on {len(per)} buffers; " + ", ".join(f"{k}={v}" for k, v in kinds.most_common()))
        print(f"  in hitch frames: {sum(1 for r in N if r['frame'] in hitch)}; time inside AllocateGPU: {sum(r['dur'] for r in N):.1f} ms")
        print("  most reallocated buffers:")
        for buf, lst in churn[:6]:
            seq = " ".join(f"{o // 1024}k->{n // 1024}k" for _, _, o, n, _, _ in lst[:8])
            print(f"    {buf}: {len(lst)} reallocs  {seq}{' ...' if len(lst) > 8 else ''}")
    # ---- tag merges
    if tagstats:
        tot = [sum(v[i] for v in tagstats.values()) for i in range(5)]
        worst = sorted(tagstats.items(), key=lambda kv: -kv[1][4])[:3]
        print(f"\nAppendTags: {tot[0]} calls, avg dst {tot[1] / max(tot[0], 1):.0f} tags, avg src {tot[2] / max(tot[0], 1):.0f}, "
              f"total {tot[4]:.1f} ms")
        for f, (calls, sd, ss, mx, ms) in worst:
            print(f"  frame {f}{' (hitch)' if f in hitch else ''}: {calls} calls, avg dst {sd / max(calls, 1):.0f}, max dst {mx}, {ms:.1f} ms")


def report_streaming():
    if not stream and not defers:
        return
    hitch = set(hitches)
    mins = sum(frames.values()) / 60000 or 1
    KIND = {0: "manager state", 1: "level step", 2: "activation sub-state"}
    print(f"\nStreaming states >= StateMinUs: {len(stream)} calls, {sum(r[3] for r in stream):.1f} ms total")
    agg = collections.defaultdict(lambda: [0, 0.0, 0.0, 0, 0.0])
    for fr, thr, st, dur, name, kind, idx, lvl, blk in stream:
        b = agg[(kind, idx, name)]; b[0] += 1; b[1] += dur; b[2] = max(b[2], dur)
        if fr in hitch: b[3] += 1; b[4] += dur
    for (kind, idx, name), (n, ms, mx, nh, msh) in sorted(agg.items(), key=lambda kv: -kv[1][1]):
        print(f"  {name:7s} {KIND[kind]:21s} n={n:6d} total {ms:8.1f} ms  max {mx:7.2f} ms | in hitch frames n={nh:5d} {msh:8.1f} ms")
    print("  slowest:")
    for r in sorted(stream, key=lambda r: -r[3])[:10]:
        print(f"    {r[3]:7.2f} ms frame {r[0]}{' (hitch)' if r[0] in hitch else ''} {r[4]} level {r[7]}{' BLOCKING' if r[8] else ''}")
    per_frame = collections.defaultdict(float)
    for r in stream:
        if r[5] != 0: per_frame[r[0]] += r[3]
    big = sorted(per_frame.items(), key=lambda kv: -kv[1])[:5]
    print("  most level/activation time in one frame: " + ", ".join(f"frame {f}: {ms:.1f} ms" for f, ms in big))
    if defers:
        d = sum(v[0] for v in defers.values()); fo = sum(v[1] for v in defers.values())
        print(f"  deadline enforcement: {d} level steps deferred ({d / mins:.0f}/min), {fo} forced by starvation guard; "
              f"max deferred in one frame {max(v[0] for v in defers.values())}")


report_instrumentation()
report_streaming()

THREADS = (("S", "game thread"), ("SR", "render thread"), ("SH", "RHI thread"))
for kind, tname in THREADS:
    show_profile(list(hitches), f"all hitch frames, {tname}", kind)
for f, ms in sorted(hitches.items(), key=lambda kv: -kv[1])[: a.frames]:
    print(f"\n#### frame {f}: {ms:.1f} ms")
    for name, st, dur, depth in events.get(f, []):
        print(f"  event {'  ' * depth}{name} @+{st:.1f} ms for {dur:.2f} ms")
    for kind, tname in THREADS:
        show_profile([f], f"frame {f}, {tname}", kind)
