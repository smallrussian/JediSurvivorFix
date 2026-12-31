"""Console variables of FF7 Rebirth with built-in defaults, next to Jedi's (read from both exes). Writes re/ff7r/cvars.tsv.
Defaults are the values compiled into the exe; config files and code can change them later."""
import collections, os, re, struct
from ffre import img, ROOT, HERE, jsre
RE = os.path.join(HERE, "..", "..", "re")
rip = re.compile(r"\[rip ([+-]) 0x([0-9a-f]+)\]")
def tgt(i):
    m = rip.search(i.op_str)
    return i.address + i.size + (1 if m[1] == "+" else -1) * int(m[2], 16) if m else None
def f32(u): return "%g" % struct.unpack("<f", struct.pack("<I", u & 0xffffffff))[0]
def show(im, u): 
    s = u - (1 << 32) if u >> 31 else u
    a = abs(struct.unpack("<f", struct.pack("<I", u))[0])
    return f32(u) if (1e-6 < a < 1e9 and abs(s) > 0x100000) else str(s)
def names(im, path):
    d = {}
    for l in open(path, encoding="utf8"):
        p = l.rstrip("\n").split("\t", 2)
        if len(p) == 3 and p[1] == "W" and re.fullmatch(r"[A-Za-z]\w*\.[\w.]+", p[2]): d.setdefault(p[2], []).append(int(p[0], 16))
    return d
def jedi_names(im):
    d = {}
    for m in re.finditer(rb"(?:[\x20-\x7e]\x00){3,}\x00\x00", im.data):
        t = m[0][:-2].decode("utf-16le")
        if re.fullmatch(r"[A-Za-z]\w*\.[\w.]+", t):
            for _, sva, vs, ro, rs in im.sections:
                if ro <= m.start() < ro + rs: d.setdefault(t, []).append(im.base + sva + m.start() - ro)
    return d
def scan(img, nm):
    """name -> (default, storage, cvar object, registration function, help)"""
    out = {}; hist = collections.Counter()
    for n, vas in nm.items():
        for va in vas:
            for x in img.xrefs(va):
                f = img.func_of(x)
                if not f or f[1] - f[0] > 0x200: continue
                imm = {}; r8 = None; ptr = None; help_ = ""; ok = False
                for i in img.insns(*f):
                    m = re.match(r"dword ptr \[rsp \+ (0x[0-9a-f]+)\], (0x[0-9a-f]+|\d+)$", i.op_str)
                    if i.mnemonic == "mov" and m: imm[m[1]] = int(m[2], 0)
                    if i.mnemonic == "lea":
                        t = tgt(i)
                        if i.op_str.startswith("r8, [rsp"): r8 = ("v", re.search(r"0x[0-9a-f]+", i.op_str)[0])
                        elif i.op_str.startswith("r8,") and t: r8 = ("r", t)
                        elif i.op_str.startswith("r9,") and t: help_ = im_w(img, t)
                        elif i.op_str.startswith("rcx,") and t: ptr = t
                        if t == va: ok = True
                    if i.mnemonic == "call" and ok:
                        if ptr is None and i.op_str.startswith("0x"): ptr = 0
                        callee = i.op_str; hist[callee] += 1
                        val = None; st = 0
                        if r8 and r8[0] == "v" and r8[1] in imm: val = show(img, imm[r8[1]])
                        elif r8 and r8[0] == "r":
                            st = r8[1]
                            val = show(img, img.u32(st)) if img.section_of(st) in (".data", ".rdata") else None
                        if val is not None and n not in out: out[n] = (val, st, ptr or 0, f[0], help_)
                        break
    return out, hist
def im_w(im, a): return im.wstr(a, 220).split("\0")[0].replace("\n", " ").replace("\r", "").replace("\t", " ")
if __name__ == "__main__":
    out, h = scan(img, names(img, ROOT + "/strings.txt"))
    print(len(out), h.most_common(6))
    jsre.CACHE = os.path.join(ROOT, "jedi_jsre_cache.pkl")   # own cache, build/ is not touched
    jimg = jsre.Image(jsre.EXE); jn = jedi_names(jimg); jedi, h = scan(jimg, jn)
    print("Jedi", len(jn), "names,", len(jedi), "with a default")
    have = {n.lower() for n in jn}; jl = {n.lower(): v for n, v in jedi.items()}
    with open(RE + "/ff7r/cvars.tsv", "w", encoding="utf8", newline="\n") as f:
        f.write("name\tff7r_default\tin_jedi\tjedi_default\tstorage\tcvar_object\tregistered_at\thelp\n")
        for n, v in sorted(out.items(), key=lambda k: k[0].lower()):
            j = jl.get(n.lower())   # in_jedi: the name exists as a string in the Jedi exe
            f.write(f"{n}\t{v[0]}\t{'yes' if n.lower() in have else 'no'}\t{j[0] if j else ''}\t{v[1]:x}\t{v[2]:x}\t{v[3]:x}\t{v[4]}\n")
