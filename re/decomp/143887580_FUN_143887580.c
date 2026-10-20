// 143887580  FUN_143887580  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143887580(longlong param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_11;
  
  lVar6 = DAT_146a62a50;
  if (param_2 == param_1) {
    *(int *)(param_1 + 0x294) = param_3;
    return;
  }
  plVar1 = (longlong *)(param_2 + 0x168);
  plVar7 = (longlong *)*plVar1;
  plVar2 = plVar7 + (longlong)*(int *)(param_2 + 0x170) * 3;
  do {
    if (plVar7 == plVar2) {
LAB_143887612:
      FUN_14387e560(param_2,DAT_146a62a50,param_1,0);
      switch(param_3) {
      case 0:
      case 1:
      case 2:
      case 7:
      case 0xb:
      case 0xc:
        if (1 < param_3) {
          iVar4 = *(int *)(param_2 + 0x170);
          *(int *)(param_2 + 0x170) = iVar4 + 1;
          if (*(int *)(param_2 + 0x174) < iVar4 + 1) {
            FUN_140a5bbc0(plVar1,iVar4,1);
          }
          lVar5 = *plVar1;
          local_28 = (undefined4)param_1;
          uStack_24 = (undefined4)((ulonglong)param_1 >> 0x20);
          uStack_20 = (undefined4)lVar6;
          uStack_1c = (undefined4)((ulonglong)lVar6 >> 0x20);
          puVar3 = (undefined4 *)(lVar5 + (longlong)iVar4 * 0x18);
          *puVar3 = local_28;
          puVar3[1] = uStack_24;
          puVar3[2] = uStack_20;
          puVar3[3] = uStack_1c;
          *(ulonglong *)(lVar5 + 0x10 + (longlong)iVar4 * 0x18) =
               CONCAT17(uStack_11,CONCAT25(0x100,CONCAT14(1,param_3)));
        }
      }
      FUN_143886c80(param_2);
      return;
    }
    if ((plVar7[1] == DAT_146a62a50) && (*plVar7 == param_1)) {
      if (param_3 == 1) {
        FUN_14387e560(param_2,DAT_146a62a50,param_1,0);
        return;
      }
      if ((int)plVar7[2] == param_3) {
        return;
      }
      goto LAB_143887612;
    }
    plVar7 = plVar7 + 3;
  } while( true );
}

