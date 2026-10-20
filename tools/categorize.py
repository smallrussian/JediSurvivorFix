"""Attribute each hitch sample to a root cause and total them per severity bucket.
usage: categorize.py <log>"""
import collections, contextlib, importlib.util, io, os, sys
sys.argv = ["x", sys.argv[1]]
spec = importlib.util.spec_from_file_location("ah", os.path.join(os.path.dirname(__file__), "analyze_hitches.py"))
ah = importlib.util.module_from_spec(spec)
with contextlib.redirect_stdout(io.StringIO()): spec.loader.exec_module(ah)

GC = {"CollectGarbageInternal", "IncrementalPurgeGarbage", "UEngine::ConditionalCollectGarbage(Rs)", "TryCollectGarbage(Rs wrapper?)"}
def first_exe(syms):  # innermost exe function
    for s in syms:
        if not ("!" in s or ".dll+" in s or ".DLL+" in s): return s
    return "?"
def cause(st):
    syms = [ah.sym(m, r) for m, r in st]
    top = syms[0] if syms else "?"
    if "sub_140a6e290" in syms: return "TagContainer AddUnique (O(n^2))"
    for s in syms:
        if s in GC: return "GC: " + s
    if "Wait" in top or "ZwDelayExecution" in top: return "WAIT in " + first_exe(syms)
    if top.startswith("win32u.dll!"): return "Win32 " + top.split("!")[1].split("+")[0] + " from " + first_exe(syms)
    if "UGameEngine::Tick" not in syms: return "outside UGameEngine::Tick: " + first_exe(syms)
    return "CPU " + first_exe(syms)
buckets = [(25, 50), (50, 100), (100, 500), (500, 1e9)]
kind = os.environ.get("THREAD", "S")   # S = game, SR = render, SH = RHI
for lo, hi in buckets:
    fr = [f for f, ms in ah.hitches.items() if lo <= ms < hi]
    c = collections.Counter(); n = 0
    for f in fr:
        for _, st in ah.tsamples[kind].get(f, []): c[cause(st)] += 1; n += 1
    tot_ms = sum(ah.hitches[f] for f in fr)
    print(f"\n=== hitches {lo}-{hi if hi < 1e9 else 'inf'} ms: {len(fr)} frames, {tot_ms:.0f} ms total, {n} samples")
    for k, v in c.most_common(12): print(f"  {v*100/max(n,1):5.1f}%  {k}")
