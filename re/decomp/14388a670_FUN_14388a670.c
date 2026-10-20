// 14388a670  FUN_14388a670  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388a670(undefined8 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  int local_res10 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  ushort local_2c;
  undefined1 local_2a;
  
  lVar13 = *param_2;
  lVar12 = (longlong)(int)param_2[1] * 0x78 + lVar13;
  do {
    if (lVar13 == lVar12) {
      return;
    }
    if ((*(longlong *)(lVar13 + 0x70) != 0) &&
       ((cVar5 = FUN_142f85c70(lVar13 + 0x28), cVar5 != '\0' ||
        (cVar5 = FUN_142f861b0(lVar13 + 0x28,*param_1), cVar5 != '\0')))) {
      lVar7 = *(longlong *)(lVar13 + 0x70);
      plVar10 = (longlong *)param_1[1];
      if (lVar7 == 0) {
        lVar7 = 0;
      }
      else {
        FUN_140bf4f10(plVar10 + 7,local_res10,lVar7);
        if (local_res10[0] != -1) {
          lVar8 = plVar10[7] + (longlong)local_res10[0] * 0x18;
          plVar6 = (longlong *)(lVar8 + 8);
          if (lVar8 == 0) {
            plVar6 = (longlong *)0x0;
          }
          if (plVar6 != (longlong *)0x0) {
            lVar7 = *plVar6;
            goto LAB_14388a749;
          }
        }
        lVar7 = (**(code **)(*plVar10 + 0x350))(plVar10,lVar7);
        plVar10 = (longlong *)param_1[1];
      }
LAB_14388a749:
      cVar5 = FUN_1438bf7e0(plVar10 + 0x2b);
      if ((cVar5 != '\0') && (*(int *)(lVar7 + 0x170) == 0)) {
        *(undefined1 *)(lVar7 + 0x286) = 1;
      }
      local_30 = 0;
      local_2c = 0;
      local_2a = 1;
      local_40 = *(undefined8 *)param_1[2];
      local_38 = param_3;
      local_30 = FUN_143873a60(0);
      local_2c = CONCAT11(local_2c._1_1_,1);
      FUN_1438704b0(lVar7,&local_40,&DAT_14650d2e0,0);
      lVar8 = FUN_14387aa70(lVar7,DAT_146a62d60,0);
      iVar2 = local_30;
      if (lVar8 == 0) {
LAB_14388a7fd:
        local_30 = iVar2;
        local_38 = DAT_146a62d60;
        local_2c = local_2c & 0xff00;
        FUN_1438704b0(lVar7,&local_40,&DAT_14650d2e0,0);
      }
      else if (*(int *)(lVar8 + 0x10) < local_30) {
        FUN_14387e560(lVar7,DAT_146a62d60,0);
        iVar2 = *(int *)(lVar8 + 0x10);
        if (*(int *)(lVar8 + 0x10) <= local_30) {
          iVar2 = local_30;
        }
        goto LAB_14388a7fd;
      }
      if (*(char *)param_1[3] != '\0') {
        plVar10 = *(longlong **)(*(longlong *)(lVar13 + 0x70) + 0x50);
        plVar6 = plVar10 + (longlong)*(int *)(*(longlong *)(lVar13 + 0x70) + 0x58) * 0xb;
        for (; plVar10 != plVar6; plVar10 = plVar10 + 0xb) {
          lVar7 = param_1[1];
          lVar8 = *(longlong *)(lVar13 + 0x70);
          plVar11 = (longlong *)(lVar7 + 0x158);
          lVar3 = *plVar10;
          plVar4 = (longlong *)*plVar11;
          iVar2 = *(int *)(lVar7 + 0x160);
          for (plVar9 = plVar4; plVar9 != plVar4 + (longlong)iVar2 * 2; plVar9 = plVar9 + 2) {
            if ((*plVar9 == lVar8) && (plVar9[1] == lVar3)) {
              if ((int)((longlong)plVar9 - (longlong)plVar4 >> 4) != -1) goto LAB_14388a8cb;
              break;
            }
          }
          *(int *)(lVar7 + 0x160) = iVar2 + 1;
          if (*(int *)(lVar7 + 0x164) < iVar2 + 1) {
            FUN_140a5bd80(plVar11,iVar2,
                          CONCAT71((int7)((ulonglong)(plVar4 + (longlong)iVar2 * 2) >> 8),1));
          }
          local_50 = (undefined4)lVar8;
          uStack_4c = (undefined4)((ulonglong)lVar8 >> 0x20);
          uStack_48 = (undefined4)lVar3;
          uStack_44 = (undefined4)((ulonglong)lVar3 >> 0x20);
          puVar1 = (undefined4 *)(*plVar11 + (longlong)iVar2 * 0x10);
          *puVar1 = local_50;
          puVar1[1] = uStack_4c;
          puVar1[2] = uStack_48;
          puVar1[3] = uStack_44;
LAB_14388a8cb:
        }
      }
    }
    lVar13 = lVar13 + 0x78;
  } while( true );
}

