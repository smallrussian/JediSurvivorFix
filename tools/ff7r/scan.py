"""Exhaustive search for rip-relative references and direct calls. scan({addr,...}) -> {addr: [function roots]}"""
import subprocess
from ffre import img, ROOT, EXE
def raw(targets):
    _, va, _, ro, rs = img.text
    r = subprocess.run([ROOT + "/ripscan.exe", EXE, hex(ro), hex(rs), hex(img.base + va)], text=True, check=True,
                       input="\n".join("%x" % t for t in targets), capture_output=True).stdout
    out = {t: set() for t in targets}
    for l in r.splitlines():
        a, s = l.split(); out[int(a, 16)].add(int(s, 16))
    return out
def scan(targets):
    return {a: sorted({img.func_root(x) for x in s if img.func_of(x)} - {None}) for a, s in raw(targets).items()}
