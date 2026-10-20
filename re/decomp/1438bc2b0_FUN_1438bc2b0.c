// 1438bc2b0  FUN_1438bc2b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bc2b0(longlong *param_1,undefined8 param_2,undefined1 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (int)param_1[1];
  iVar3 = (int)param_2;
  if (iVar1 < iVar3) {
    iVar4 = iVar3 - iVar1;
    *(int *)(param_1 + 1) = iVar3;
    if (*(int *)((longlong)param_1 + 0xc) < iVar3) {
      FUN_140ed97b0(param_1,iVar1,iVar4 == 1);
    }
    puVar2 = (undefined8 *)((longlong)iVar1 * 0x50 + *param_1);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 10;
    }
  }
  else if (iVar3 < iVar1) {
    FUN_1438baee0(param_1,param_2,iVar1 - iVar3,param_3);
    return;
  }
  return;
}

