"""Decode the Blueprint functions of a cooked UE4.26 IoStore asset (from iostore.py --extract).
usage: bpscript.py <asset> [function regex]      without a regex: list functions and sizes"""
import os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import iostore

PAKS = os.path.join(iostore.GAME, "SwGame", "Content", "Paks")


def names_batch(b, p, end):
    out = []
    while p < end:
        h = b[p] << 8 | b[p + 1]; p += 2
        n = h & 0x7FFF
        if h & 0x8000:
            p += p & 1; out.append(b[p:p + 2 * n].decode("utf-16le")); p += 2 * n
        else: out.append(b[p:p + n].decode("latin1")); p += n
    return out


def script_objects():
    t = iostore.Toc(os.path.join(PAKS, "global.utoc"))
    c = {t.b[t.ids + 12 * i + 11]: i for i in range(t.n)}
    nm = t.read(c[8]); names = names_batch(nm, 0, len(nm))
    m = t.read(c[7]); n = struct.unpack_from("<i", m, 0)[0]; e = {}
    for i in range(n):
        a, num, g, o, cdo = struct.unpack_from("<IIQQQ", m, 4 + 32 * i)
        e[g] = (names[a & 0x3FFFFFFF], o)
    return e


class Asset:
    def __init__(self, path):
        b = self.b = open(path, "rb").read()
        self.nm, _, _, self.cooked, no, ns, ho, hs, io, eo, bo, go, gs, _ = struct.unpack_from("<QQII10i", b, 0)
        self.names = names_batch(b, no, no + ns)
        self.imports = struct.unpack_from("<%dQ" % ((eo - io) // 8), b, io)
        self.script = script_objects()
        self.exports = [struct.unpack_from("<QQIIQQQQQII", b, eo + 72 * i) for i in range((bo - eo) // 72)]
        p, self.pos = go + gs, {}                        # data lies in the order of the export bundles
        first = (go - bo) // 8 - 2 * len(self.exports)
        for k in range(2 * len(self.exports)):
            i, cmd = struct.unpack_from("<II", b, bo + 8 * (first + k))
            if cmd == 1: self.pos[i] = p; p += self.exports[i][1]

    def name(self, i, num=0): return (self.names[i & 0x3FFFFFFF] if (i & 0x3FFFFFFF) < len(self.names) else f"?{i:x}") + (f"_{num - 1}" if num else "")

    def obj(self, x):
        t = x >> 62
        if t == 0: return self.name(*self.exports[x][2:4]) if x < len(self.exports) else f"?exp{x}"
        if t == 1 and x in self.script:
            n, o = self.script[x]; on = self.script.get(o, ("", 0))[0]
            return (on.split("/")[-1] + "." if on else "") + n
        return "none" if x == 0xFFFFFFFFFFFFFFFF else f"import_{x & 0xFFFFFFFF:08x}"

    def index(self, i):
        if i == 0: return "null"
        return self.obj(i - 1) if i > 0 else self.obj(self.imports[-i - 1])

    def functions(self):
        for i, e in enumerate(self.exports):
            if self.obj(e[5]).endswith("CoreUObject.Function") or self.obj(e[5]) == "Function": yield i, self.name(*e[2:4])

    def code(self, i):
        p, n = self.pos[i], self.exports[i][1]; d = self.b[p:p + n]
        best = None
        for q in range(0, n - 8):                       # find {memory size, stored size, code ... EX_EndOfScript}
            m, s = struct.unpack_from("<ii", d, q)
            if 0 < s <= n - q - 8 and s < 4 * m and m < 4 * s and d[q + 8 + s - 1] == 0x53 and (best is None or s > best[1]): best = (m, s, q + 8)
        return (d[best[2]:best[2] + best[1]], best[0]) if best else (b"", 0)


class Dis:
    def __init__(self, a, code): self.a, self.c, self.p, self.m = a, code, 0, 0

    def rd(self, f, mem=None):
        v = struct.unpack_from("<" + f, self.c, self.p)[0]; n = struct.calcsize(f); self.p += n; self.m += n if mem is None else mem; return v

    def fname(self): i, n = self.rd("I", 4), self.rd("I", 8); return self.a.name(i, n)
    def ob(self): return self.a.index(self.rd("i", 8))

    def prop(self):
        n = self.rd("i", 0); r = ".".join(self.fn0() for _ in range(n)); self.rd("i", 8); return r or "null"
    def fn0(self): i, n = self.rd("I", 0), self.rd("I", 0); return self.a.name(i, n)

    def args(self, end=0x16):
        o = []
        while self.c[self.p] != end: o.append(self.ex())
        self.rd("B"); return ", ".join(o)

    def zstr(self):
        s = b""
        while self.c[self.p]: s += self.c[self.p:self.p + 1]; self.rd("B")
        self.rd("B"); return repr(s.decode("latin1"))

    def ustr(self):
        s = ""
        while (x := self.rd("H")): s += chr(x)
        return repr(s)

    def text(self):
        t = self.rd("B")
        if t == 0: return "''"
        if t == 1: return "T(" + ", ".join(self.ex() for _ in range(3)) + ")"
        if t in (2, 3): return "T(" + self.ex() + ")"
        return "T(" + self.ob() + ", " + self.ex() + ", " + self.ex() + ")"

    def ex(self):
        o = self.rd("B")
        if o in (0x00, 0x01, 0x02, 0x48, 0x6C): return ("self." if o == 1 else "") + self.prop()
        if o == 0x04: return "return " + self.ex()
        if o == 0x06: return f"goto {self.rd('I')}"
        if o == 0x07: t = self.rd("I"); return f"if not {self.ex()} goto {t}"
        if o == 0x09: self.rd("H"); self.rd("B"); return "assert " + self.ex()
        if o == 0x0B: return "nop"
        if o == 0x0F: self.prop(); l = self.ex(); return f"{l} = {self.ex()}"
        if o == 0x12 or o == 0x19 or o == 0x1A:
            l = self.ex(); self.rd("I"); self.prop(); return f"{l}->{self.ex()}"
        if o in (0x13, 0x2E, 0x52, 0x54, 0x55): return f"cast<{self.ob()}>({self.ex()})"
        if o in (0x14, 0x5F, 0x60, 0x43, 0x44): l = self.ex(); return f"{l} = {self.ex()}"
        if o == 0x15: return "default"
        if o in (0x17,): return "self"
        if o == 0x18: self.rd("I"); return self.ex()
        if o in (0x1B, 0x45): return f"{self.fname()}({self.args()})"
        if o in (0x1C, 0x46, 0x68): f = self.ob(); return f"{f}({self.args()})"
        if o == 0x1D: return str(self.rd("i"))
        if o == 0x1E: return f"{self.rd('f'):g}"
        if o == 0x1F: return self.zstr()
        if o == 0x20: return self.ob()
        if o == 0x21: return "'" + self.fname() + "'"
        if o in (0x22, 0x23): return "(%g,%g,%g)" % tuple(self.rd("f") for _ in range(3))
        if o in (0x24, 0x2C): return str(self.rd("B"))
        if o == 0x25: return "0"
        if o == 0x26: return "1"
        if o == 0x27: return "true"
        if o == 0x28: return "false"
        if o == 0x29: return self.text()
        if o in (0x2A, 0x2D): return "none"
        if o == 0x2B: return "T" + str([round(self.rd("f"), 3) for _ in range(10)])
        if o == 0x2F: s = self.ob(); self.rd("i"); return f"{s}{{{self.args(0x30)}}}"
        if o == 0x31: l = self.ex(); return f"{l} = [{self.args(0x32)}]"
        if o == 0x33: return self.prop()
        if o == 0x34: return self.ustr()
        if o == 0x35: return str(self.rd("q"))
        if o == 0x36: return str(self.rd("Q"))
        if o == 0x38: return f"cast{self.rd('B')}({self.ex()})"
        if o == 0x39: l = self.ex(); self.rd("i"); return f"{l} = set[{self.args(0x3A)}]"
        if o == 0x3B: l = self.ex(); self.rd("i"); return f"{l} = map[{self.args(0x3C)}]"
        if o == 0x3D: self.prop(); self.rd("i"); return f"set[{self.args(0x3E)}]"
        if o == 0x3F: self.prop(); self.prop(); self.rd("i"); return f"map[{self.args(0x40)}]"
        if o == 0x42: p = self.prop(); return f"{self.ex()}.{p}"
        if o == 0x4B: return f"delegate({self.fname()})"
        if o == 0x4C: return f"push {self.rd('I')}"
        if o == 0x4D: return "pop: goto pushed"
        if o == 0x4E: return "goto " + self.ex()
        if o == 0x4F: return f"if not {self.ex()}: goto pushed"
        if o in (0x50, 0x5A, 0x5E, 0x69, 0x51): return {0x5A: "nop", 0x50: "break"}.get(o, f"op{o:x}")
        if o == 0x53: return "end"
        if o == 0x5B: self.rd("I"); return "skip"
        if o == 0x5C: l = self.ex(); return f"{l} += {self.ex()}"
        if o == 0x5D: return f"clear {self.ex()}"
        if o == 0x61: n = self.fname(); d = self.ex(); return f"bind {d}.{n} <- {self.ex()}"
        if o == 0x62: l = self.ex(); return f"{l} -= {self.ex()}"
        if o == 0x63: f = self.ob(); d = self.ex(); return f"broadcast {d}({self.args()})"
        if o == 0x64: return f"persistent {self.prop()} = {self.ex()}"
        if o in (0x65, 0x66): l = self.ex(); return f"{l} = {self.ex()}"
        if o == 0x67: t = self.rd("B"); return f"softref({self.ex()})"
        if o == 0x5F + 0: pass
        if o == 0x6A: self.rd("B"); return "instr"
        if o == 0x6B: l = self.ex(); return f"{l}[{self.ex()}]"
        if o == 0x70 or o == 0x71: return "op%x" % o
        if o == 0x6D: return "softobj(" + self.ex() + ")"
        if o == 0x39 + 0: pass
        if o == 0x69 + 0: pass
        if o == 0x6F: return "fieldpath(" + self.ex() + ")"
        if o == 0x69: pass
        raise ValueError(f"opcode {o:02x} at {self.p - 1}")

    def switch(self):
        n = self.rd("H"); self.rd("I"); s = "switch " + self.ex() + " {"
        for _ in range(n): c = self.ex(); self.rd("I"); s += f" {c}: {self.ex()};"
        return s + " default: " + self.ex() + " }"

    def run(self):
        while self.p < len(self.c):
            at = self.m
            if self.c[self.p] == 0x69: self.rd("B"); yield at, self.switch(); continue
            yield at, self.ex()


_ex = Dis.ex
def ex(self):
    if self.c[self.p] == 0x69: self.rd("B"); return self.switch()
    return _ex(self)
Dis.ex = ex

if __name__ == "__main__":
    a = Asset(sys.argv[1]); rx = re.compile(sys.argv[2]) if len(sys.argv) > 2 else None
    for i, n in a.functions():
        code, mem = a.code(i)
        if not rx: print(f"{len(code):7} {n}"); continue
        if not rx.search(n): continue
        print(f"\n== {n}  ({mem} bytes)")
        try:
            for at, s in Dis(a, code).run(): print(f"{at:5}  {s}")
        except Exception as e: print("  STOPPED:", e)
