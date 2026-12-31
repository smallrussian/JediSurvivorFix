"""What the render (R) and RHI (H) threads do while the game thread waits long for them (needs WaitSampleMs, 0.7.10).
usage: long_waits.py [-v N] <flight.log> ...      -v N: details of the N longest waits"""
import collections as C, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from jsre import Image
img = Image(); ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
names = {}
for l in open(os.path.join(ROOT, "re/names.tsv"), encoding="utf-8"):
    p = l.split("\t")
    if len(p) > 1 and re.fullmatch("[0-9a-f]+", p[0]): names[int(p[0], 16)] = p[1]
args = sys.argv[1:]; verbose = 0
if args[0] == "-v": verbose = int(args[1]); args = args[2:]
cache = {}
for f in args:
    mods, T, S, W, smp, ev, cre = {}, {}, {}, {}, C.defaultdict(list), [], []
    for l in open(f, errors="replace"):
        p = l.split()
        if len(p) < 4: continue
        try:
            if p[0] == "M": mods[p[1]] = p[2].lower()
            elif p[0] == "T": T[int(p[1])] = float(p[2]); S[int(p[1])] = int(p[3]) / 1000
            elif p[0] == "E" and p[2] == "FrameEndSync_Sync": W[int(p[1])] = (float(p[3]), float(p[4]))
            elif p[0] == "E" and p[2] in ("Fence_Wait", "Event_Wait"): ev.append((int(p[1]), p[6], p[2], float(p[3]), float(p[4]), p[8:]))
            elif p[0] in ("SR", "SH"): smp[int(p[1])].append((float(p[2]), p[0][1], p[3:]))
            elif p[0] in "DP": cre.append((int(p[1]), p[2], float(p[3]), float(p[4]), p[5], " ".join(p[8:10])))
        except ValueError: pass
    game = next(k for k, v in mods.items() if v == "jedisurvivor.exe")
    def nm(t):
        if t in cache.get(f, {}): return cache[f][t]
        m, a = t.split(":")
        if m == game:
            r = img.func_root(0x140000000 + int(a, 16)) or 0; n = names.get(r, "%x" % r)
        else: n = mods.get(m, "?")
        cache.setdefault(f, {})[t] = n; return n
    def short(st, n=7):
        o = []
        for t in st:
            x = nm(t)
            if x == "version.dll" or (o and o[-1] == x): continue
            o.append(x)
        return " < ".join(x[:40] for x in o[:n])
    t0 = min(S.values()); n = len(T); long_ = [k for k in sorted(W, key=lambda k: -W[k][1]) if W[k][1] >= 5 and k in S]
    print("== %s: %d frames, >=16.7: %d >25: %d >33: %d worst %.1f | waits >=5 ms: %d, %.0f ms" % (os.path.basename(f), n, sum(x >= 16.7 for x in T.values()), sum(x > 25 for x in T.values()), sum(x > 33.3 for x in T.values()), max(T.values()), len(long_), sum(W[k][1] for k in long_)))
    agg = {"R": C.Counter(), "H": C.Counter()}
    for k in long_:
        a, m = W[k]
        c = {"R": C.Counter(), "H": C.Counter()}
        for t, th, st in smp[k]:
            if a <= t <= a + m: c[th][short(st, 9)] += 1
        for th in "RH":
            tot = sum(c[th].values())
            for s, x in c[th].items(): agg[th][s] += m * x / tot
        if long_.index(k) < verbose:
            print("\n#%d %.1fs frame %.1f wait %.1f from +%.1f" % (k, (S[k] - t0) / 1000, T[k], m, a))
            for th in "RH":
                for s, x in c[th].most_common(4): print("   %s %3d  %s" % (th, x, s))
            x0, x1 = S[k] + a, S[k] + a + m
            for fr, th, h, s, d, st in ev:
                if fr in S and S[fr] + s < x1 and S[fr] + s + d > x0 - 12: print("   wait %s %+.1f %.1f ms %s: %s" % (th, S[fr] + s - x0, d, h, short(st, 6)))
            for fr, th, s, d, fn, sz in cre:
                if d >= 2 and fr in S and S[fr] + s < x1 and S[fr] + s + d > x0 - 12: print("   create %s %+.1f %.1f ms %s %s" % (th, S[fr] + s - x0, d, fn, sz))
    for th, nme in (("R", "render thread"), ("H", "RHI thread")):
        print("\n %s, ms of long waits by what it did (%.0f sampled):" % (nme, sum(agg[th].values())))
        for s, x in agg[th].most_common(14): print("  %6.1f  %s" % (x, s))
