// 1438a86f0  FUN_1438a86f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a86f0(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_141f48810();
  *param_1 = &PTR_FUN_1458a9b48;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_140a4add0(param_1 + 5,3,0);
  iVar1 = *(int *)(param_1 + 6);
  iVar3 = iVar1 + 3;
  *(int *)(param_1 + 6) = iVar3;
  if (*(int *)((longlong)param_1 + 0x34) < iVar3) {
    FUN_140a4ad40(param_1 + 5,iVar1,0);
  }
  puVar2 = (undefined4 *)param_1[5];
  *puVar2 = 0x6f0072;
  *(undefined2 *)(puVar2 + 1) = 0;
  return param_1;
}

