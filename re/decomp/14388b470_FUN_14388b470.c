// 14388b470  FUN_14388b470  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388b470(longlong *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = (longlong)param_2 * 0x58;
  lVar5 = (longlong)param_2 * 0x20;
  iVar1 = *(int *)(*(longlong *)param_1[1] + 0x10 + lVar4);
  lVar3 = *(longlong *)(*param_1 + 0x418) + lVar5;
  iVar2 = *(int *)(lVar3 + 8);
  if (iVar2 < iVar1) {
    *(int *)(lVar3 + 8) = iVar1;
    if (*(int *)(lVar3 + 0xc) < iVar1) {
      FUN_140aba1e0(lVar3,iVar2,CONCAT31((int3)((uint)(iVar1 - iVar2) >> 8),iVar1 - iVar2 == 1));
    }
  }
  else if ((iVar1 < iVar2) && (iVar1 != iVar2)) {
    *(int *)(lVar3 + 8) = iVar1;
  }
  FUN_14388b350(param_1[2],lVar4 + 8 + *(longlong *)param_1[1],
                *(undefined8 *)(*(longlong *)param_1[1] + lVar4),
                *(longlong *)(*param_1 + 0x418) + lVar5);
  iVar1 = *(int *)(*(longlong *)param_1[1] + 0x20 + lVar4);
  lVar3 = *(longlong *)(*param_1 + 0x418) + lVar5;
  iVar2 = *(int *)(lVar3 + 0x18);
  if (iVar2 < iVar1) {
    *(int *)(lVar3 + 0x18) = iVar1;
    if (*(int *)(lVar3 + 0x1c) < iVar1) {
      FUN_140aba1e0(lVar3 + 0x10,iVar2,
                    CONCAT31((int3)((uint)(iVar1 - iVar2) >> 8),iVar1 - iVar2 == 1));
    }
  }
  else if ((iVar1 < iVar2) && (iVar1 != iVar2)) {
    *(int *)(lVar3 + 0x18) = iVar1;
  }
  FUN_14388b350(param_1[2],lVar4 + 0x18 + *(longlong *)param_1[1],
                *(undefined8 *)(*(longlong *)param_1[1] + lVar4),
                lVar5 + 0x10 + *(longlong *)(*param_1 + 0x418));
  return;
}

