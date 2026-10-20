// 1438af9f0  FUN_1438af9f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438af9f0(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  param_2[1] = 0;
  FUN_140a4add0(param_2,0x14,0);
  iVar1 = *(int *)(param_2 + 1);
  iVar2 = iVar1 + 0x14;
  *(int *)(param_2 + 1) = iVar2;
  if (*(int *)((longlong)param_2 + 0xc) < iVar2) {
    FUN_140a4ad40(param_2,iVar1,0);
  }
  FUN_141c2e2c0(*param_2,L"FSoundWavePCMLoader",0x28);
  return param_2;
}

