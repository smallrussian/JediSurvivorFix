// 143899c70  FUN_143899c70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143899c70(longlong *param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  int *piVar11;
  longlong lVar12;
  longlong local_res10;
  int local_res18;
  int local_res20 [2];
  undefined1 *local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined8 local_60;
  int local_58;
  undefined1 local_54;
  undefined2 local_53;
  longlong local_50;
  undefined8 local_48;
  int local_40;
  undefined1 local_3c;
  undefined2 local_3b;
  
  if (param_2 != 0) {
    DAT_146a62e1c = 0;
    local_res18 = param_3;
    if (((param_2 != param_1[0x20]) ||
        (lVar5 = FUN_14387aa70(param_1[0x20],DAT_146a62a40,0,0), lVar5 == 0)) ||
       (*(int *)(lVar5 + 0x10) != param_3)) {
      local_78 = (undefined1 *)param_1[0x20];
      param_1[0x20] = param_2;
      local_res10 = 0;
      FUN_143899590(param_1,0);
      local_60 = DAT_146a62a40;
      local_68 = 0;
      local_53 = 0x100;
      local_54 = 0;
      local_58 = param_3;
      FUN_1438704b0(param_1[0x20],&local_68,&DAT_14650d2e0,0);
      lVar5 = *(longlong *)(param_1[0x20] + 0x28);
      if (lVar5 != 0) {
        lVar8 = *(longlong *)(lVar5 + 0x60);
        lVar12 = (longlong)*(int *)(lVar5 + 0x68) * 0x78 + lVar8;
        for (; lVar8 != lVar12; lVar8 = lVar8 + 0x78) {
          lVar6 = *(longlong *)(lVar8 + 0x70);
          if (lVar6 != 0) {
            FUN_140bf4f10(param_1 + 7,&local_res10,lVar6);
            if ((int)local_res10 == -1) {
LAB_143899db7:
              lVar6 = (**(code **)(*param_1 + 0x350))(param_1,lVar6);
            }
            else {
              lVar1 = param_1[7] + (longlong)(int)local_res10 * 0x18;
              plVar9 = (longlong *)(lVar1 + 8);
              if (lVar1 == 0) {
                plVar9 = (longlong *)0x0;
              }
              if (plVar9 == (longlong *)0x0) goto LAB_143899db7;
              lVar6 = *plVar9;
            }
            if ((lVar6 != 0) &&
               ((cVar4 = FUN_14387c370(lVar6,DAT_146a62c88), cVar4 != '\0' ||
                (cVar4 = FUN_14387c370(lVar6,DAT_146a62d78), cVar4 != '\0')))) {
              local_50 = param_1[0x20];
              local_48 = DAT_146a62c88;
              local_3b = 0x100;
              local_40 = 0xc;
              local_3c = 1;
              FUN_1438704b0(lVar6,&local_50,0,0);
            }
          }
        }
        puVar10 = *(undefined8 **)(lVar5 + 0x50);
        puVar7 = puVar10 + (longlong)*(int *)(lVar5 + 0x58) * 0xb;
        if (puVar10 != puVar7) {
          piVar11 = (int *)(puVar10 + 4);
          do {
            iVar3 = local_res18;
            lVar5 = *(longlong *)(piVar11 + -6);
            lVar8 = (longlong)piVar11[-4] * 0x78 + lVar5;
            iVar2 = local_res18;
            for (; local_res18 = iVar2, lVar5 != lVar8; lVar5 = lVar5 + 0x78) {
              if (*(longlong *)(lVar5 + 0x70) != 0) {
                FUN_140bf4f10(param_1 + 7,&local_res10);
                if ((int)local_res10 != -1) {
                  lVar12 = param_1[7] + (longlong)(int)local_res10 * 0x18;
                  plVar9 = (longlong *)(lVar12 + 8);
                  if (lVar12 == 0) {
                    plVar9 = (longlong *)0x0;
                  }
                  if (((plVar9 != (longlong *)0x0) && (lVar12 = *plVar9, lVar12 != 0)) &&
                     (cVar4 = FUN_14387c370(lVar12,DAT_146a62d78), cVar4 != '\0')) {
                    local_50 = param_1[0x20];
                    local_48 = *puVar10;
                    local_3b = 0x100;
                    local_40 = iVar3;
                    local_3c = 1;
                    FUN_1438704b0(lVar12,&local_50,0,0);
                  }
                }
              }
              iVar2 = local_res18;
            }
            lVar5 = *(longlong *)(piVar11 + -2);
            lVar8 = (longlong)*piVar11 * 0x78 + lVar5;
            for (; lVar5 != lVar8; lVar5 = lVar5 + 0x78) {
              lVar12 = *(longlong *)(lVar5 + 0x70);
              if (lVar12 == 0) {
                lVar12 = 0;
              }
              else {
                FUN_140bf4f10(param_1 + 7,local_res20,lVar12);
                if (local_res20[0] != -1) {
                  lVar6 = param_1[7] + (longlong)local_res20[0] * 0x18;
                  plVar9 = (longlong *)(lVar6 + 8);
                  if (lVar6 == 0) {
                    plVar9 = (longlong *)0x0;
                  }
                  if (plVar9 != (longlong *)0x0) {
                    lVar12 = *plVar9;
                    goto LAB_143899f9b;
                  }
                }
                lVar12 = (**(code **)(*param_1 + 0x350))(param_1,lVar12);
              }
LAB_143899f9b:
              if (lVar12 != 0) {
                local_50 = param_1[0x20];
                local_48 = *puVar10;
                local_3b = 0x100;
                local_3c = 1;
                local_40 = iVar2;
                FUN_1438704b0(lVar12,&local_50,0,0);
              }
            }
            piVar11 = piVar11 + 0x16;
            puVar10 = puVar10 + 0xb;
          } while (puVar10 != puVar7);
        }
      }
      if (local_78 != (undefined1 *)0x0) {
        FUN_14387e560(local_78,DAT_146a62a40,0,0);
      }
      if (((DAT_14650d34c != 0) && (lVar5 = (**(code **)(*param_1 + 0x160))(param_1), lVar5 != 0))
         && (lVar5 = *(longlong *)(lVar5 + 0x290), lVar5 != 0)) {
        local_70 = &local_res10;
        local_78 = &LAB_14388e140;
        local_res10 = lVar5;
        FUN_1437db780(lVar5,&local_78);
      }
      cVar4 = FUN_14387cda0(param_1[0x20]);
      if (cVar4 != '\0') {
        (**(code **)(*param_1 + 0x388))(param_1);
        cVar4 = FUN_14387cd60(param_1[0x20]);
        if (cVar4 != '\0') {
          (**(code **)(*param_1 + 0x390))(param_1);
        }
      }
      *(undefined1 *)((longlong)param_1 + 0x203) = 1;
      if ((char)param_1[0x40] < '\0') {
        *(undefined1 *)(param_1 + 0x40) = 0;
      }
      return 1;
    }
  }
  return 0;
}

