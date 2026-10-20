// 14388a260  FUN_14388a260  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388a260(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *param_1;
  iVar2 = (int)param_1[1];
  if (iVar2 != 0) {
    lVar1 = lVar1 + 0x30;
    do {
      FUN_140acdce0(lVar1 + 0x10);
      FUN_140acdce0(lVar1);
      FUN_14388a1c0(lVar1 + -0x18);
      FUN_14388a1c0(lVar1 + -0x28);
      lVar1 = lVar1 + 0x58;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    lVar1 = *param_1;
  }
  if (lVar1 != 0) {
    FUN_141c537c0();
    return;
  }
  return;
}

