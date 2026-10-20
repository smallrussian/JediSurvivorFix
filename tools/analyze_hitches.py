"""Summarize a JSFix hitch log.

Log format (one record per line):
  M <idx> <module> <base> <size>     module table (M-RESET starts a new table)
  T <frame> <ms>                     every frame's duration (game-thread tick to tick)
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

THREADS = (("S", "game thread"), ("SR", "render thread"), ("SH", "RHI thread"))
for kind, tname in THREADS:
    show_profile(list(hitches), f"all hitch frames, {tname}", kind)
for f, ms in sorted(hitches.items(), key=lambda kv: -kv[1])[: a.frames]:
    print(f"\n#### frame {f}: {ms:.1f} ms")
    for name, st, dur, depth in events.get(f, []):
        print(f"  event {'  ' * depth}{name} @+{st:.1f} ms for {dur:.2f} ms")
    for kind, tname in THREADS:
        show_profile([f], f"frame {f}, {tname}", kind)
