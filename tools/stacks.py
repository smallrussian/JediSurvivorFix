"""Most common call paths (outermost->innermost, exe frames only, below a root) for given frames.
usage: stacks.py <log> <frame|all-hitches> [--root UGameEngine::Tick] [--n 8] [--depth 14]"""
import argparse, collections, os, sys
sys.path.insert(0, os.path.dirname(__file__))
import importlib.util
ap = argparse.ArgumentParser(); ap.add_argument("log"); ap.add_argument("frame")
ap.add_argument("--n", type=int, default=8); ap.add_argument("--depth", type=int, default=14)
ap.add_argument("--root", default="UGameEngine::Tick"); ap.add_argument("--min-ms", type=float, default=0)
ap.add_argument("--max-ms", type=float, default=1e9)
a = ap.parse_args()
sys.argv = ["x", a.log]  # reuse analyze_hitches parsing
spec = importlib.util.spec_from_file_location("ah", os.path.join(os.path.dirname(__file__), "analyze_hitches.py"))
import io, contextlib
ah = importlib.util.module_from_spec(spec)
with contextlib.redirect_stdout(io.StringIO()): spec.loader.exec_module(ah)
frames = [int(a.frame)] if a.frame.isdigit() else [f for f, ms in ah.hitches.items() if a.min_ms <= ms < a.max_ms]
c = collections.Counter(); tot = 0
for f in frames:
    for _, st in ah.samples.get(f, []):
        tot += 1
        syms = [ah.sym(m, r) for m, r in reversed(st)]
        if a.root in syms: syms = syms[syms.index(a.root):]
        c[" > ".join(syms[: a.depth])] += 1
print(f"{len(frames)} frames, {tot} samples")
for path, n in c.most_common(a.n):
    print(f"\n{n*100/tot:5.1f}%  " + "\n        > ".join(path.split(" > ")))
