"""FF7 Rebirth image for the jsre helpers, with its own caches (the Jedi caches are not touched)."""
import os, pickle, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, ".."))
import jsre
ROOT = os.path.join(HERE, "..", "..", "ghidra-saved", "ff7r")
jsre.CACHE = os.path.join(ROOT, "jsre_cache.pkl")
EXE = os.path.join(ROOT, "ff7rebirth_.exe")
img = jsre.Image(EXE)
def fragments():
    p = os.path.join(ROOT, "fragments.pkl")
    if os.path.exists(p):
        return pickle.load(open(p, "rb"))
    fr = {}
    for s, e in zip(img.fstarts, img.fends):
        r = img.func_root(s)
        if r is not None:
            fr.setdefault(r, []).append((s, e))
    pickle.dump(fr, open(p, "wb"))
    return fr
