"""Build a decompile target file with exact function bodies from .pdata.

Without auto-analysis Ghidra cannot tell where a function ends (tail jumps,
no-return calls), so it can run into neighbouring code. Every MSVC function is
fully described by its .pdata entries (primary + chained fragments), so we pass
those ranges explicitly, plus definitions for all direct callees / tail-jump
targets so flow stops at function boundaries.

Output lines:  D <entry> <start>-<end> [<start>-<end> ...]   decompile
               F <entry> <start>-<end> ...                    define only
usage: make_targets.py <in: hex addresses, one per line> <out>
"""
import os
import pickle
import re
import sys

sys.path.insert(0, os.path.dirname(__file__))
from jsre import Image  # noqa: E402

CACHE = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "build", "fragments.pkl")
img = Image()


def fragments():
    if os.path.exists(CACHE):
        return pickle.load(open(CACHE, "rb"))
    frags = {}
    for s, e in zip(img.fstarts, img.fends):
        r = img.func_root(s)
        if r is not None:
            frags.setdefault(r, []).append((s, e))
    pickle.dump(frags, open(CACHE, "wb"))
    return frags


FR = fragments()
rip = re.compile(r"^0x([0-9a-f]+)$")


def flow_targets(root):
    out = set()
    for s, e in FR.get(root, [(root, root + 0x40)]):
        for ins in img.cs.disasm(img.read(s, e - s), s):
            if ins.mnemonic in ("call", "jmp") or ins.mnemonic.startswith("j"):
                m = rip.match(ins.op_str)
                if not m:
                    continue
                t = int(m.group(1), 16)
                inside = any(a <= t < b for a, b in FR.get(root, []))
                if ins.mnemonic == "call" or not inside:
                    r = img.func_root(t)
                    if r == t:  # only real function entries
                        out.add(t)
    return out


def line(kind, root):
    rs = sorted(FR.get(root, [(root, root + 1)]))
    return f"{kind} {root:x} " + " ".join(f"{a:x}-{b:x}" for a, b in rs)


if __name__ == "__main__":
    targets = []
    for l in open(sys.argv[1]):
        t = l.split("#")[0].strip()
        if t:
            r = img.func_root(int(t, 16))
            if r:
                targets.append(r)
    targets = sorted(set(targets))
    defs = set()
    for t in targets:
        defs |= flow_targets(t)
    defs -= set(targets)
    with open(sys.argv[2], "w") as f:
        for t in targets:
            f.write(line("D", t) + "\n")
        for d in sorted(defs):
            f.write(line("F", d) + "\n")
    print(f"{len(targets)} decompile targets, {len(defs)} callee definitions")
