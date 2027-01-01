"""Minimal UE4.26 IoStore (.utoc/.ucas) reader: list files, print chunk layout. Reads only.
usage: iostore.py <utoc> [regex] [--extract dir]      (extracting needs build/unpack.exe, see tools/unpack.cpp)"""
import os, re, struct, subprocess, sys, tempfile

GAME = os.environ.get("JSFIX_GAME", r"J:\Games\jedi-survivor")
EXE = os.path.join(GAME, "SwGame", "Binaries", "Win64", "JediSurvivor.exe")
UNPACK = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "build", "unpack.exe")


class Toc:
    def __init__(self, path):
        self.path = path
        b = self.b = open(path, "rb").read()
        assert b[:16] == b"-==--==--==--==-"
        (self.version, hs, self.n, self.nblk, bes, self.nmeth, mlen, self.blksize, dirsize, self.nparts) = struct.unpack_from("<10I", b, 16)
        self.flags = b[0x50]
        p = hs
        self.ids = p; p += 12 * self.n
        self.offs = p; p += 10 * self.n
        self.blks = p; p += 12 * self.nblk
        self.methods = ["None"] + [b[p + i * mlen:p + (i + 1) * mlen].split(b"\0")[0].decode() for i in range(self.nmeth)]
        p += mlen * self.nmeth
        self.dir = p
        self.dirsize = dirsize

    def chunk(self, i):
        o = self.b[self.offs + 10 * i:self.offs + 10 * i + 10]
        return int.from_bytes(o[:5], "big"), int.from_bytes(o[5:], "big")

    def blocks(self, i):
        off, ln = self.chunk(i)
        for k in range(off // self.blksize, (off + ln - 1) // self.blksize + 1):
            e = self.b[self.blks + 12 * k:self.blks + 12 * k + 12]
            yield int.from_bytes(e[:5], "little"), int.from_bytes(e[5:8], "little"), int.from_bytes(e[8:11], "little"), self.methods[e[11]]

    def read(self, i):
        off, ln = self.chunk(i)
        parts, jobs = [], b""
        with open(self.path[:-4] + "ucas", "rb") as f:
            for o, c, u, m in self.blocks(i):
                f.seek(o); d = f.read((c + 15) & ~15)[:c]
                parts.append(None if m != "None" else d[:u])
                if m != "None": jobs += struct.pack("<II", c, u) + d; parts[-1] = u
        with tempfile.TemporaryDirectory() as t:
            a, b = os.path.join(t, "a"), os.path.join(t, "b")
            open(a, "wb").write(jobs)
            if jobs: subprocess.run([UNPACK, EXE, a, b], check=True)
            r = open(b, "rb").read() if jobs else b""
        out, p = b"", 0
        for x in parts:
            if isinstance(x, int): out += r[p:p + x]; p += x
            else: out += x
        k = off % self.blksize
        return out[k:k + ln]

    def files(self):
        b, p = self.b, self.dir

        def fstr(p):
            n = struct.unpack_from("<i", b, p)[0]; p += 4
            if n < 0: return b[p:p - 2 * n - 2].decode("utf-16le"), p - 2 * n
            return b[p:p + max(n - 1, 0)].decode("latin1"), p + n
        mount, p = fstr(p)
        n = struct.unpack_from("<I", b, p)[0]; p += 4; dirs = [struct.unpack_from("<4I", b, p + 16 * i) for i in range(n)]; p += 16 * n
        n = struct.unpack_from("<I", b, p)[0]; p += 4; fs = [struct.unpack_from("<3I", b, p + 12 * i) for i in range(n)]; p += 12 * n
        n = struct.unpack_from("<I", b, p)[0]; p += 4; names = []
        for _ in range(n):
            s, p = fstr(p); names.append(s)
        NO = 0xFFFFFFFF
        stack = [(0, mount)]
        while stack:
            d, path = stack.pop()
            name, child, sib, f = dirs[d]
            here = path + (names[name] + "/" if name != NO else "")
            while f != NO:
                fn, f2, idx = fs[f]
                yield here + names[fn], idx
                f = f2
            if sib != NO: stack.append((sib, path))
            if child != NO: stack.append((child, here))


if __name__ == "__main__":
    t = Toc(sys.argv[1])
    print(f"# v{t.version} flags {t.flags} chunks {t.n} parts {t.nparts} methods {t.methods}", file=sys.stderr)
    rx = re.compile(sys.argv[2], re.I) if len(sys.argv) > 2 else None
    for f, i in t.files():
        if rx and not rx.search(f): continue
        print(f, *t.chunk(i))
        if "--extract" in sys.argv:
            d = sys.argv[sys.argv.index("--extract") + 1]; os.makedirs(d, exist_ok=True)
            open(os.path.join(d, os.path.basename(f)), "wb").write(t.read(i))
