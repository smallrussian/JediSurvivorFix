// 1438873c0  FUN_1438873c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438873c0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x294) = 1;
  if ((lVar4 != 0) && (lVar4 != param_1)) {
    plVar5 = *(longlong **)(lVar4 + 0x168);
    plVar1 = plVar5 + (longlong)*(int *)(lVar4 + 0x170) * 3;
    for (; plVar5 != plVar1; plVar5 = plVar5 + 3) {
      if ((plVar5[1] == DAT_146a62a50) && (*plVar5 == param_1)) {
        FUN_14387e560(lVar4,DAT_146a62a50,param_1,0);
        goto LAB_14388743e;
      }
    }
    FUN_14387e560(lVar4,DAT_146a62a50,param_1,0);
    FUN_143886c80(lVar4);
  }
LAB_14388743e:
  lVar4 = *(longlong *)(param_1 + 0x180);
  *(longlong *)(param_1 + 0x178) = param_1;
  if (lVar4 != param_1) {
    iVar2 = 0xb;
    if (*(int *)(param_1 + 0x290) < 0xc) {
      iVar2 = *(int *)(param_1 + 0x290);
    }
    FUN_143887580(param_1,param_1,iVar2);
    lVar4 = *(longlong *)(param_1 + 0x180);
    if (lVar4 != 0) {
      if (((*(int *)(param_1 + 0x290) - 0xbU < 2) && (10 < *(int *)(lVar4 + 0x128))) &&
         (cVar3 = FUN_14387cbd0(*(undefined8 *)(param_1 + 0x178),1,0xb,0xc,0x7fffffff),
         cVar3 == '\0')) goto LAB_14388754b;
      if (lVar4 == param_1) {
        *(undefined4 *)(param_1 + 0x294) = 1;
      }
      else {
        plVar5 = *(longlong **)(lVar4 + 0x168);
        plVar1 = plVar5 + (longlong)*(int *)(lVar4 + 0x170) * 3;
        for (; plVar5 != plVar1; plVar5 = plVar5 + 3) {
          if ((plVar5[1] == DAT_146a62a50) && (*plVar5 == param_1)) {
            FUN_14387e560(lVar4,DAT_146a62a50,param_1,0);
            goto LAB_143887532;
          }
        }
        FUN_14387e560(lVar4,DAT_146a62a50,param_1,0);
        FUN_143886c80(lVar4);
      }
    }
LAB_143887532:
    lVar4 = *(longlong *)(param_1 + 0x178);
    *(longlong *)(param_1 + 0x180) = lVar4;
  }
  *(undefined8 *)(param_1 + 0x178) = 0;
LAB_14388754b:
  FUN_143887580(param_1,lVar4,*(undefined4 *)(param_1 + 0x290));
  return;
}

