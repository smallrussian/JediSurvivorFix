"""Map every console variable name to its registration site and backing storage.

UE4 registers cvars in static initializers:
    mov  rcx, [IConsoleManager::Singleton]   ; Get()
    mov  rax, [rcx]                           ; vtable
    lea  r8,  [storage or default]            ; Ref variants: address of the global
    lea  rdx, [L"name"]
    call [rax + slot]                         ; Register* overload
    mov  [CVarPtr], rax                       ; IConsoleVariable* kept for TAutoConsoleVariable

Writes build/cvarmap.tsv: name, name_va, site, vtable_slot, r8 (storage/default ptr),
result_store (where the IConsoleVariable* is kept, if any).
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(__file__))
from jsre import Image  # noqa: E402

SINGLETON = 0x1468700B0
img = Image()

rows = []
for line in open(sys.argv[1], encoding="utf-8"):
    a, k, s = line.rstrip("\n").split("\t", 2)
    if k == "W" and re.fullmatch(r"[A-Za-z]+\.[\w.]+", s):
        rows.append((int(a, 16), s))

rip = re.compile(r"\[rip ([+-]) 0x([0-9a-f]+)\]")


def riptgt(ins):
    m = rip.search(ins.op_str)
    if not m:
        return None
    d = int(m.group(2), 16)
    return ins.address + ins.size + (d if m.group(1) == "+" else -d)


out = []
for nva, name in rows:
    for site in img.xrefs(nva):
        f = img.func_of(site)
        if not f:
            continue
        ins = img.insns(f[0], min(f[1], site + 0x60))
        slot = r8 = store = None
        uses_singleton = False
        seen_site = False
        for i in ins:
            t = riptgt(i)
            if t == SINGLETON:
                uses_singleton = True
            if i.address == site:
                seen_site = True
                continue
            if not seen_site:
                if i.mnemonic == "lea" and i.op_str.startswith("r8,") and t:
                    r8 = t
                continue
            if i.mnemonic == "lea" and i.op_str.startswith("r8,") and t:
                r8 = t
            if i.mnemonic == "call":
                m = re.match(r"qword ptr \[rax \+ 0x([0-9a-f]+)\]", i.op_str)
                if m:
                    slot = int(m.group(1), 16)
                elif i.op_str == "qword ptr [rax]":
                    slot = 0
                else:
                    break
            elif slot is not None and i.mnemonic == "mov" and i.op_str.endswith(", rax") and t:
                store = t
                break
        if uses_singleton and slot is not None:
            out.append((name, nva, site, slot, r8, store))

os.makedirs(os.path.join(os.path.dirname(__file__), "..", "build"), exist_ok=True)
p = os.path.join(os.path.dirname(__file__), "..", "re", "cvarmap.tsv")
with open(p, "w") as f:
    f.write("name\tname_va\tsite\tslot\tr8\tcvar_ptr_store\n")
    for n, a, s, sl, r8, st in sorted(out):
        f.write(f"{n}\t{a:x}\t{s:x}\t{sl:#x}\t{r8 or 0:x}\t{st or 0:x}\n")
from collections import Counter  # noqa: E402

print(len(out), "registrations;", "slot histogram:", sorted(Counter(o[3] for o in out).items()))
