// 1438bac10  FUN_1438bac10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bac10(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0x850);
  *(int *)(param_1 + 0x850) = iVar2 + 1;
  if (*(int *)(param_1 + 0x854) < iVar2 + 1) {
    FUN_140af3fa0(param_1 + 0x7c8,iVar2,1);
  }
  lVar3 = param_1 + 0x7c8;
  if (*(longlong *)(param_1 + 0x848) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x848);
  }
  puVar1 = (undefined8 *)(lVar3 + (longlong)iVar2 * 0x10);
  *puVar1 = CONCAT44(uStack_14,param_3);
  puVar1[1] = param_2;
  return;
}

