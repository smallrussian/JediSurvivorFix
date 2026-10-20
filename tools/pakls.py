"""Minimal UE4.26 (pak v11) reader: list entries and extract small files.

Handles the v11 path-hash + full-directory index with encoded entries,
uncompressed / Zlib / Oodle(not supported -> reported) blocks. Unencrypted only.
usage: pakls.py <pak> [regex] [--extract outdir]
"""
import io
import os
import re
import struct
import sys
import zlib


class R:
    def __init__(self, b):
        self.b, self.p = b, 0

    def u8(self):
        v = self.b[self.p]; self.p += 1; return v

    def u32(self):
        v = struct.unpack_from("<I", self.b, self.p)[0]; self.p += 4; return v

    def i32(self):
        v = struct.unpack_from("<i", self.b, self.p)[0]; self.p += 4; return v

    def u64(self):
        v = struct.unpack_from("<Q", self.b, self.p)[0]; self.p += 8; return v

    def raw(self, n):
        v = self.b[self.p:self.p + n]; self.p += n; return v

    def fstr(self):
        n = self.i32()
        if n == 0:
            return ""
        if n < 0:
            s = self.raw(-n * 2).decode("utf-16le"); return s[:-1]
        return self.raw(n)[:-1].decode("latin1")


def open_pak(path):
    f = open(path, "rb")
    f.seek(0, 2); size = f.tell()
    f.seek(size - 221); ft = f.read(221)
    magic, ver, ioff, isz = struct.unpack_from("<IIQQ", ft, 17)
    assert magic == 0x5A6F12E1 and ver == 11, (hex(magic), ver)
    comp = [ft[61 + 32 * i:93 + 32 * i].split(b"\0")[0].decode() for i in range(5)]
    f.seek(ioff); r = R(f.read(isz))
    mount = r.fstr(); count = r.u32(); r.u64()  # path hash seed
    has_phi = r.u32()
    if has_phi:
        r.u64(); r.u64(); r.raw(20)
    has_fdi = r.u32(); fdi_off, fdi_sz = r.u64(), r.u64(); r.raw(20)
    enc_sz = r.u32(); enc = r.raw(enc_sz)
    files = []
    f.seek(fdi_off); d = R(f.read(fdi_sz))
    for _ in range(d.u32()):
        dname = d.fstr()
        for _ in range(d.u32()):
            fname = d.fstr(); eoff = d.i32()
            files.append((mount + dname + fname, eoff))
    return f, comp, enc, files


def decode_entry(enc, off):
    """Decode the compact index entry just enough to get the data offset."""
    r = R(enc); r.p = off
    flags = r.u32()
    if (flags & 0x3F) == 0x3F:
        r.u32()
    offset = r.u32() if (flags >> 31) & 1 else r.u64()
    return dict(offset=offset)


def read_header(f, offset):
    """Parse the full FPakEntry serialized in front of the file data."""
    f.seek(offset); r = R(f.read(8 + 8 + 8 + 4 + 20 + 4))
    off, size, usize, comp = r.u64(), r.u64(), r.u64(), r.u32(); r.raw(20)
    blocks = []
    if comp:
        n = r.u32()
        f.seek(offset + r.p); b = R(f.read(16 * n + 5))
        blocks = [(b.u64(), b.u64()) for _ in range(n)]
        enc = b.u8(); bsz = b.u32()
    else:
        f.seek(offset + r.p); b = R(f.read(5)); enc = b.u8()
    return dict(offset=offset, size=size, usize=usize, comp=comp, blocks=blocks, enc=enc)


def extract(f, comp_names, e):
    h = read_header(f, e["offset"])
    if h["enc"]:
        raise RuntimeError("encrypted entry")
    if not h["comp"]:
        hdr = 8 + 8 + 8 + 4 + 20 + 1 + 4
        f.seek(h["offset"] + hdr); return f.read(h["usize"])
    method = comp_names[h["comp"] - 1]
    out = io.BytesIO()
    for a, b in h["blocks"]:
        f.seek(h["offset"] + a); blk = f.read(b - a)  # v>=5: block offsets relative to entry
        if method == "Zlib":
            out.write(zlib.decompress(blk))
        else:
            raise RuntimeError("compression %s not supported" % method)
    return out.getvalue()


if __name__ == "__main__":
    path = sys.argv[1]
    pat = re.compile(sys.argv[2] if len(sys.argv) > 2 and not sys.argv[2].startswith("--") else ".", re.I)
    outdir = sys.argv[sys.argv.index("--extract") + 1] if "--extract" in sys.argv else None
    f, comp, enc, files = open_pak(path)
    for name, eo in files:
        if not pat.search(name):
            continue
        e = decode_entry(enc, eo) if eo >= 0 else None
        h = read_header(f, e["offset"]) if e else None
        print(f"{name}\t{h['usize'] if h else '?'}\t{comp[h['comp']-1] if h and h['comp'] else 'raw'}")
        if outdir and e:
            try:
                data = extract(f, comp, e)
                dst = os.path.join(outdir, name.lstrip("./").replace("../", ""))
                os.makedirs(os.path.dirname(dst), exist_ok=True)
                open(dst, "wb").write(data)
            except Exception as ex:  # noqa: BLE001
                print("  !", ex)
