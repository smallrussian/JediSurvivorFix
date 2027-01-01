"""Lightweight static-analysis helpers for JediSurvivor.exe.

Fast complement to Ghidra: maps the PE, finds function bounds from .pdata,
indexes every RIP-relative LEA/MOV (how x64 code references strings and
globals), and disassembles functions with capstone.

Usage from other scripts:
    from jsre import Image
    img = Image(EXE)
    img.xrefs(0x14589d658)        # code sites referencing an address
    img.func_of(site)             # (start, end) of the containing function
    print(img.disasm(start))      # listing
"""
import bisect
import os
import pickle
import re
import struct

import capstone

GAME = os.environ.get("JSFIX_GAME", r"J:\Games\jedi-survivor")   # game folder; set JSFIX_GAME on other computers
EXE = os.path.join(GAME, "SwGame", "Binaries", "Win64", "JediSurvivor.exe")
CACHE = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "build", "jsre_cache.pkl")

# REX.W (48/4C) + opcode (8D lea, 8B mov load, 89 mov store) + modrm with mod=00 rm=101 (RIP-relative)
_RIPREL = re.compile(rb"[\x48\x4c][\x8d\x8b\x89][\x05\x0d\x15\x1d\x25\x2d\x35\x3d]", re.S)
# plain 32-bit forms used for globals: 8B/89 without REX, and 0F B6 etc. are skipped for speed
_RIPREL32 = re.compile(rb"[\x8b\x89\x83\xc7\x80\x38\x39\x3b][\x05\x0d\x15\x1d\x25\x2d\x35\x3d]", re.S)
_CALL = re.compile(rb"\xe8", re.S)


class Image:
    def __init__(self, path=EXE):
        self.path = path
        self.data = open(path, "rb").read()
        d = self.data
        pe = struct.unpack_from("<I", d, 0x3C)[0]
        opt = pe + 24
        optsz = struct.unpack_from("<H", d, pe + 20)[0]
        nsec = struct.unpack_from("<H", d, pe + 6)[0]
        self.base = struct.unpack_from("<Q", d, opt + 24)[0]
        self.dirs = [struct.unpack_from("<II", d, opt + 112 + 8 * i) for i in range(16)]
        s = opt + optsz
        self.sections = []
        for i in range(nsec):
            nm, vs, va, rs, ro = struct.unpack_from("<8sIIII", d, s + 40 * i)
            self.sections.append((nm.rstrip(b"\0").decode(), va, vs, ro, rs))
        self.text = next(x for x in self.sections if x[0] == ".text")
        self._load_pdata()
        self._index = None
        self.cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        self.cs.detail = False

    # ---- address mapping -------------------------------------------------
    def off(self, va):
        rva = va - self.base
        for _, sva, vs, ro, rs in self.sections:
            if sva <= rva < sva + max(vs, rs):
                return rva - sva + ro if rva - sva < rs else None
        return None

    def read(self, va, n):
        """Bytes at va; zero-filled for uninitialized (BSS) memory."""
        o = self.off(va)
        if o is None:
            return bytes(n) if self.section_of(va) else b""
        return self.data[o:o + n]

    def u64(self, va):
        return struct.unpack("<Q", self.read(va, 8))[0]

    def u32(self, va):
        return struct.unpack("<I", self.read(va, 4))[0]

    def wstr(self, va, maxlen=512):
        b = self.read(va, maxlen * 2)
        e = b.find(b"\0\0")
        while e != -1 and e % 2:
            e = b.find(b"\0\0", e + 1)
        return b[:e].decode("utf-16le", "replace")

    def section_of(self, va):
        rva = va - self.base
        for nm, sva, vs, _, _ in self.sections:
            if sva <= rva < sva + vs:
                return nm
        return None

    # ---- functions -------------------------------------------------------
    def _load_pdata(self):
        rva, size = self.dirs[3]
        o = self.off(self.base + rva)
        starts, ends = [], []
        for i in range(size // 12):
            b, e, _ = struct.unpack_from("<III", self.data, o + 12 * i)
            starts.append(self.base + b)
            ends.append(self.base + e)
        order = sorted(range(len(starts)), key=starts.__getitem__)
        self.fstarts = [starts[i] for i in order]
        self.fends = [ends[i] for i in order]

    def func_of(self, va):
        """Return (start, end) of the .pdata range containing va (chained
        unwind fragments count as separate ranges; see func_root)."""
        i = bisect.bisect_right(self.fstarts, va) - 1
        if i >= 0 and self.fstarts[i] <= va < self.fends[i]:
            return self.fstarts[i], self.fends[i]
        return None

    def _pdata_entry(self, va):
        """Raw (begin, end, unwind_rva) RUNTIME_FUNCTION covering va."""
        rva, size = self.dirs[3]
        r = self.func_of(va)
        if not r:
            return None
        # locate the matching entry (pdata is sorted by begin address)
        o = self.off(self.base + rva)
        lo, hi = 0, size // 12
        while lo < hi:
            mid = (lo + hi) // 2
            b = struct.unpack_from("<I", self.data, o + 12 * mid)[0] + self.base
            if b < r[0]:
                lo = mid + 1
            else:
                hi = mid
        return struct.unpack_from("<III", self.data, o + 12 * lo)

    def func_root(self, va):
        """Follow UNW_FLAG_CHAININFO back to the primary function start.
        Large MSVC functions are split into chained fragments; this returns
        the real entry point."""
        e = self._pdata_entry(va)
        seen = 0
        while e and seen < 32:
            seen += 1
            ui = self.base + e[2]
            hdr = self.read(ui, 4)
            flags = hdr[0] >> 3
            ncodes = hdr[2]
            if not flags & 4:
                return self.base + e[0]
            p = ui + 4 + 2 * ((ncodes + 1) & ~1)
            e = struct.unpack("<III", self.read(p, 12))
        return None

    # ---- reference index -------------------------------------------------
    def index(self):
        if self._index is not None:
            return self._index
        if os.path.exists(CACHE):
            with open(CACHE, "rb") as f:
                self._index = pickle.load(f)
            return self._index
        _, va, vs, ro, rs = self.text
        t = self.data[ro:ro + rs]
        tbase = self.base + va
        refs, calls = {}, {}
        for m in _RIPREL.finditer(t):
            p = m.start()
            disp = struct.unpack_from("<i", t, p + 3)[0]
            tgt = tbase + p + 7 + disp
            refs.setdefault(tgt, []).append(tbase + p)
        for m in _RIPREL32.finditer(t):
            p = m.start()
            disp = struct.unpack_from("<i", t, p + 2)[0]
            # instruction length varies (imm8/imm32 trailing); approximate with 6 (+imm handled loosely)
            op = t[p]
            ilen = 6 + (1 if op in (0x83, 0x80) else 4 if op == 0xC7 else 0)
            tgt = tbase + p + ilen + disp
            refs.setdefault(tgt, []).append(tbase + p)
        for m in _CALL.finditer(t):
            p = m.start()
            if p + 5 > len(t):
                continue
            tgt = tbase + p + 5 + struct.unpack_from("<i", t, p + 1)[0]
            if tbase <= tgt < tbase + vs:
                calls.setdefault(tgt, []).append(tbase + p)
        self._index = {"refs": refs, "calls": calls}
        os.makedirs(os.path.dirname(CACHE), exist_ok=True)
        with open(CACHE, "wb") as f:
            pickle.dump(self._index, f, protocol=pickle.HIGHEST_PROTOCOL)
        return self._index

    def xrefs(self, va):
        """Code sites with a RIP-relative operand pointing at va (heuristic:
        byte-pattern based, may include a few false positives)."""
        return sorted(self.index()["refs"].get(va, []))

    def callers(self, va):
        """Direct E8 call sites to va (heuristic)."""
        return sorted(self.index()["calls"].get(va, []))

    # ---- disassembly -----------------------------------------------------
    def insns(self, start, end=None, max_insns=4000):
        if end is None:
            r = self.func_of(start)
            end = r[1] if r else start + 0x400
        code = self.read(start, end - start)
        out = []
        for ins in self.cs.disasm(code, start):
            out.append(ins)
            if len(out) >= max_insns:
                break
        return out

    def disasm(self, start, end=None, annotate=True):
        lines = []
        for ins in self.insns(start, end):
            s = f"{ins.address:x}  {ins.mnemonic:7s} {ins.op_str}"
            if annotate:
                s += self._annot(ins)
            lines.append(s)
        return "\n".join(lines)

    _rip = re.compile(r"\[rip ([+-]) 0x([0-9a-f]+)\]")

    def _annot(self, ins):
        m = self._rip.search(ins.op_str)
        tgt = None
        if m:
            d = int(m.group(2), 16)
            tgt = ins.address + ins.size + (d if m.group(1) == "+" else -d)
        elif ins.mnemonic in ("call", "jmp") and ins.op_str.startswith("0x"):
            tgt = int(ins.op_str, 16)
        if tgt is None:
            return ""
        sec = self.section_of(tgt)
        note = f"   ; -> {tgt:x} {sec}"
        if sec in (".rdata",):
            raw = self.read(tgt, 4)
            w = self.wstr(tgt, 80) if len(raw) == 4 and raw[1] == 0 and raw[3] == 0 else ""
            if len(w) >= 3 and w.isprintable():
                note += f' L"{w}"'
            else:
                b = self.read(tgt, 80)
                a = b.split(b"\0")[0]
                if len(a) >= 4 and all(32 <= c < 127 for c in a):
                    note += f' "{a.decode()}"'
        return note
