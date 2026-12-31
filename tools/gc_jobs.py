"""What the helper jobs of each garbage collection did (GC and GJ lines, 0.7.11).   usage: python tools/gc_jobs.py <flight.log>..."""
import collections, os, statistics as st, sys
for f in sys.argv[1:]:
    gc, jobs, whole = {}, collections.defaultdict(list), {}
    for l in open(f, errors="replace"):
        p = l.split()
        try:
            if p[0] == "GC": gc[int(p[1])] = (float(p[3]), int(p[4]), int(p[5]), int(p[6]), int(p[7]))
            elif p[0] == "GJ": jobs[int(p[1])].append((p[3], float(p[4]), float(p[5]), int(p[6])))
            elif p[0] == "E" and p[2] == "EngineConditionalGC": whole[int(p[1])] = float(p[4])
        except (IndexError, ValueError): pass
    print(f"\n{os.path.basename(f)}: {len(gc)} collections")
    if not gc: continue
    m = [v[0] for v in gc.values()]; w = [whole[k] for k in gc if k in whole]
    print(f"  marking median {st.median(m):.2f} ms, longest {max(m):.2f}" + (f"; whole collection median {st.median(w):.2f}, longest {max(w):.2f}" if w else ""))
    print("  jobs per collection (higher+normal):", dict(collections.Counter(f"{v[2]}+{v[3]}" for v in gc.values())), " objects", round(st.mean(v[4] for v in gc.values())))
    for kind, name in (("h", "higher priority"), ("n", "below normal")):
        j = [x for v in jobs.values() for x in v if x[0] == kind]
        if j: print(f"  {name:16s} start after {st.median(x[1] for x in j):.2f} ms (latest {max(x[1] for x in j):.2f}), run {st.median(x[2] for x in j):.2f} ms, on a processor {st.mean(x[3] for x in j):.0f}% of that")
    last = collections.Counter(max(v, key=lambda x: x[1] + x[2])[0] for v in jobs.values())
    spread = [max(x[1] + x[2] for x in v) - st.median(x[1] + x[2] for x in v) for v in jobs.values()]
    print("  last job to finish:", dict(last), f"; it ended {st.median(spread):.2f} ms after the middle one")
