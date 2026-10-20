// 1438bc340  FUN_1438bc340  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bc340(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_146a63718 + 0x90))();
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return;
}

