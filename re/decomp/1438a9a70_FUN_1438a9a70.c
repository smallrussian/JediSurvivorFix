// 1438a9a70  FUN_1438a9a70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a9a70(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar1 + 1;
  if (*(int *)(param_1 + 0x3c) < iVar1 + 1) {
    FUN_140a5bb30((longlong *)(param_1 + 0x30),iVar1,1);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar1 * 8) = param_2;
  return;
}

