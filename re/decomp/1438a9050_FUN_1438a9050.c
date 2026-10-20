// 1438a9050  FUN_1438a9050  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a9050(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 2);
  *(int *)(param_1 + 2) = iVar2;
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)((longlong)param_2 + 0x14);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1c);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar1 < iVar2) {
    FUN_140a4add0(param_1,iVar2,0);
    iVar3 = *(int *)(param_1 + 1);
    iVar2 = *(int *)(param_1 + 2);
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  *(int *)(param_1 + 1) = iVar3 + iVar2;
  if (iVar1 < iVar3 + iVar2) {
    FUN_140a4ad40(param_1,iVar3,CONCAT31((int3)((uint)iVar1 >> 8),iVar2 == 1));
    iVar2 = *(int *)(param_1 + 2);
  }
  memcpy(*param_1,*param_2,(longlong)iVar2 * 2);
  return param_1;
}

