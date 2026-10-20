"""Describe exe functions: size, strings/cvars referenced, direct callees count, callers.
usage: describe.py <va> [<va> ...]"""
import csv, os, re, sys
sys.path.insert(0, os.path.dirname(__file__))
from jsre import Image
img = Image()
cvar_by_store = {}
for r in csv.DictReader(open(os.path.join(os.path.dirname(__file__), "..", "re", "cvarmap.tsv")), delimiter="\t"):
    for k in ("r8", "cvar_ptr_store"):
        if r[k] != "0": cvar_by_store[int(r[k], 16)] = r["name"]
rip = re.compile(r"\[rip ([+-]) 0x([0-9a-f]+)\]")
def frags(root):
    # all pdata fragments whose chain leads to root (scan nearby)
    out = []
    for i in range(len(img.fstarts)):
        pass
    return out
for arg in sys.argv[1:]:
    va = int(arg, 16); root = img.func_root(va) or va
    f = img.func_of(root)
    strs, cvars, calls = [], set(), set()
    for ins in img.insns(root, f[1]):
        m = rip.search(ins.op_str)
        if m:
            d = int(m.group(2), 16); t = ins.address + ins.size + (d if m.group(1) == "+" else -d)
            if t in cvar_by_store: cvars.add(cvar_by_store[t])
            if img.section_of(t) == ".rdata":
                raw = img.read(t, 4)
                w = img.wstr(t, 60) if len(raw) == 4 and raw[1] == 0 and raw[3] == 0 else ""
                if len(w) >= 4 and w.isprintable(): strs.append(w)
                else:
                    a = img.read(t, 60).split(b"\0")[0]
                    if len(a) >= 4 and all(32 <= c < 127 for c in a): strs.append(a.decode())
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"): calls.add(int(ins.op_str, 16))
    callers = sorted({img.func_root(c) for c in img.callers(root) if img.func_of(c)})
    print(f"== {root:x} size {f[1]-root:#x} (first fragment) callees {len(calls)} callers {[hex(c) for c in callers[:6]]}")
    if cvars: print("   cvars:", ", ".join(sorted(cvars)))
    for s in list(dict.fromkeys(strs))[:12]: print("   str:", s[:100])
