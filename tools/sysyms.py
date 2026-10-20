"""Nearest-export symbolization for system DLLs (reads the local System32 copies)."""
import bisect, os, struct
_cache = {}
def _exports(path):
    d = open(path, "rb").read()
    pe = struct.unpack_from("<I", d, 0x3C)[0]; opt = pe + 24
    nsec = struct.unpack_from("<H", d, pe + 6)[0]; s = opt + struct.unpack_from("<H", d, pe + 20)[0]
    secs = [struct.unpack_from("<8sIIII", d, s + 40 * i) for i in range(nsec)]
    def off(r):
        for _, vs, va, rs, ro in secs:
            if va <= r < va + max(vs, rs): return r - va + ro
    eva = struct.unpack_from("<I", d, opt + 112)[0]
    if not eva: return [], []
    o = off(eva); nf, nn, af, an, ao = struct.unpack_from("<IIIII", d, o + 20)
    out = []
    for i in range(nn):
        no = off(struct.unpack_from("<I", d, off(an) + 4 * i)[0]); nm = d[no:d.index(b"\0", no)].decode()
        ordi = struct.unpack_from("<H", d, off(ao) + 2 * i)[0]
        out.append((struct.unpack_from("<I", d, off(af) + 4 * ordi)[0], nm))
    out.sort(); return [a for a, _ in out], [n for _, n in out]
def sym(mod, rva):
    if mod.lower() == "version.dll":   # our proxy DLL, not the Windows one
        return f"JSFix+{rva:x}"
    if mod not in _cache:
        p = os.path.join(os.environ.get("SystemRoot", r"C:\Windows"), "System32", mod)
        _cache[mod] = _exports(p) if os.path.exists(p) else ([], [])
    a, n = _cache[mod]
    i = bisect.bisect_right(a, rva) - 1
    return f"{mod}!{n[i]}+{rva - a[i]:x}" if i >= 0 and rva - a[i] < 0x4000 else f"{mod}+{rva:x}"
