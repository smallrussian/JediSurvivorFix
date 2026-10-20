// 1438a9a10  FUN_1438a9a10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a9a10(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  FUN_141f48cd0(&local_res8);
  iVar1 = *(int *)(param_1 + 0xb8);
  *(int *)(param_1 + 0xb8) = iVar1 + 1;
  if (*(int *)(param_1 + 0xbc) < iVar1 + 1) {
    FUN_140a5bb30(param_1 + 0xb0,iVar1,1);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0xb0) + (longlong)iVar1 * 8) = local_res8;
  return;
}

