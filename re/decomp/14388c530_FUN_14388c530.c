// 14388c530  FUN_14388c530  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c530(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = iVar1 + 1;
  if (iVar2 != iVar1) {
    if (*(code **)(&DAT_146a63098 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a63098 + (longlong)iVar1 * 8))(param_1 + -0x46,iVar2);
    }
    *param_1 = iVar2;
    if (*(code **)(&DAT_146a63070 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a63070 + (longlong)iVar1 * 8))(param_1 + -0x46,iVar1);
    }
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

