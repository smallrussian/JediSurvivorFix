// 14388ce40  FUN_14388ce40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388ce40(longlong *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 auStack_298 [32];
  undefined1 local_278;
  longlong local_270;
  longlong lStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined2 local_244;
  undefined1 local_242;
  longlong local_240 [64];
  longlong *local_40;
  int local_38;
  int local_34;
  ulonglong local_30;
  
  local_30 = DAT_14675c458 ^ (ulonglong)auStack_298;
  *(undefined1 *)(param_1 + 0x40) = 0;
  cVar1 = FUN_1438b3ff0(param_1 + 0x2b);
  puVar4 = (undefined8 *)0x0;
  if (cVar1 == '\0') {
    plVar9 = (longlong *)param_1[5];
    plVar5 = plVar9 + (int)param_1[6];
    for (; plVar9 != plVar5; plVar9 = plVar9 + 1) {
      plVar8 = (longlong *)*plVar9;
      if (((plVar8 != (longlong *)0x0) && (plVar8 != (longlong *)param_1[0x20])) &&
         (plVar8 != (longlong *)param_1[0x1f])) {
        (**(code **)(*plVar8 + 0x2c8))();
      }
    }
  }
  else {
    if (*(char *)((longlong)param_1 + 0x203) != '\0') {
      local_270 = param_1[0x1f];
      lStack_268 = param_1[0x20];
      FUN_143888ef0(param_1[5],(int)param_1[6],local_278,&local_270);
    }
    local_240[0] = param_1[0x20];
    plVar9 = (longlong *)param_1[5];
    local_40 = (longlong *)0x0;
    local_34 = 0x40;
    local_38 = 1;
    plVar5 = plVar9 + (int)param_1[6];
    if (plVar9 != plVar5) {
      do {
        lVar6 = *plVar9;
        if (((lVar6 != 0) && (lVar6 != param_1[0x20])) && (lVar6 != param_1[0x1f])) {
          cVar1 = FUN_14387e6c0(lVar6,local_240,1,0);
          iVar2 = local_38;
          if ((cVar1 != '\0') && (*(int *)(lVar6 + 0x170) == 0)) {
            lVar10 = (longlong)local_38;
            local_38 = local_38 + 1;
            if (local_34 < local_38) {
              FUN_141a0a180(local_240,iVar2,1);
            }
            plVar8 = local_240;
            if (local_40 != (longlong *)0x0) {
              plVar8 = local_40;
            }
            plVar8[lVar10] = lVar6;
            FUN_1438873c0(lVar6);
            cVar1 = FUN_14387ce60(lVar6);
            if (((cVar1 != '\0') && (cVar1 = FUN_14387cda0(lVar6), cVar1 != '\0')) &&
               ((param_1[0x20] == 0 || (*(longlong *)(param_1[0x20] + 0x28) == param_1[0x2d])))) {
              lStack_268 = DAT_146a62d70;
              local_270 = 0;
              local_260._0_7_ = CONCAT25(0x100,(undefined5)local_260);
              local_260 = CONCAT35(local_260._5_3_,(undefined5)local_260) & 0xffffff00ffffffff;
              iVar2 = FUN_143878b90(lVar6);
              if (10 < iVar2) {
                iVar2 = 0xb;
              }
              local_260 = CONCAT44(local_260._4_4_,iVar2);
              FUN_1438704b0(lVar6,&local_270,&DAT_14650d2e0);
            }
          }
        }
        plVar9 = plVar9 + 1;
      } while (plVar9 != plVar5);
      if (local_40 != (longlong *)0x0) {
        FUN_141c537c0();
      }
    }
  }
  lVar6 = param_1[0x2d];
  if (lVar6 != 0) {
    FUN_140bf4f10(param_1 + 7,&local_270,lVar6);
    if ((int)local_270 != -1) {
      lVar10 = param_1[7] + (longlong)(int)local_270 * 0x18;
      puVar3 = (undefined8 *)(lVar10 + 8);
      if (lVar10 == 0) {
        puVar3 = puVar4;
      }
      if (puVar3 != (undefined8 *)0x0) {
        puVar4 = (undefined8 *)*puVar3;
        goto LAB_14388d0f7;
      }
    }
    puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x350))(param_1,lVar6);
  }
LAB_14388d0f7:
  puVar3 = (undefined8 *)param_1[0x20];
  param_1[0x2e] = (longlong)puVar4;
  if ((((puVar3 != (undefined8 *)0x0) && (puVar3 != puVar4)) &&
      (plVar5 = (longlong *)FUN_14387aa70(puVar3,DAT_146a62a40,0,0), plVar5 != (longlong *)0x0)) &&
     (7 < (int)plVar5[2])) {
    local_270 = *plVar5;
    lStack_268 = plVar5[1];
    local_260._4_4_ = (undefined4)((ulonglong)plVar5[2] >> 0x20);
    local_260 = CONCAT44(local_260._4_4_,7);
    FUN_1438704b0(param_1[0x20],&local_270,&DAT_14650d2e0,0);
  }
  local_250 = DAT_146a62d50;
  local_258 = 0;
  local_244 = 0;
  local_242 = 1;
  local_248 = 0xb;
  FUN_1438704b0(param_1[0x2e],&local_258,&DAT_14650d2e0,0);
  iVar2 = FUN_143878b90(param_1[0x2e]);
  if (5 < iVar2) {
    *(undefined1 *)(param_1[0x2e] + 0x286) = 1;
  }
  FUN_141f48cd0(&local_270,0);
  param_1[0x39] = local_270;
  lVar6 = (**(code **)(*param_1 + 0x160))(param_1);
  if (lVar6 != 0) {
    uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
    lVar6 = FUN_143a36070(uVar7,0,1);
    if (lVar6 != 0) {
      uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
      lVar6 = FUN_143a36070(uVar7,0,1);
      FUN_141f48cd0(param_1 + 0x39,*(undefined8 *)(lVar6 + 0x3b8));
    }
  }
  FUN_144ba54c0(local_30 ^ (ulonglong)auStack_298);
  return;
}

