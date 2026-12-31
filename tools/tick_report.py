"""Which object classes make slow frames slow, and what a loading freeze waited for.

  python tools/tick_report.py bench-results/<folder>/01_JSFix.log [...]

Uses the L lines (TickProfile=1) and V lines of a JSFix log. "extra" = time in slow frames minus the class's usual time
(median of the comparison frames, every 500th).
"""
import collections
import statistics
import sys


def read(path):
    frames, waits, times = {}, [], {}
    for line in open(path, errors="replace"):
        p = line.split()
        if len(p) < 4 or not p[1].isdigit():
            continue
        f = int(p[1])
        if p[0] == "T":
            times[f] = float(p[3]) / 1e6
        elif p[0] == "L" and p[2] == "=":
            frames[f] = {"timed": float(p[3]), "calls": int(p[4]), "work": float(p[5]), "classes": {}}
        elif p[0] == "L" and f in frames:
            frames[f]["classes"][p[2]] = (float(p[3]), int(p[4]), float(p[5]))
        elif p[0] == "V":
            waits.append((f, float(p[2]), p[3], int(p[4]), int(p[5]), float(p[6]), p[7] == "1"))
    return frames, waits, times


def classes(frames):
    usual = [x for f, x in frames.items() if f % 500 == 0]
    slow = [x for f, x in frames.items() if f % 500]
    rows = []
    for name in {n for x in slow for n in x["classes"]}:
        base = statistics.median([x["classes"].get(name, (0,))[0] for x in usual]) if usual else 0
        got = [x["classes"][name] for x in slow if name in x["classes"]]
        rows.append((sum(max(0, g[0] - base) for g in got), name, len(got), max(g[0] for g in got), max(g[2] for g in got), base))
    return slow, usual, sorted(rows, reverse=True)


def main(paths):
    for path in paths:
        frames, waits, times = read(path)
        slow, usual, rows = classes(frames)
        print(f"== {path}: {len(slow)} slow frames, {len(usual)} comparison frames")
        if slow:
            print(f"   slow: {statistics.mean(x['work'] for x in slow):.1f} ms game work, {statistics.mean(x['timed'] for x in slow):.1f} ms of it in timed objects")
        if usual:
            print(f"   usual: {statistics.median(x['work'] for x in usual):.1f} ms, {statistics.median(x['timed'] for x in usual):.1f} ms, {statistics.median(x['calls'] for x in usual):.0f} ticks")
        print(f"   {'extra ms':>8} {'frames':>6} {'worst':>6} {'longest':>7} {'usual':>6}  class")
        for extra, name, n, worst, longest, base in rows[:20]:
            print(f"   {extra:8.1f} {n:6d} {worst:6.1f} {longest:7.1f} {base:6.2f}  {name}")
        levels = collections.defaultdict(list)
        for f, ms, level, state, wanted, loading, gone in waits:
            levels[level].append(f"{ms:.0f} ms: " + ("done" if gone else f"state {state}") + (f" (loading for {loading:.0f} ms)" if loading >= 0 else ""))
        for level, steps in levels.items():
            print(f"   freeze waited for {level}: " + ", ".join(steps))


if __name__ == "__main__":
    main(sys.argv[1:])
