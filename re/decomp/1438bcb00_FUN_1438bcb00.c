// 1438bcb00  FUN_1438bcb00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bcb00(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_146a636d0 + 0x90))();
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}

