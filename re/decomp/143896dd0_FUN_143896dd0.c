// 143896dd0  FUN_143896dd0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143896dd0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1d8);
  *(int *)(param_1 + 0x1d8) = iVar1 + 1;
  if (*(int *)(param_1 + 0x1dc) < iVar1 + 1) {
    FUN_140a5bb30((longlong *)(param_1 + 0x1d0),iVar1,1);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x1d0) + (longlong)iVar1 * 8) = param_2;
  return;
}

