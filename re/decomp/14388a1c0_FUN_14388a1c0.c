// 14388a1c0  FUN_14388a1c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388a1c0(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  
  lVar1 = *param_1;
  iVar3 = (int)param_1[1];
  if (iVar3 != 0) {
    plVar2 = (longlong *)(lVar1 + 0x50);
    do {
      if (plVar2[2] != 0) {
        FUN_141c537c0();
      }
      if (*plVar2 != 0) {
        FUN_141c537c0();
      }
      if (plVar2[-2] != 0) {
        FUN_141c537c0();
      }
      if (plVar2[-4] != 0) {
        FUN_141c537c0();
      }
      if (plVar2[-7] != 0) {
        FUN_141c537c0();
      }
      plVar2 = plVar2 + 0xf;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    lVar1 = *param_1;
  }
  if (lVar1 != 0) {
    FUN_141c537c0();
    return;
  }
  return;
}

