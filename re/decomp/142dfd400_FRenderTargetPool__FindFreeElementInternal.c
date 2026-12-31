// 142dfd400  FRenderTargetPool::FindFreeElementInternal  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRenderTargetPool__FindFreeElementInternal
               (longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
               longlong param_5,char param_6,char param_7)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 auStack_158 [32];
  uint local_138;
  uint local_130;
  uint local_128;
  uint local_120;
  undefined8 local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  uint local_f8;
  undefined1 local_e8;
  undefined8 local_e0;
  uint local_d8;
  uint local_d0 [2];
  longlong local_c8;
  longlong local_c0;
  undefined8 *local_b8;
  int local_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  longlong local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_158;
  local_88 = *param_4;
  lVar14 = param_4[1];
  auVar2 = *(undefined1 (*) [16])(param_4 + 2);
  local_c0 = param_5;
  local_58 = param_4[6];
  local_68 = param_4[4];
  uStack_60 = param_4[5];
  uStack_80._0_4_ = (int)lVar14;
  uStack_80._4_4_ = (uint)((ulonglong)lVar14 >> 0x20);
  local_78._0_4_ = auVar2._0_4_;
  uStack_a0 = local_78._0_4_;
  local_78._4_4_ = auVar2._4_4_;
  uStack_9c = local_78._4_4_;
  uVar18 = 0;
  local_78._0_12_ = auVar2._0_12_;
  local_78._12_4_ = auVar2._12_4_ & 0xffefffff;
  auVar9 = local_78;
  local_78._8_4_ = auVar2._8_4_;
  local_a8 = (int)uStack_80;
  uStack_a4 = uStack_80._4_4_;
  local_98 = local_78._8_4_;
  local_c8 = param_1;
  local_b8 = param_2;
  local_78 = auVar9;
  if ((int)uStack_80 == 1) {
    uStack_80 = lVar14;
    uVar18 = FUN_141c4bef0(&uStack_a4,0x10);
    lVar14 = uStack_80;
  }
  else if ((int)uStack_80 == 2) {
    local_d0[0] = uStack_80._4_4_;
    uVar18 = CONCAT44(uStack_80._4_4_,uStack_a0);
  }
  uStack_80 = lVar14;
  lVar14 = FUN_141c4c460(local_78 + 0xc,0x1b,(longlong)local_a8 ^ uVar18);
  iVar13 = *(int *)(DAT_146a234d8 + 4);
  local_d8 = 0;
  do {
    uVar21 = *(uint *)(param_1 + 0x28);
    uVar19 = 0;
    if (uVar21 != 0) {
      do {
        if ((((*(longlong *)(*(longlong *)(param_1 + 0x10) + (longlong)(int)uVar19 * 8) == lVar14)
             && (plVar16 = *(longlong **)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar19 * 8)
                , *(char *)((longlong)plVar16 + 0xd4) == '\0')) && ((int)plVar16[0x19] == 1)) &&
           (((-1 < *(int *)((longlong)param_4 + 0x1c) || (iVar13 != 0)) ||
            (iVar10 = (**(code **)(*plVar16 + 0x50))(plVar16), iVar10 == 0)))) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          goto LAB_142dfddef;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar21);
    }
    local_d8 = local_d8 + 1;
  } while (local_d8 == 0);
  lVar15 = FUN_141aeba70(0x1a8);
  if (lVar15 == 0) {
    plVar16 = (longlong *)0x0;
  }
  else {
    plVar16 = (longlong *)FPooledRenderTarget__FPooledRenderTarget(lVar15,param_4,param_1);
    if ((plVar16 != (longlong *)0x0) && (*(char *)((longlong)plVar16 + 0xd4) == '\0')) {
      *(int *)(plVar16 + 0x19) = (int)plVar16[0x19] + 1;
    }
  }
  iVar13 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar13 + 1;
  if (*(int *)(param_1 + 0x2c) < iVar13 + 1) {
    FUN_140a5bb30(param_1 + 0x20,iVar13,1);
  }
  *(longlong **)(*(longlong *)(param_1 + 0x20) + (longlong)iVar13 * 8) = plVar16;
  iVar13 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar13 + 1;
  if (*(int *)(param_1 + 0x1c) < iVar13 + 1) {
    FUN_140a5bb30(param_1 + 0x10,iVar13,1);
  }
  *(longlong *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar13 * 8) = lVar14;
  uVar21 = *(uint *)(param_4 + 4);
  local_58 = local_c0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = *(undefined1 (*) [16])(param_4 + 1);
  local_68 = CONCAT44(1,(int)param_4[3]);
  uStack_60 = uStack_60 & 0xffffffffffffff00;
  local_50 = 0;
  if (param_6 != '\0') goto LAB_142dfddef;
  if ((uVar21 & 0x10005) == 0) {
    uVar19 = *(uint *)(param_4 + 5);
    if (uVar19 == 0) {
LAB_142dfdca1:
      uVar4 = *(undefined1 *)((longlong)param_4 + 0x24);
      uVar21 = uVar21 | *(uint *)((longlong)param_4 + 0x1c) | 8;
      local_d0[0] = (uint)*(byte *)((longlong)param_4 + 0x34);
      local_e8 = uVar4;
      if ((*(byte *)((longlong)param_4 + 0x36) & 1) == 0) {
        local_120 = FUN_142da3780(uVar21,0);
        local_118 = &local_88;
        local_130 = local_d0[0];
        local_138 = CONCAT31(local_138._1_3_,uVar4);
        local_128 = uVar21;
        (**(code **)(*DAT_146a132d8 + 0x640))(DAT_146a132d8,&local_e0,&DAT_146a06d00,uVar19);
      }
      else {
        uVar6 = *(ushort *)((longlong)param_4 + 0x32);
        uVar11 = FUN_142da3780(uVar21,0);
        local_110 = &local_88;
        local_118 = (longlong *)CONCAT44(local_118._4_4_,uVar11);
        local_128 = local_d0[0];
        local_130 = CONCAT31(local_130._1_3_,local_e8);
        local_138 = (uint)uVar6;
        local_120 = uVar21;
        (**(code **)(*DAT_146a132d8 + 0x648))(DAT_146a132d8,&local_e0,&DAT_146a06d00,uVar19);
      }
      puVar17 = (undefined8 *)FUN_140d52e20(plVar16 + 2,local_e0);
      FUN_140d52e20(plVar16 + 1,*puVar17);
      goto LAB_142dfdd79;
    }
    uVar7 = *(uint *)((longlong)param_4 + 0x2c);
    local_d8 = uVar7;
    local_d0[0] = uVar19;
    if (((uVar7 == 0) || ((short)param_4[6] != 0)) ||
       ((*(byte *)((longlong)param_4 + 0x36) & 2) != 0)) {
      if (((uVar7 == 0) || ((short)param_4[6] == 0)) ||
         ((*(byte *)((longlong)param_4 + 0x36) & 2) != 0)) goto LAB_142dfdca1;
      uVar11 = *(undefined4 *)((longlong)param_4 + 0x1c);
      bVar3 = *(byte *)((longlong)param_4 + 0x34);
      uVar4 = *(undefined1 *)((longlong)param_4 + 0x24);
      uVar6 = *(ushort *)(param_4 + 6);
      uVar12 = FUN_142da3780(uVar11,0);
      local_108 = &local_88;
      local_110 = (longlong *)CONCAT44(local_110._4_4_,uVar12);
      local_118 = (longlong *)CONCAT44(local_118._4_4_,uVar11);
      local_120 = (uint)bVar3;
      local_128 = CONCAT31(local_128._1_3_,uVar4);
      local_130 = (uint)uVar6;
      local_138 = uVar7;
      (**(code **)(*DAT_146a132d8 + 0x5d8))(DAT_146a132d8,&local_e0,&DAT_146a06d00,local_d0[0]);
      FUN_140d52e20(plVar16 + 2,local_e0);
      FUN_140d52250(&local_e0);
      lVar14 = local_c8;
    }
    else {
      uVar11 = *(undefined4 *)((longlong)param_4 + 0x1c);
      bVar3 = *(byte *)((longlong)param_4 + 0x35);
      bVar5 = *(byte *)((longlong)param_4 + 0x34);
      uVar4 = *(undefined1 *)((longlong)param_4 + 0x24);
      uVar12 = FUN_142da3780(uVar11,0);
      local_108 = &local_88;
      local_110 = (longlong *)CONCAT44(local_110._4_4_,uVar12);
      local_118 = (longlong *)CONCAT44(local_118._4_4_,uVar11);
      local_120 = (uint)bVar3;
      local_128 = (uint)bVar5;
      local_130 = CONCAT31(local_130._1_3_,uVar4);
      local_138 = local_d8;
      (**(code **)(*DAT_146a132d8 + 0x5c0))(DAT_146a132d8,&local_e0,&DAT_146a06d00,local_d0[0]);
      FUN_140d52e20(plVar16 + 2,local_e0);
      FUN_140d52250(&local_e0);
      lVar14 = local_c8;
    }
  }
  else {
    uVar19 = *(uint *)(param_4 + 5);
    local_d8 = uVar19;
    if (uVar19 != 0) {
      uVar7 = *(uint *)((longlong)param_4 + 0x2c);
      local_d0[0] = uVar7;
      if (((uVar7 != 0) && ((short)param_4[6] == 0)) &&
         (bVar3 = *(byte *)((longlong)param_4 + 0x36), (bVar3 & 2) == 0)) {
        local_e8 = *(undefined1 *)((longlong)param_4 + 0x24);
        plVar1 = plVar16 + 2;
        local_108 = plVar16 + 1;
        uVar8 = *(uint *)((longlong)param_4 + 0x1c);
        local_138 = (uint)*(byte *)((longlong)param_4 + 0x34);
        uVar20 = (uint)*(byte *)((longlong)param_4 + 0x35);
        local_d8 = local_138;
        if ((bVar3 & 1) == 0) {
          local_120 = uVar20;
          if ((uVar20 < 2) || ((bVar3 & 8) != 0)) {
            if ((bVar3 >> 2 & 1) != 0) goto LAB_142dfd71a;
          }
          else {
            lVar14 = (longlong)DAT_146a05024;
            if (((DAT_146a05024 != 0xb) && (DAT_146a05024 != 0x1e)) &&
               (((*(longlong *)(&DAT_146a06710 + lVar14 * 0x14) != DAT_146a066f0 ||
                 (((&DAT_146a0671c)[lVar14 * 0x14] & 1) == 0)) &&
                ((DAT_146a05024 != 0x18 &&
                 ((*(uint *)(&DAT_146a0671c + lVar14 * 0x14) >> 4 & 1) == 0)))))) {
LAB_142dfd71a:
              local_108 = &local_88;
              local_110._0_4_ = 0x30;
              local_118._0_4_ = uVar8 | uVar21;
              local_128 = (uint)*(byte *)((longlong)param_4 + 0x34);
              local_138 = uVar7;
              local_130._0_1_ = local_e8;
              (**(code **)(*DAT_146a132d8 + 0x5c0))(DAT_146a132d8,&local_e0,&DAT_146a06d00,uVar19);
              FUN_140d52ef0(plVar16 + 1,&local_e0);
              FUN_140d52250(&local_e0);
              local_108 = &local_88;
              local_110 = (longlong *)CONCAT44(local_110._4_4_,0x30);
              local_118 = (longlong *)CONCAT44(local_118._4_4_,(uVar21 & 4) << 0x18 | 10 | uVar8);
              local_120 = 1;
              local_128 = local_d8;
              local_130 = CONCAT31(local_130._1_3_,local_e8);
              local_138 = local_d0[0];
              (**(code **)(*DAT_146a132d8 + 0x5c0))(DAT_146a132d8,&local_e0,&DAT_146a06d00,uVar19);
              FUN_140d52ef0(plVar1,&local_e0);
              FUN_140d52250(&local_e0);
              goto LAB_142dfd8d1;
            }
          }
          local_108 = &local_88;
          local_110 = (longlong *)CONCAT44(local_110._4_4_,0x30);
          local_118 = (longlong *)(CONCAT44(local_118._4_4_,uVar8 | uVar21) | 8);
          local_130 = CONCAT31(local_130._1_3_,local_e8);
          local_128 = local_138;
          local_138 = uVar7;
          local_d8 = local_128;
          (**(code **)(*DAT_146a132d8 + 0x5c0))(DAT_146a132d8,local_d0,&DAT_146a06d00,uVar19);
          puVar17 = (undefined8 *)FUN_140d52ef0(plVar1,local_d0);
          FUN_140d52e20(plVar16 + 1,*puVar17);
          FUN_140d52250(local_d0);
        }
        else {
          local_110 = &local_88;
          local_118 = (longlong *)(CONCAT71(local_118._1_7_,bVar3 >> 3) & 0xffffffffffffff01);
          local_120 = CONCAT31(local_120._1_3_,bVar3 >> 2) & 0xffffff01;
          local_130 = uVar8;
          local_128 = uVar21;
          local_100 = plVar1;
          local_f8 = uVar20;
          FUN_142e04be0(uVar19,uVar7,*(undefined2 *)((longlong)param_4 + 0x32),local_e8);
        }
LAB_142dfd8d1:
        lVar14 = local_c8;
        if (((DAT_146a05024 == 4) ||
            ((*(uint *)(&DAT_146a0671c + (longlong)DAT_146a05024 * 0x14) >> 0x11 & 1) != 0)) &&
           ((*(byte *)((longlong)param_4 + 0x36) & 0x20) != 0)) {
          (**(code **)(*DAT_146a132d8 + 0x630))(DAT_146a132d8,&local_e0,&DAT_146a06d00,plVar16[1]);
          FUN_140d52ef0(plVar16 + 0xc,&local_e0);
          FUN_140d52250(&local_e0);
        }
        if ((*(byte *)((longlong)param_4 + 0x36) & 0x40) != 0) {
          (**(code **)(*DAT_146a132d8 + 0x638))(DAT_146a132d8,&local_e0,&DAT_146a06d00,plVar16[1]);
          FUN_140d52ef0(plVar16 + 0xd,&local_e0);
          FUN_140d52250(&local_e0);
        }
        goto LAB_142dfdd83;
      }
      if (((uVar7 != 0) && ((short)param_4[6] != 0)) &&
         ((*(byte *)((longlong)param_4 + 0x36) & 2) == 0)) {
        uVar21 = uVar21 | *(uint *)((longlong)param_4 + 0x1c);
        bVar3 = *(byte *)((longlong)param_4 + 0x34);
        uVar4 = *(undefined1 *)((longlong)param_4 + 0x24);
        uVar6 = *(ushort *)(param_4 + 6);
        uVar11 = FUN_142da3780(uVar21,0);
        local_108 = &local_88;
        local_110 = (longlong *)CONCAT44(local_110._4_4_,uVar11);
        local_118 = (longlong *)CONCAT44(local_118._4_4_,uVar21);
        local_120 = (uint)bVar3;
        local_128 = CONCAT31(local_128._1_3_,uVar4);
        local_130 = (uint)uVar6;
        local_138 = uVar7;
        (**(code **)(*DAT_146a132d8 + 0x5d8))(DAT_146a132d8,&local_e0,&DAT_146a06d00,local_d8);
        FUN_140d52e20(plVar16 + 2,local_e0);
        FUN_140d52250(&local_e0);
        FUN_140d52e20(plVar16 + 1,plVar16[2]);
        lVar14 = local_c8;
        goto LAB_142dfdd83;
      }
    }
    local_e8 = *(undefined1 *)((longlong)param_4 + 0x24);
    uVar21 = *(uint *)((longlong)param_4 + 0x1c) | uVar21 | 8;
    local_d0[0] = (uint)*(byte *)((longlong)param_4 + 0x34);
    if ((*(byte *)((longlong)param_4 + 0x36) & 1) == 0) {
      local_120 = FUN_142da3780(uVar21,0);
      local_118 = &local_88;
      local_130 = local_d0[0];
      local_138 = CONCAT31(local_138._1_3_,local_e8);
      local_128 = uVar21;
      (**(code **)(*DAT_146a132d8 + 0x640))(DAT_146a132d8,&local_e0,&DAT_146a06d00,uVar19);
      puVar17 = (undefined8 *)FUN_140d52ef0(plVar16 + 2,&local_e0);
      FUN_140d52e20(plVar16 + 1,*puVar17);
    }
    else {
      uVar6 = *(ushort *)((longlong)param_4 + 0x32);
      uVar11 = FUN_142da3780(uVar21,0);
      local_110 = &local_88;
      local_118 = (longlong *)CONCAT44(local_118._4_4_,uVar11);
      local_128 = local_d0[0];
      local_130 = CONCAT31(local_130._1_3_,local_e8);
      local_138 = (uint)uVar6;
      local_120 = uVar21;
      (**(code **)(*DAT_146a132d8 + 0x648))(DAT_146a132d8,&local_e0,&DAT_146a06d00,local_d8);
      puVar17 = (undefined8 *)FUN_140d52ef0(plVar16 + 2,&local_e0);
      FUN_140d52e20(plVar16 + 1,*puVar17);
    }
LAB_142dfdd79:
    FUN_140d52250(&local_e0);
    lVar14 = param_1;
  }
LAB_142dfdd83:
  if ((*(uint *)(param_4 + 4) & 0x10000) != 0) {
    local_138 = 0;
    (**(code **)(*DAT_146a132d8 + 0x5f8))(DAT_146a132d8,&local_e0,&DAT_146a06d00,plVar16[1]);
    FUN_140d52ef0(plVar16 + 3,&local_e0);
    FUN_140d52250(&local_e0);
  }
  iVar13 = (**(code **)(*plVar16 + 0x20))(plVar16);
  *(int *)(lVar14 + 0x50) = *(int *)(lVar14 + 0x50) + (iVar13 + 0x3ffU >> 10);
  plVar16[0x1f] = plVar16[2];
LAB_142dfddef:
  lVar14 = plVar16[0x19];
  plVar16[0x12] = local_c0;
  *(undefined4 *)((longlong)plVar16 + 0xcc) = 0;
  if (*(char *)((longlong)plVar16 + 0xd4) == '\0') {
    *(int *)(plVar16 + 0x19) = (int)lVar14 + 1;
  }
  if (((param_7 != '\0') && ((int)lVar14 == 1)) &&
     ((lVar14 = plVar16[1], lVar14 != 0 && (*(char *)(lVar14 + 0x11) == '\0')))) {
    if (DAT_146a0504c != '\0') {
      (**(code **)(*DAT_146a132d8 + 0x690))(DAT_146a132d8,lVar14);
    }
    *(undefined1 *)(lVar14 + 0x11) = 1;
  }
  *local_b8 = plVar16;
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_158);
  return;
}

