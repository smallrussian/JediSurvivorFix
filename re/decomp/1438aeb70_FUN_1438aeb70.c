// 1438aeb70  FUN_1438aeb70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_1438aeb70(int param_1)

{
  int *piVar1;
  longlong unaff_GS_OFFSET;
  
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a64578) && (FUN_144ba5290(&DAT_146a64578), DAT_146a64578 == -1)) {
    _DAT_14650d584 = 0xffc0c0c0;
    _DAT_14650d59c = 0xffc0c0c0;
    _DAT_14650d5cc = 0xff5c4033;
    _DAT_14650d5e4 = 0xffff00ff;
    _DAT_14650d5fc = 0xffff00ff;
    _DAT_14650d62c = 0xffffff00;
    _DAT_14650d644 = 0xffffff00;
    _DAT_14650d65c = 0xffff7f00;
    _DAT_14650d6a4 = 0xff00ffff;
    _DAT_14650d5b4 = 0xff00ff00;
    _DAT_14650d614 = 0xffff0000;
    _DAT_14650d674 = 0xffff0000;
    _DAT_14650d68c = 0xff00ff00;
    FUN_144ba5230(&DAT_146a64578);
  }
  piVar1 = &DAT_14650d580;
  do {
    if (*piVar1 == param_1) {
      return piVar1;
    }
    piVar1 = piVar1 + 6;
  } while (piVar1 != (int *)&DAT_14650d6b8);
  return (int *)0x0;
}

