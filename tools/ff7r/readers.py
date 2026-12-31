"""Which functions read a console variable. usage: readers.py <regex> [...]   (exhaustive scan)"""
import re, sys
from ffre import img, HERE, fragments
from scan import scan
FR = fragments()
def size(r): return sum(b - a for a, b in FR.get(r, []))
NAMES = {}
for l in open(HERE + "/../../ghidra-saved/ff7r/strings.txt", encoding="utf8"):
    p = l.rstrip("\n").split("\t", 2)
    if len(p) == 3 and p[1] == "W": NAMES.setdefault(p[2], []).append(int(p[0], 16))
ROWS = [l.rstrip("\n").split("\t") for l in open(HERE + "/../../re/ff7r/cvars.tsv", encoding="utf8")][1:]
def addrs(r):
    st, ob = int(r[4], 16), int(r[5], 16)
    return ([st] if st else []) + ([ob, ob + 8, ob + 16] if ob else []) + NAMES.get(r[0], [])
if __name__ == "__main__":
    rows = [r for r in ROWS if any(re.search(p, r[0], re.I) for p in sys.argv[1:])]
    s = scan({a for r in rows for a in addrs(r)})
    for r in rows:
        f = sorted({x for a in addrs(r) for x in s[a]} - {int(r[6], 16)})
        print(r[0], "=", r[1], " <- ", " ".join(f"{x:x}({size(x)})" for x in f if size(x) > 0x30))
