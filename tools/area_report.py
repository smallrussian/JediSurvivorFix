"""Areas loaded by distance (note 29): did it ask early enough, and what does loading consist of?

  python tools/area_report.py <hitches_*.log>

One block per stretch between two settings changes ("R" lines), i.e. per benchmark flight and the time after it.
IO lines of levels that load at the same time share their work, so overlapping ones are merged: the largest line of
each group counts, which is a lower limit for the group.
"""
import re
import sys


def blocks(path):
    cur = {"name": "start-up", "on": "?", "U": [], "AR": [], "IO": [], "T": {}}
    out = [cur]
    for line in open(path, encoding="utf-8", errors="replace"):
        p = line.split()
        if not p:
            continue
        if p[0] == "R":
            m = re.search(r"area_ahead_cm=(\d+)", line)
            cur = {"name": f"frame {p[1]}", "on": m[1] if m else "?", "U": [], "AR": [], "IO": [], "T": cur["T"]}
            out.append(cur)
        elif p[0] == "T" and len(p) >= 4:
            cur["T"][int(p[1])] = float(p[3]) / 1000          # start of the frame, ms
        elif p[0] in ("U", "AR", "IO"):
            cur[p[0]].append(p)
    return out


def merged(b):
    """Groups of overlapping loads -> [(wall ms, line with the most data)]"""
    spans = sorted((b["T"].get(int(p[1]), 0) - float(p[3]), b["T"].get(int(p[1]), 0), p) for p in b["IO"])
    groups = []
    for s, e, p in spans:
        if groups and s <= groups[-1][1]:
            g = groups[-1]
            g[1] = max(g[1], e)
            g[2].append(p)
        else:
            groups.append([s, e, [p]])
    return [(e - s, max(ps, key=lambda p: float(p[3]))) for s, e, ps in groups]


def main(path):
    for b in blocks(path):
        if not (b["U"] or b["AR"] or b["IO"]):
            continue
        print(f"\n== {b['name']}, AreaAheadCm={b['on']}")
        for p in b["U"]:
            print(f"  FREEZE {float(p[4]):6.0f} ms at frame {p[2]}")
        for p in b["AR"]:
            if p[2] in ("enter", "stock"):
                what = "entered" if p[2] == "enter" else "game asks for"
                ours = f"we asked {float(p[5]) / 1000:.1f} s before" if float(p[5]) >= 0 else "we never asked"
                game = f", game {float(p[6]) / 1000:.1f} s before" if float(p[6]) >= 0 else ""
                print(f"  {what:14s}{p[3]:32s} {ours}{game}")
        counts = {}
        for p in b["AR"]:
            counts[p[2]] = counts.get(p[2], 0) + 1
        if counts:
            print("  events:", ", ".join(f"{k} {v}" for k, v in counts.items()),
                  f"| cost per frame up to {max(float(p[8]) for p in b['AR']):.1f} us")
        g = merged(b)
        if g:
            wall = sum(w for w, _ in g) or 1
            col = lambda i: sum(float(p[i]) for _, p in g)
            print(f"  loading: {len(b['IO'])} levels in {len(g)} groups, {wall:.0f} ms | reading {col(6):.0f} ms busy ({100 * col(6) / wall:.0f} %), {col(5) / 1024:.0f} MB"
                  f" | unpacking {col(10):.0f} ms busy ({100 * col(10) / wall:.0f} %), {col(9) / 1024:.0f} MB"
                  f" | loading thread {col(12):.0f} ms ({100 * col(12) / wall:.0f} %)")


if __name__ == "__main__":
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    main(sys.argv[1])
