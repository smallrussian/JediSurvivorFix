// 1438a6d30  FUN_1438a6d30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a6d30(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  uint uVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 auStack_118 [40];
  undefined1 local_f0 [24];
  longlong *local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [16];
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [8];
  longlong *local_90;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_118;
  *(undefined4 *)(param_1 + 2) = 3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  FUN_140bd46c0(param_1 + 5,param_2 + 2);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((longlong)param_2 + 0x44);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0xffffffff;
  *(byte *)(param_1 + 0xc) = *(byte *)((longlong)param_2 + 0x54) & 1;
  *(byte *)((longlong)param_1 + 0x61) = (byte)(*(uint *)((longlong)param_2 + 0x54) >> 1) & 1;
  *(byte *)((longlong)param_1 + 0x62) = (byte)(*(uint *)((longlong)param_2 + 0x54) >> 2) & 1;
  uVar11 = *(uint *)((longlong)param_2 + 0x54);
  *(undefined1 *)((longlong)param_1 + 100) = 0;
  *(byte *)((longlong)param_1 + 99) = (byte)(uVar11 >> 3) & 1;
  param_1[0xd] = 2;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xb);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  uVar2 = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)(param_1 + 0x13) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0xffffffffbf800000;
  *(undefined4 *)((longlong)param_1 + 0x73) = 0;
  *(undefined1 *)((longlong)param_1 + 0x71) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if ((((DAT_1468dd9e8 == '\0') || (iVar9 = GetCurrentThreadId(), iVar9 == DAT_1468dd9d8)) &&
      ((longlong *)param_1[4] != (longlong *)0x0)) &&
     (lVar12 = (**(code **)(*(longlong *)param_1[4] + 0x398))(), lVar12 != 0)) {
    local_d8 = (longlong *)param_1[4];
    local_d0 = 0;
    local_c8 = 0;
    local_b0 = (undefined1 *)0x0;
    local_a8 = 0x8000000000;
    uStack_a0 = 0xffffffff;
    if (&local_d0 != (longlong *)(lVar12 + 200)) {
      iVar9 = *(int *)(lVar12 + 0xd0);
      FUN_141846e00(&local_d0,iVar9);
      uVar16 = local_c8 & 0xffffffff;
      iVar10 = (int)local_c8 + iVar9;
      local_c8 = CONCAT44(local_c8._4_4_,iVar10);
      if (local_c8._4_4_ < iVar10) {
        FUN_140a5bb30(&local_d0,uVar16,iVar9 == 1);
      }
      uStack_a0 = *(undefined8 *)(lVar12 + 0xf8);
      if (local_c0 != (undefined1 *)(lVar12 + 0xd8)) {
        iVar10 = *(int *)(lVar12 + 0xf0);
        uVar11 = local_a8._4_4_;
        local_a8 = (ulonglong)local_a8._4_4_ << 0x20;
        uVar14 = iVar10 + 0x1fU & 0xffffffe0;
        if (((int)uVar11 < (int)uVar14) || (0x80 < (int)uVar11)) {
          uVar11 = 0x80;
          if (0x7f < (int)uVar14) {
            uVar11 = uVar14;
          }
          local_a8 = (ulonglong)uVar11 << 0x20;
          FUN_140a5b2e0(local_c0,0);
          iVar10 = *(int *)(lVar12 + 0xf0);
        }
        local_a8 = CONCAT44(local_a8._4_4_,iVar10);
        if (iVar10 != 0) {
          puVar17 = (undefined1 *)(lVar12 + 0xd8);
          if (*(undefined1 **)(lVar12 + 0xe8) != (undefined1 *)0x0) {
            puVar17 = *(undefined1 **)(lVar12 + 0xe8);
          }
          puVar15 = local_c0;
          if (local_b0 != (undefined1 *)0x0) {
            puVar15 = local_b0;
          }
          memcpy(puVar15,puVar17,(ulonglong)(iVar10 + 0x1fU >> 5) << 2);
        }
      }
      memcpy(local_d0,*(longlong *)(lVar12 + 200),(longlong)iVar9 << 3);
    }
    cVar7 = FUN_141c5ea30();
    if (cVar7 == '\0') {
      if ((DAT_146a1899c == '\0') &&
         ((DAT_1468dd9e8 == '\0' || (iVar9 = GetCurrentThreadId(), iVar9 == DAT_1468dd9d8)))) {
        FUN_1438a1e30(local_98,&local_d8);
        FUN_142dce7f0();
        (**(code **)(*local_90 + 0x360))(local_90,local_88);
        FUN_142680e00(local_88);
      }
      else {
        plVar13 = (longlong *)FUN_1438ace90(local_f0);
        FUN_1438a1e30(*plVar13 + 0x10,&local_d8);
        lVar3 = *plVar13;
        lVar6 = plVar13[2];
        lVar4 = plVar13[1];
        lVar5 = *(longlong *)(lVar3 + 0x60);
        if (lVar5 != 0) {
          LOCK();
          *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
          UNLOCK();
        }
        FUN_1438be980(lVar3,lVar4,(int)lVar6,1);
        if (lVar5 != 0) {
          LOCK();
          piVar1 = (int *)(lVar5 + 0x48);
          iVar9 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar9 == 1) {
            FUN_141c14e60(lVar5);
          }
        }
      }
    }
    else {
      FUN_142dce7f0();
      (**(code **)(*local_d8 + 0x360))(local_d8,&local_d0);
    }
    uVar16 = local_c8 >> 0x20;
    local_c8 = local_c8 & 0xffffffff00000000;
    if ((int)uVar16 != 0) {
      TArray<8_byte>__ResizeTo(&local_d0,0,0);
    }
    uVar11 = local_a8._4_4_;
    uStack_a0 = 0xffffffff;
    local_a8 = (ulonglong)local_a8._4_4_ << 0x20;
    if (0x80 < uVar11) {
      local_a8 = 0x8000000000;
      FUN_140a5b2e0(local_c0,0);
    }
    if (local_b0 != (undefined1 *)0x0) {
      FUN_141c537c0();
    }
    if (local_d0 != 0) {
      FUN_141c537c0();
    }
    *(byte *)((longlong)param_1 + 0x71) = *(byte *)(lVar12 + 0x133) >> 1 & 1;
    *(bool *)((longlong)param_1 + 0x72) = 3 < DAT_1468dd9b8 - *(longlong *)(lVar12 + 0x128);
    cVar7 = FUN_143649f80(lVar12);
    if (cVar7 != '\0') {
      *(byte *)((longlong)param_1 + 0x73) = *(byte *)(lVar12 + 0x133) >> 2 & 1;
      *(byte *)((longlong)param_1 + 0x74) = *(byte *)(lVar12 + 0x133) >> 3 & 1;
    }
    *(bool *)((longlong)param_1 + 0x75) = *(ulonglong *)(lVar12 + 0x680) == DAT_1468dd9b8;
    if ((DAT_1468dd9b8 < *(ulonglong *)(lVar12 + 0x680)) ||
       (*(ulonglong *)(lVar12 + 0x680) + 0xc <= DAT_1468dd9b8)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)((longlong)param_1 + 0x76) = uVar8;
  }
  if (param_1[4] == 0) {
    iVar9 = *(int *)(param_1 + 0xf);
  }
  else {
    iVar9 = *(int *)(param_1[4] + 8);
  }
  if ((iVar9 < 2) && (cVar7 = FUN_1438b3f20(), cVar7 == '\0')) {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) & 0xffefffff;
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_118);
  return;
}

