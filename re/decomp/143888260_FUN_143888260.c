// 143888260  FUN_143888260  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_143888260(longlong *param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 local_res8;
  
  local_res8 = param_3;
  if (*(int *)((longlong)param_1 + 0x34) == 0) {
    iVar5 = (int)param_1[1];
    *(int *)(param_1 + 1) = iVar5 + 1;
    if (*(int *)((longlong)param_1 + 0xc) < iVar5 + 1) {
      FUN_140bc2860(param_1,iVar5,1);
    }
    FUN_140a4ec40(param_1 + 2,0);
  }
  else {
    iVar5 = (int)param_1[6];
    iVar3 = *(int *)((longlong)iVar5 * 0x80 + 4 + *param_1);
    iVar1 = *(int *)((longlong)param_1 + 0x34) + -1;
    *(int *)(param_1 + 6) = iVar3;
    *(int *)((longlong)param_1 + 0x34) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)((longlong)iVar3 * 0x80 + *param_1) = 0xffffffff;
    }
  }
  plVar6 = param_1 + 2;
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    plVar6 = (longlong *)param_1[4];
  }
  puVar2 = (uint *)((longlong)plVar6 + (longlong)((int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5) * 4);
  *puVar2 = *puVar2 | 1 << ((byte)iVar5 & 0x1f);
  lVar4 = (longlong)iVar5 * 0x80 + *param_1;
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    FUN_143887ea0(&local_res8,lVar4);
    *(undefined4 *)(lVar4 + 0x78) = 0xffffffff;
  }
  FUN_14388f0d0(param_1,&local_res8,param_2,lVar4,iVar5,0);
  return *param_1 + (longlong)(int)local_res8 * 0x80 + 0x18;
}

