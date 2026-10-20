// 1438936b0  FUN_1438936b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438936b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc0) = iVar1 + 1;
  if (*(int *)(param_1 + 0xc4) < iVar1 + 1) {
    FUN_140a5bb30((longlong *)(param_1 + 0xb8),iVar1,1);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0xb8) + (longlong)iVar1 * 8) = param_2;
  return;
}

