"""Check hooktest.exe output: patch jumps to the wrapper, trampoline replays
the original instructions (RIP-relative targets unchanged) then jumps back."""
import struct, sys, capstone, os
sys.path.insert(0, os.path.dirname(__file__))
from jsre import Image
img = Image(); cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
lines = open(sys.argv[1]).read().split("\n")
base = int(lines[0].split()[1], 16); fails = 0
def absjmp(b):
    return struct.unpack_from("<Q", b, 6)[0] if b[:6] == bytes.fromhex("ff2500000000") else None
for i in range(1, len(lines) - 1, 3):
    _, name, *v = lines[i].split(); tgt, tr, wr, slot = (int(x, 16) for x in v)
    patch = bytes.fromhex(lines[i + 1].split()[1]); tramp = bytes.fromhex(lines[i + 2].split()[1])
    va = img.base + (tgt - base)
    orig = img.read(va, 48)
    if slot:   # vtable hook: slot -> wrapper, wrapper -> original, code untouched
        good = slot == wr and tr == tgt and patch == orig[:32]
        fails += not good
        print(f"{name:24s} slot->wrapper {slot == wr}  calls original {tr == tgt}  code untouched {patch == orig[:32]}  => {'OK' if good else 'FAIL'}")
        continue
    ok = absjmp(patch) == wr
    # original instructions vs trampoline instructions, compared by meaning
    n = 0; insn_ok = True
    for a, b in zip(cs.disasm(orig, tgt), cs.disasm(tramp, tr)):
        if n >= 14: break
        def norm(ins):
            s = ins.op_str
            if "rip" in s:  # resolve rip-relative to an absolute target
                import re
                m = re.search(r"\[rip ([+-]) 0x([0-9a-f]+)\]", s); d = int(m.group(2), 16) * (1 if m.group(1) == "+" else -1)
                s = s[:m.start()] + f"[{ins.address + ins.size + d:#x}]" + s[m.end():]
            return ins.mnemonic + " " + s
        if norm(a) != norm(b): insn_ok = False; print("   mismatch", norm(a), "|", norm(b))
        n += a.size
    back = absjmp(tramp[n:n + 14]) == tgt + n
    near = abs(tr - tgt) < 0x7FF00000
    good = ok and insn_ok and back and near
    fails += not good
    print(f"{name:24s} patch->dest {ok}  replay {insn_ok}  jmp-back {back}  within2GB {near}  => {'OK' if good else 'FAIL'}")
print("ALL OK" if not fails else f"{fails} FAILED")
