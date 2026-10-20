// 143894a30  FUN_143894a30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143894a30(longlong *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong *plVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined1 local_res8 [8];
  int local_res10;
  undefined4 uStackX_14;
  ulonglong local_res18 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78 [4];
  longlong *local_58;
  longlong *local_50;
  ulonglong *local_48;
  undefined1 *local_40;
  
  lVar6 = param_1[0x20];
  if (((lVar6 != param_1[0x2e]) &&
      ((**(code **)(*param_1 + 0x2a8))(param_1,param_1[0x2e],(int)param_1[0x30]), lVar6 != 0)) &&
     (cVar5 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(param_1 + 0x2b), cVar5 != '\0')) {
    uStack_90 = DAT_146a62d58;
    local_98 = param_1[0x2e];
    local_88 = CONCAT17(local_88._7_1_,0x1010000000000);
    local_88 = CONCAT35(local_88._5_3_,0xb);
    FUN_1438704b0(lVar6,&local_98,&DAT_14650d2e0,0);
  }
  lVar6 = (**(code **)(*param_1 + 0x160))(param_1);
  if (lVar6 != 0) {
    uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
    lVar6 = FUN_143a36070(uVar7,0,1);
    if (lVar6 != 0) {
      uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
      plVar8 = (longlong *)FUN_143a36070(uVar7,0,1);
      uVar7 = FUN_141f51800(param_1 + 0x39);
      (**(code **)(*plVar8 + 0x6f0))(plVar8,uVar7);
    }
  }
  FUN_141f48cd0(&local_res10,0);
  param_1[0x39] = CONCAT44(uStackX_14,local_res10);
  FUN_14387e560(param_1[0x2e],DAT_146a62d50,0,0);
  plVar8 = (longlong *)param_1[0x2f];
  uVar14 = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  if (plVar8 != (longlong *)0x0) {
    lVar6 = FUN_143ba0570();
    if ((*(int *)(lVar6 + 0x38) <= *(int *)(plVar8[2] + 0x38)) &&
       (*(longlong *)(*(longlong *)(plVar8[2] + 0x30) + (longlong)*(int *)(lVar6 + 0x38) * 8) ==
        lVar6 + 0x30)) {
      FUN_143899590(param_1,plVar8[0x50]);
      uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
      lVar6 = FUN_143a34410(uVar7);
      if ((lVar6 == 0) ||
         ((*(longlong **)(lVar6 + 600) == (longlong *)0x0 ||
          (cVar5 = (**(code **)(**(longlong **)(lVar6 + 600) + 0x768))(), cVar5 != '\0')))) {
        uVar7 = (**(code **)(*plVar8 + 0x6e0))(plVar8,&local_58,0);
        FUN_141cd1870(local_78,uVar7);
        if (local_48 != (ulonglong *)0x0) {
          FUN_141c537c0();
        }
        if (local_58 != (longlong *)0x0) {
          FUN_141c537c0();
        }
        lVar6 = (**(code **)(*param_1 + 0x160))(param_1);
        plVar17 = *(longlong **)(lVar6 + 0x148);
        if (plVar17 != (longlong *)0x0) {
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          local_80 = 0;
          FUN_142f7ee80(&local_98,local_78);
          (**(code **)(*plVar17 + 0x728))(plVar17,&local_98,1);
        }
        (**(code **)(*plVar8 + 0x6e8))(plVar8);
      }
    }
  }
  lVar6 = (**(code **)(*param_1 + 0x160))(param_1);
  if (*(longlong **)(lVar6 + 0x148) != (longlong *)0x0) {
    uVar7 = (**(code **)(**(longlong **)(lVar6 + 0x148) + 0x738))();
    FUN_142f7ee80(local_78,uVar7);
  }
  local_res8[0] = 1;
  if ((int)param_1[0x2c] == 0) {
    lVar6 = param_1[0x2f];
    if (lVar6 != 0) {
      lVar9 = FUN_143ba0570();
      if ((*(int *)(lVar9 + 0x38) <= *(int *)(*(longlong *)(lVar6 + 0x10) + 0x38)) &&
         (*(longlong *)
           (*(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x30) + (longlong)*(int *)(lVar9 + 0x38) * 8
           ) == lVar9 + 0x30)) {
        uStack_90 = *(longlong *)(lVar6 + 0x280);
        plVar8 = param_1 + 0x2b;
        plVar17 = (longlong *)*plVar8;
        iVar2 = (int)param_1[0x2c];
        local_98 = param_1[0x2d];
        for (plVar12 = plVar17; plVar12 != plVar17 + (longlong)iVar2 * 2; plVar12 = plVar12 + 2) {
          if ((*plVar12 == local_98) && (plVar12[1] == uStack_90)) {
            if ((int)((longlong)plVar12 - (longlong)plVar17 >> 4) != -1) goto LAB_143894e5a;
            break;
          }
        }
        *(int *)(param_1 + 0x2c) = iVar2 + 1;
        if (*(int *)((longlong)param_1 + 0x164) < iVar2 + 1) {
          FUN_140a5bd80(plVar8,iVar2,CONCAT71((int7)((ulonglong)local_98 >> 8),1));
        }
        puVar1 = (undefined4 *)(*plVar8 + (longlong)iVar2 * 0x10);
        *puVar1 = (undefined4)local_98;
        puVar1[1] = local_98._4_4_;
        puVar1[2] = (undefined4)uStack_90;
        puVar1[3] = uStack_90._4_4_;
        goto LAB_143894e5a;
      }
    }
    plVar8 = *(longlong **)(param_1[0x2d] + 0x50);
    plVar17 = plVar8 + (longlong)*(int *)(param_1[0x2d] + 0x58) * 0xb;
    if (plVar8 != plVar17) {
      plVar12 = param_1 + 0x2b;
      do {
        plVar3 = (longlong *)*plVar12;
        iVar2 = (int)param_1[0x2c];
        local_98 = param_1[0x2d];
        uStack_90 = *plVar8;
        for (plVar13 = plVar3; plVar13 != plVar3 + (longlong)iVar2 * 2; plVar13 = plVar13 + 2) {
          if ((*plVar13 == local_98) && (plVar13[1] == uStack_90)) {
            if ((int)((longlong)plVar13 - (longlong)plVar3 >> 4) != -1) goto LAB_143894e3d;
            break;
          }
        }
        *(int *)(param_1 + 0x2c) = iVar2 + 1;
        if (*(int *)((longlong)param_1 + 0x164) < iVar2 + 1) {
          FUN_140a5bd80(plVar12,iVar2,CONCAT71((int7)((ulonglong)local_98 >> 8),1));
        }
        puVar1 = (undefined4 *)(*plVar12 + (longlong)iVar2 * 0x10);
        *puVar1 = (undefined4)local_98;
        puVar1[1] = local_98._4_4_;
        puVar1[2] = (undefined4)uStack_90;
        puVar1[3] = uStack_90._4_4_;
LAB_143894e3d:
        plVar8 = plVar8 + 0xb;
      } while (plVar8 != plVar17);
    }
  }
LAB_143894e5a:
  lVar6 = param_1[0x2d];
  local_res18[0] = uVar14;
  if (lVar6 != 0) {
    FUN_140bf4f10(param_1 + 7,&local_res10,lVar6);
    if (((local_res10 != -1) && (lVar9 = param_1[7] + (longlong)local_res10 * 0x18, lVar9 != 0)) &&
       (puVar10 = (ulonglong *)(lVar9 + 8), puVar10 != (ulonglong *)0x0)) {
      local_res18[0] = *puVar10;
    }
  }
  local_58 = local_78;
  local_48 = local_res18;
  local_40 = local_res8;
  local_50 = param_1;
  FUN_14388a670(&local_58,lVar6 + 0x60,DAT_146a62c88,1,1);
  uVar16 = uVar14;
  if (0 < (int)param_1[0x2c]) {
    do {
      uVar4 = local_res18[0];
      local_98 = *(longlong *)(uVar14 + param_1[0x2b]);
      uStack_90 = ((longlong *)(uVar14 + param_1[0x2b]))[1];
      cVar5 = FUN_1438b3c20(&local_98);
      if (cVar5 == '\0') {
        puVar11 = (undefined8 *)FUN_1438afee0(&local_98);
      }
      else {
        puVar11 = (undefined8 *)(**(code **)(*param_1 + 0x3d8))(param_1,&local_98,uVar4);
      }
      if (puVar11 != (undefined8 *)0x0) {
        FUN_14388a670(&local_58,puVar11 + 1,*puVar11,1,1);
      }
      uVar15 = (int)uVar16 + 1;
      uVar14 = uVar14 + 0x10;
      uVar16 = (ulonglong)uVar15;
    } while ((int)uVar15 < (int)param_1[0x2c]);
  }
  if (local_78[2] != 0) {
    FUN_141c537c0();
  }
  if (local_78[0] != 0) {
    FUN_141c537c0();
  }
  return;
}

