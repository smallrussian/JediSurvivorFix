"""Split saved REA batch_decompile results into re/ff7r/decomp/<address>_rea.c. usage: save_rea.py <result file>..."""
import json, os, re, sys
OUT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", "re", "ff7r", "decomp")
def walk(o):
    if isinstance(o, dict):
        t = next((o[k] for k in ("pseudocode", "pseudo_code", "value", "result") if isinstance(o.get(k), str)), None)
        if t and "address" in o: yield o["address"], t, o
        for v in o.values(): yield from walk(v)
    elif isinstance(o, list):
        for v in o: yield from walk(v)
for p in sys.argv[1:]:
    d = json.loads(open(p, encoding="utf8").read()); seen = {}
    for a, t, o in walk(d.get("normalized_result", d)): seen[a.lower().removeprefix("0x")] = t
    if not seen: print("nothing found; keys:", json.dumps(d.get("normalized_result"))[:600])
    for a, t in seen.items():
        t = re.sub(r"/\* WARNING: Function: __chkstk.*?\*/\s*", "", t.replace("\r", "")).strip()
        open(f"{OUT}/{a}_rea.c", "w", encoding="utf8").write(f"// {a}  REA (Ghidra) pseudocode, evidence {d.get('evidence_id')}\n{t}\n")
    print(len(seen), "functions saved")
