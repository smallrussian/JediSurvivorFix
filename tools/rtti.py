"""MSVC RTTI recovery: vtable -> class name, and function -> [Class::vslot].

x64 MSVC layout: vtable[-1] = &RTTICompleteObjectLocator
  COL { u32 signature(=1), offset, cdOffset, i32 pTypeDescriptor(RVA), pClassHierarchy(RVA), pSelf(RVA) }
  TypeDescriptor { void* vftable; void* spare; char name[] }  name like ".?AVFFoo@@"
Writes build/rtti.pkl: {"vtables": {va: (class, nslots)}, "funcs": {va: [(class, slot)]}}
usage: rtti.py              (build cache)
       rtti.py <va> [...]   (look up functions)
"""
import os
import pickle
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from jsre import Image  # noqa: E402

CACHE = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "build", "rtti.pkl")


def demangle(n):
    # ".?AVFCompilePipelineStateTask@@" -> "FCompilePipelineStateTask"; nested "B@A@@" -> "A::B"
    n = n[4:] if n.startswith((".?AV", ".?AU")) else n
    parts = [p for p in n.split("@") if p]
    return "::".join(reversed(parts))


def build(img):
    rd = next(s for s in img.sections if s[0] == ".rdata")
    _, va0, vs, ro, rs = rd
    blob = img.data[ro:ro + rs]
    base = img.base
    text = img.text
    tlo, thi = base + text[1], base + text[1] + text[2]
    vtables, funcs = {}, {}
    # scan for COL pointers: an 8-byte .rdata pointer to a struct whose signature==1 and pSelf==its own RVA
    for off in range(0, len(blob) - 16, 8):
        p = struct.unpack_from("<Q", blob, off)[0]
        if not (base + va0 <= p < base + va0 + vs):
            continue
        co = p - base - va0
        if co + 24 > len(blob):
            continue
        sig, _, _, td, _, selfrva = struct.unpack_from("<IIIIII", blob, co)
        if sig != 1 or selfrva != p - base:
            continue
        # next qword must be a .text pointer (first virtual function)
        first = struct.unpack_from("<Q", blob, off + 8)[0]
        if not (tlo <= first < thi):
            continue
        tdo = img.off(base + td)
        if tdo is None:
            continue
        name = img.data[tdo + 16:img.data.index(b"\0", tdo + 16)].decode("latin1")
        cls = demangle(name)
        vt = base + va0 + off + 8
        n = 0
        while off + 8 + 8 * n + 8 <= len(blob):
            f = struct.unpack_from("<Q", blob, off + 8 + 8 * n)[0]
            if not (tlo <= f < thi):
                break
            funcs.setdefault(f, []).append((cls, n))
            n += 1
        vtables[vt] = (cls, n)
    return {"vtables": vtables, "funcs": funcs}


def load():
    if os.path.exists(CACHE):
        return pickle.load(open(CACHE, "rb"))
    d = build(Image())
    os.makedirs(os.path.dirname(CACHE), exist_ok=True)
    pickle.dump(d, open(CACHE, "wb"))
    return d


if __name__ == "__main__":
    d = load()
    if len(sys.argv) == 1:
        print(len(d["vtables"]), "vtables,", len(d["funcs"]), "virtual functions")
    for a in sys.argv[1:]:
        va = int(a, 16)
        owners = d["funcs"].get(va, [])
        uniq = sorted(set(owners))
        s = ", ".join(f"{c}[{i}]" for c, i in uniq[:6]) + (f" (+{len(uniq) - 6} more)" if len(uniq) > 6 else "")
        print(f"{va:x}: {s or '-'}")
