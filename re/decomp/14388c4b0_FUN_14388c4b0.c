// 14388c4b0  FUN_14388c4b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c4b0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = iVar1 + 1;
  if (iVar2 != iVar1) {
    if (*(code **)(&DAT_146a62fd0 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62fd0 + (longlong)iVar1 * 8))(param_1 + -0x42,iVar2);
    }
    *param_1 = iVar2;
    if (*(code **)(&DAT_146a62f88 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62f88 + (longlong)iVar1 * 8))(param_1 + -0x42,iVar1);
    }
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

