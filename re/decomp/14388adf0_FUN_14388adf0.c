// 14388adf0  FUN_14388adf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388adf0(longlong *param_1,longlong *param_2,undefined8 param_3,char param_4,char param_5,
                  char param_6,char param_7,char param_8,char param_9,char param_10,
                  longlong *param_11)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  byte bVar6;
  longlong lVar7;
  byte bVar8;
  byte *pbVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  char cVar13;
  uint uVar14;
  ulonglong uVar15;
  byte local_98;
  int local_94;
  undefined8 local_90;
  undefined8 local_88;
  int local_80;
  undefined2 local_7c;
  undefined1 local_7a;
  int local_78 [2];
  longlong local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_50;
  undefined1 local_4c;
  undefined2 local_4b;
  undefined1 local_48 [16];
  
  iVar4 = (int)param_2[1];
  if (iVar4 == (int)param_11[1]) {
    uVar10 = 0;
    bVar2 = false;
    if ((((param_4 != '\0') || (param_5 != '\0')) && (param_9 == '\0')) &&
       (uVar11 = uVar10, uVar15 = uVar10, 0 < iVar4)) {
      do {
        if (((*(longlong *)(uVar11 + 0x10 + *param_2) != 0) &&
            (*(longlong *)(uVar11 + 0x70 + *param_2) != 0)) &&
           ((*(byte *)(uVar10 + *param_11) & 1) != 0)) {
          lVar7 = *param_1;
          FUN_140bf4f10(lVar7 + 0x38,&local_94);
          if (local_94 != -1) {
            lVar7 = *(longlong *)(lVar7 + 0x38) + (longlong)local_94 * 0x18;
            plVar5 = (longlong *)(lVar7 + 8);
            if (lVar7 == 0) {
              plVar5 = (longlong *)0x0;
            }
            if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
              cVar3 = FUN_14387cba0(*plVar5,1,0xc,1,1);
              if (cVar3 == '\0') {
                iVar4 = (int)param_2[1];
                bVar2 = true;
                break;
              }
            }
          }
        }
        iVar4 = (int)param_2[1];
        uVar14 = (int)uVar15 + 1;
        uVar10 = uVar10 + 1;
        uVar11 = uVar11 + 0x78;
        uVar15 = (ulonglong)uVar14;
      } while ((int)uVar14 < iVar4);
    }
    local_94 = 0;
    local_98 = 0;
    bVar6 = 0;
    if (0 < iVar4) {
      local_70 = 0;
      local_68 = 0;
      do {
        lVar7 = local_68 + *param_2;
        pbVar9 = (byte *)(local_70 + *param_11);
        if ((*(longlong *)(lVar7 + 0x10) != 0) &&
           (plVar5 = (longlong *)(lVar7 + 0x70), *(longlong *)(lVar7 + 0x70) != 0)) {
          lVar7 = *param_1;
          FUN_140bf4f10(lVar7 + 0x38,local_78);
          if (local_78[0] == -1) {
LAB_14388aff6:
            plVar12 = (longlong *)0x0;
LAB_14388aff9:
            lVar7 = 0;
LAB_14388affc:
            cVar3 = '\0';
          }
          else {
            lVar7 = *(longlong *)(lVar7 + 0x38) + (longlong)local_78[0] * 0x18;
            plVar12 = (longlong *)(lVar7 + 8);
            if (lVar7 == 0) {
              plVar12 = (longlong *)0x0;
            }
            if (plVar12 == (longlong *)0x0) goto LAB_14388aff6;
            plVar12 = (longlong *)*plVar12;
            if (plVar12 == (longlong *)0x0) goto LAB_14388aff9;
            lVar7 = FUN_14387aa70(plVar12,param_3,0,1);
            if (lVar7 == 0) goto LAB_14388affc;
            cVar3 = '\x01';
          }
          if (((param_5 == '\0') && ((cVar3 == '\0' || (param_4 == '\0')))) ||
             (bVar6 = *pbVar9, (bVar6 & 1) == 0)) {
            bVar6 = *pbVar9;
            cVar13 = '\0';
          }
          else {
            cVar13 = '\x01';
          }
          bVar8 = bVar6 >> 1 & 1;
          bVar1 = *(byte *)param_1[1];
          if (bVar1 == 0) {
            if (param_6 == '\0') goto LAB_14388b04f;
LAB_14388b045:
            iVar4 = 0xc;
            if ((bVar6 & 4) == 0) goto LAB_14388b04f;
          }
          else {
            if (bVar1 == bVar8) goto LAB_14388b045;
LAB_14388b04f:
            iVar4 = 0xb;
          }
          if (cVar13 == cVar3) {
            if (((cVar3 != '\0') && (*(int *)(lVar7 + 0x10) != iVar4)) &&
               (((!bVar2 && (*(char *)param_1[4] == '\0')) ||
                ((param_9 != '\0' || (bVar1 != bVar8)))))) {
              if ((param_10 == '\0') && ((*(byte *)(*param_1 + 0x200) & 4) != 0))
              goto LAB_14388b2e4;
              FUN_14387e560(plVar12,param_3,*(undefined8 *)param_1[3],0);
              local_4b = 0x100;
              local_60 = *(undefined8 *)param_1[3];
              local_4c = 1;
              local_58 = param_3;
              local_50 = iVar4;
              FUN_1438704b0(plVar12,&local_60,0,0);
              *(undefined1 *)param_1[5] = 1;
            }
          }
          else if (cVar13 == '\0') {
            if ((plVar12 != (longlong *)0x0) &&
               (cVar3 = FUN_14387c370(plVar12,param_3), cVar3 != '\0')) {
              if ((param_10 == '\0') && ((*(byte *)(*param_1 + 0x200) & 2) != 0))
              goto LAB_14388b2e4;
              FUN_14387e560(plVar12,param_3,*(undefined8 *)param_1[3],0);
              cVar3 = FUN_14387cda0(plVar12);
              if ((cVar3 == '\0') && (*(char *)(*plVar5 + 200) != '\0')) {
                FUN_140c03bf0(*param_1 + 0x218);
              }
            }
          }
          else {
            if ((param_10 == '\0') && ((*(byte *)(*param_1 + 0x200) & 1) != 0)) goto LAB_14388b2e4;
            if (((*(char *)param_1[2] == '\0') || (param_8 != '\0')) ||
               ((plVar12 != (longlong *)0x0 &&
                (cVar3 = FUN_14387c370(plVar12,DAT_146a62d70), cVar3 != '\0')))) {
              if (plVar12 == (longlong *)0x0) {
                plVar12 = (longlong *)
                          (**(code **)(*(longlong *)*param_1 + 0x350))((longlong *)*param_1,*plVar5)
                ;
              }
              local_80 = 0;
              local_7c = 0;
              local_7a = 1;
              local_90 = *(undefined8 *)param_1[3];
              local_88 = param_3;
              if ((*(char *)(*plVar5 + 0xc9) != '\0') ||
                 (cVar3 = (**(code **)(*plVar12 + 0x278))(plVar12), local_80 = iVar4, cVar3 == '\0')
                 ) {
                local_80 = 7;
              }
              local_7c = CONCAT11(local_7c._1_1_,1);
              FUN_1438704b0(plVar12,&local_90,0,0);
              local_98 = 1;
              cVar3 = FUN_14387cda0(plVar12);
              if ((cVar3 == '\0') && (*(char *)(*plVar5 + 200) != '\0')) {
                FUN_140c0f010(*param_1 + 0x218,local_48,plVar5,0);
              }
            }
          }
          if (((param_7 != '\0') && (cVar13 != '\0')) && (plVar12 != (longlong *)0x0)) {
            cVar3 = FUN_14387cba0(plVar12,1,0xc,1,1);
            if (((cVar3 == '\0') && (*(char *)((longlong)plVar12 + 0x28b) == '\0')) &&
               ((cVar3 = FUN_14387ccc0(plVar12), cVar3 == '\0' && (*(char *)(*plVar5 + 200) == '\0')
                ))) {
              cVar3 = FUN_1438816f0(plVar12,1,1);
              if (cVar3 != '\0') {
                FUN_14388c030(*param_1,plVar12);
              }
            }
          }
        }
LAB_14388b2e4:
        local_94 = local_94 + 1;
        local_70 = local_70 + 1;
        local_68 = local_68 + 0x78;
        bVar6 = local_98;
      } while (local_94 < (int)param_2[1]);
    }
    *(byte *)param_1[2] = *(byte *)param_1[2] | bVar6;
  }
  return;
}

