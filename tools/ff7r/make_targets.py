"""Like tools/make_targets.py but for FF7 Rebirth. usage: make_targets.py <out> <hex address>...
Direct callees are defined too, so Ghidra knows every function boundary it meets."""
import re, sys
from ffre import img, fragments
FR = fragments()
def callees(root):
    out = set()
    for s, e in FR.get(root, []):
        for i in img.cs.disasm(img.read(s, e - s), s):
            if i.mnemonic[0] in "cj" and re.fullmatch(r"0x[0-9a-f]+", i.op_str):
                t = int(i.op_str, 16)
                if t in FR and t != root: out.add(t)
    return out
def line(k, r): return f"{k} {r:x} " + " ".join(f"{a:x}-{b:x}" for a, b in sorted(FR[r]))
if __name__ == "__main__":
    T = sorted({img.func_root(int(a, 16)) or 0 for a in sys.argv[2:]} - {0})
    F = set().union(*(callees(t) for t in T)) - set(T)
    open(sys.argv[1], "w").write("\n".join([line("D", t) for t in T] + [line("F", t) for t in sorted(F)]) + "\n")
    print(len(T), "to decompile,", len(F), "callees defined")
