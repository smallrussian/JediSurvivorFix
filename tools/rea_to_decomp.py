"""Write the pseudocode held in a REA snapshot to re/decomp, one file per function.
usage: python tools/rea_to_decomp.py <snapshot.json>      (existing files are left alone)"""
import json, re, sys, pathlib
names = {}
for l in open("re/names.tsv", encoding="utf-8"):
    p = l.rstrip("\n").split("\t")
    if len(p) > 1: names[p[0].lower()] = p[1]
out = pathlib.Path("re/decomp"); found = {}
for r in json.load(open(sys.argv[1], encoding="utf-8"))["evidence_bundle"]["records"]:
    n = r.get("normalized_result")
    if isinstance(n, str): found[r["parameters"]["procedure"]] = n
    elif isinstance(n, dict):
        for i in n.get("items", []):
            if i.get("pseudocode"): found[i["address"]] = i["pseudocode"]
for a, code in sorted(found.items()):
    a = a.lower().replace("0x", ""); old = list(out.glob(a + "_*.c"))
    if old: print("already there:", old[0].name); continue
    name = names.get(a, "FUN_" + a)
    f = out / (a + "_" + re.sub(r"[^A-Za-z0-9_]", "_", name)[:80] + ".c")
    f.write_text(f"// {a}  {name}  (Ghidra pseudocode via REA, full analysis; types are guesses)\n" + code.replace("\r\n", "\n"), encoding="utf-8", newline="\n")
    print("wrote", f.name)
