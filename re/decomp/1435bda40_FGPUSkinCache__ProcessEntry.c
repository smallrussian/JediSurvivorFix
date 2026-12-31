// 1435bda40  FGPUSkinCache::ProcessEntry  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__ProcessEntry
               (longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
               longlong param_5,longlong param_6,longlong param_7,longlong param_8,
               undefined8 *param_9,longlong *param_10,undefined8 *param_11,undefined4 param_12,
               undefined4 param_13,uint param_14,int param_15,char param_16,longlong *param_17,
               ulonglong *param_18)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined2 uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  longlong *plVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  uint uVar26;
  undefined8 *puVar27;
  longlong lVar28;
  bool bVar29;
  float fVar30;
  undefined1 auStack_1e8 [32];
  longlong local_1c8;
  undefined8 *local_1c0;
  longlong *local_1b8;
  undefined4 local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined1 local_198;
  uint local_194;
  undefined **local_190;
  undefined **local_188;
  ulonglong local_180;
  undefined8 local_178;
  undefined1 local_170;
  int local_168;
  longlong *local_160;
  int local_158;
  longlong local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  longlong local_138;
  longlong local_130;
  longlong *local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  longlong *local_110;
  longlong local_108;
  undefined8 local_100;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 local_d8 [64];
  longlong local_98;
  undefined ***local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined8 local_68;
  undefined4 local_60;
  ulonglong local_58;
  
  local_58 = DAT_14675c458 ^ (ulonglong)auStack_1e8;
  local_148 = param_9;
  local_138 = param_8;
  local_110 = param_17;
  local_158 = *(int *)(param_5 + 0x38);
  local_150 = CONCAT44(local_150._4_4_,*(undefined4 *)(param_5 + 0x10));
  local_130 = param_6;
  local_128 = param_10;
  local_194 = param_14;
  local_168 = param_15;
  local_108 = *(longlong *)(**(longlong **)(param_6 + 0x40) + (longlong)param_15 * 8);
  local_140 = param_3;
  local_118 = param_4;
  local_100 = param_2;
  if (*(int *)(local_108 + 0xd0) == -1) {
    if (*param_18 != 0) {
      FGPUSkinCache__Release_entry_();
      *param_18 = 0;
    }
    goto LAB_1435be73e;
  }
  uVar24 = 0;
  if (*(int *)(param_1 + 0xe8) < DAT_146a4df48) {
    *(int *)(param_1 + 0xe8) = DAT_146a4df48;
    uVar12 = uVar24;
    uVar11 = uVar24;
    if (0 < *(int *)(param_1 + 0xc0)) {
      do {
        uVar26 = (int)uVar11 + 1;
        *(undefined4 *)(*(longlong *)(uVar12 + *(longlong *)(param_1 + 0xb8)) + 0x98) = 0xffffffff;
        uVar12 = uVar12 + 8;
        uVar11 = (ulonglong)uVar26;
      } while ((int)uVar26 < *(int *)(param_1 + 0xc0));
    }
    uVar12 = uVar24;
    uVar11 = uVar24;
    if (0 < *(int *)(param_1 + 0xf8)) {
      do {
        plVar22 = (longlong *)(*(longlong *)(param_1 + 0xf0) + uVar11);
        if (*plVar22 != 0) {
          piVar1 = (int *)(*plVar22 + 8);
          LOCK();
          iVar25 = *piVar1;
          if (iVar25 == 0) {
            *piVar1 = 0;
            iVar25 = 0;
          }
          UNLOCK();
          if ((iVar25 == 1) && (*(char *)((longlong)plVar22 + 0x1c) != '\0')) {
            lVar28 = *plVar22;
            if (*(char *)(lVar28 + 0x11) != '\0') {
              if (DAT_146a0504c != '\0') {
                (**(code **)(*DAT_146a132d8 + 0x6a0))(DAT_146a132d8,lVar28);
              }
              *(undefined1 *)(lVar28 + 0x11) = 0;
            }
            *(undefined1 *)((longlong)plVar22 + 0x1c) = 0;
          }
        }
        *(undefined4 *)(plVar22 + 3) = 0;
        FUN_140d52e20(plVar22,0);
        FUN_140d52e20(plVar22 + 1);
        FUN_140d52e20(plVar22 + 2);
        uVar26 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar26;
        uVar11 = uVar11 + 0x20;
      } while ((int)uVar26 < *(int *)(param_1 + 0xf8));
    }
    param_10 = local_128;
    param_3 = local_140;
    param_14 = local_194;
    FUN_1435c3c00(param_1 + 0xf0,0,0);
  }
  uVar12 = *param_18;
  bVar29 = false;
  if (uVar12 == 0) {
LAB_1435bdc9c:
    iVar25 = DAT_14650b120;
    if (0 < DAT_146a4b4c8) {
      iVar25 = 1;
    }
    iVar20 = *(int *)(param_3 + 0x33);
    fVar30 = DAT_14650b170 * 1024.0 * 1024.0;
    local_198 = 0 < iVar25;
    lVar28 = 0;
    if ((9.223372e+18 <= fVar30) && (fVar30 = fVar30 - 9.223372e+18, fVar30 < 9.223372e+18)) {
      lVar28 = -0x8000000000000000;
    }
    uVar26 = iVar20 * 8;
    uVar11 = uVar24;
    uVar12 = uVar24;
    if ((0 < iVar25) && (uVar12 = (ulonglong)uVar26, 0 < DAT_146a4b4d4)) {
      uVar11 = (ulonglong)uVar26;
    }
    lVar23 = uVar11 + uVar12 + (ulonglong)(uint)(iVar20 * 0x18);
    if ((*(char *)(param_1 + 0xec) != '\0') &&
       ((ulonglong)((longlong)fVar30 + lVar28) <=
        (ulonglong)(*(longlong *)(param_1 + 0xd8) + lVar23))) {
      *(longlong *)(param_1 + 0xe0) = *(longlong *)(param_1 + 0xe0) + lVar23;
      goto LAB_1435be73e;
    }
    lVar28 = FUN_141aeba70(0x88);
    if (lVar28 == 0) {
      local_160 = (longlong *)0x0;
    }
    else {
      local_160 = (longlong *)FGPUSkinCache__AllocateBuffers(lVar28,iVar20,local_198);
    }
    iVar25 = *(int *)(param_1 + 0xb0);
    local_128 = (longlong *)CONCAT44(local_128._4_4_,iVar25);
    *(int *)(param_1 + 0xb0) = iVar25 + 1;
    if (*(int *)(param_1 + 0xb4) < iVar25 + 1) {
      FUN_140a5bb30(param_1 + 0xa8,iVar25,1);
      iVar25 = (int)local_128;
    }
    plVar22 = local_160;
    *(longlong **)(*(longlong *)(param_1 + 0xa8) + (longlong)iVar25 * 8) = local_160;
    *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + lVar23;
    if (local_160 == (longlong *)0x0) goto LAB_1435be73e;
    lVar28 = FUN_141aeba70(0xa0);
    uVar12 = uVar24;
    if (lVar28 != 0) {
      local_1c8 = CONCAT44(local_1c8._4_4_,local_168);
      uVar12 = FUN_143597440(lVar28,param_1,local_130,plVar22);
    }
    *param_18 = uVar12;
    iVar25 = *(int *)(param_1 + 0xc0);
    *(int *)(param_1 + 0xc0) = iVar25 + 1;
    if (*(int *)(param_1 + 0xc4) < iVar25 + 1) {
      FUN_140a5bb30(param_1 + 0xb8,iVar25,1);
    }
    bVar29 = true;
    *(ulonglong *)(*(longlong *)(param_1 + 0xb8) + (longlong)iVar25 * 8) = *param_18;
  }
  else {
    if ((*(longlong *)(uVar12 + 0x48) != local_130) || (local_168 != *(int *)(uVar12 + 0x98))) {
      FGPUSkinCache__Release_entry_();
      *param_18 = 0;
      goto LAB_1435bdc9c;
    }
    if (((int)param_14 < 0) || (*(int *)(uVar12 + 0x40) <= (int)param_14)) {
LAB_1435bdc8a:
      bVar29 = true;
    }
    else if ((*(uint *)((longlong)(int)param_14 * 0x160 + 0x40 + *(longlong *)(uVar12 + 0x38)) !=
              param_14) ||
            (*(undefined8 **)((longlong)(int)param_14 * 0x160 + 0x20 + *(longlong *)(uVar12 + 0x38))
             != param_3)) goto LAB_1435bdc8a;
  }
  uVar17 = (uint)(*(int *)(param_7 + 0x34) != 0);
  uVar26 = uVar17 | 2;
  if (*(int *)(param_7 + 0x74) == 0) {
    uVar26 = uVar17;
  }
  *(uint *)(*param_18 + 0x60) = uVar26;
  *(undefined8 *)(*param_18 + 0x78) = *(undefined8 *)(param_7 + 0x18);
  *(undefined8 *)(*param_18 + 0x80) = *(undefined8 *)(param_7 + 0x58);
  if (bVar29) {
    local_1a0 = local_118;
    local_1a8 = local_140;
    local_1b0 = (undefined4)local_150;
    local_1b8 = (longlong *)CONCAT44(local_1b8._4_4_,local_158);
    local_1c0 = local_148;
    local_1c8 = local_138;
    FUN_1435c59f0(*param_18,param_14,*(undefined8 *)(*param_18 + 0x18),
                  (longlong)(int)param_14 * 0xe8 + *(longlong *)(local_108 + 0x10));
  }
  *(char *)(*param_18 + 0x10) = param_16;
  uVar12 = uVar24;
  if (local_138 != 0) {
    puVar18 = *(uint **)(local_138 + 0x20);
    puVar2 = puVar18 + *(int *)(local_138 + 0x28);
    for (; puVar18 != puVar2; puVar18 = puVar18 + 1) {
      if (*puVar18 == param_14) {
        lVar23 = (longlong)(int)param_14 * 0x160;
        *(undefined8 *)(*param_18 + 0x88) = *(undefined8 *)(local_138 + 0x30);
        *(undefined4 *)(*(longlong *)(*param_18 + 0x38) + 0x8c + lVar23) =
             *(undefined4 *)(param_5 + 0x10);
        lVar28 = FUN_14391a140(local_130,local_168);
        iVar25 = ((*(char *)(lVar28 + 0x28) != '\0') + 2) * *(int *)(lVar28 + 0x24);
        *(uint *)(*(longlong *)(*param_18 + 0x38) + 0x88 + lVar23) =
             (uint)(iVar25 * *(int *)(param_5 + 0x10)) >> 2;
        *(int *)(*param_18 + 0x5c) = iVar25;
        FUN_140d52e20(*param_18 + 0x68,*(undefined8 *)(lVar28 + 0x18));
        uVar12 = 1;
        break;
      }
    }
  }
  uVar15 = (undefined2)uVar12;
  if ((local_148 == (undefined8 *)0x0) ||
     (((param_10 != (longlong *)0x0 && ((int)param_10[1] != 0)) &&
      ((int)param_10[1] == (int)param_10[3])))) {
    local_180 = 0;
    local_190 = &PTR_FUN_14581bdd0;
    local_188 = &PTR_FUN_14581be08;
    local_178 = 0;
    local_170 = 1;
    local_128 = (longlong *)0x0;
    uStack_120 = 0;
    if (local_148 == (undefined8 *)0x0) goto LAB_1435bdf75;
    local_138 = local_148[3];
    if (local_138 != 0) {
      LOCK();
      *(int *)(local_138 + 8) = *(int *)(local_138 + 8) + 1;
      UNLOCK();
    }
    FUN_140d52ef0(*param_18 + 0x90,&local_138);
    FUN_140d52250(&local_138);
    uVar26 = *(uint *)(param_10 + 1);
    if ((uint)local_178 < uVar26) {
      uVar16 = (uint)local_178;
      iVar25 = local_178._4_4_;
      if (local_178._4_4_ < (int)uVar26) {
        FUN_142e58b10(&local_180,uVar26,0);
        uVar16 = (uint)local_178;
        iVar25 = local_178._4_4_;
      }
      uVar17 = uVar16 + (uVar26 - uVar16);
      local_178 = CONCAT44(local_178._4_4_,uVar17);
      if (iVar25 < (int)uVar17) {
        FUN_142e065c0(&local_180,uVar16,uVar26 - uVar16 == 1);
        uVar17 = (uint)local_178;
      }
    }
    else {
      uVar17 = (uint)local_178;
      if ((uVar26 < (uint)local_178) && (iVar25 = (uint)local_178 - uVar26, iVar25 != 0)) {
        iVar20 = ((uint)local_178 - iVar25) - uVar26;
        if (iVar20 != 0) {
          uVar12 = local_180;
          if ((local_180 & 1) != 0) {
            uVar12 = (longlong)&local_180 + ((longlong)local_180 >> 1);
          }
          uVar11 = local_180;
          if ((local_180 & 1) != 0) {
            uVar11 = (longlong)&local_180 + ((longlong)local_180 >> 1);
          }
          memmove(uVar11 + (longlong)(int)uVar26 * 0x18,
                  uVar12 + (longlong)(int)(uVar26 + iVar25) * 0x18,(longlong)iVar20 * 0x18);
        }
        local_178 = CONCAT44(local_178._4_4_,(uint)local_178 - iVar25);
        FUN_142e06700(&local_180);
        uVar17 = (uint)local_178;
      }
    }
    uVar12 = local_180;
    if ((local_180 & 1) != 0) {
      uVar12 = (longlong)&local_180 + ((longlong)local_180 >> 1);
    }
    if ((int)param_14 < *(int *)(local_148 + 5)) {
      *(undefined4 *)(*(longlong *)(*param_18 + 0x38) + 0x90 + (longlong)(int)param_14 * 0x160) =
           *(undefined4 *)(local_148[4] + (longlong)(int)param_14 * 8);
      uVar17 = (uint)local_178;
    }
    uVar11 = uVar24;
    uVar13 = uVar24;
    if (0 < (int)param_10[1]) {
      do {
        puVar4 = (undefined4 *)(uVar11 + *param_10);
        uVar7 = puVar4[1];
        uVar10 = *(undefined4 *)(uVar11 + 8 + *param_10);
        uVar6 = *(undefined8 *)(uVar11 + param_10[2]);
        uStack_e4 = *(undefined4 *)(uVar11 + 8 + param_10[2]);
        uStack_ec = (undefined4)uVar6;
        uVar8 = uStack_ec;
        uStack_e8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar26 = (int)uVar13 + 1;
        uVar13 = (ulonglong)(uint)((int)uVar13 * 0x18);
        puVar3 = (undefined4 *)(uVar13 + uVar12);
        uStack_f0 = uVar10;
        *puVar3 = *puVar4;
        puVar3[1] = uVar7;
        puVar3[2] = uVar10;
        puVar3[3] = uVar8;
        *(ulonglong *)(uVar13 + 0x10 + uVar12) = CONCAT44(uStack_e4,uStack_e8);
        uVar11 = uVar11 + 0xc;
        uVar13 = (ulonglong)uVar26;
      } while ((int)uVar26 < (int)param_10[1]);
      uVar17 = (uint)local_178;
    }
    local_68 = 0;
    local_88 = 1;
    local_74 = 1;
    local_90 = &local_188;
    local_98 = 0;
    local_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_60 = 0;
    if ((code *)local_188[3] == FUN_142e52540) {
      iVar25 = uVar17 * 0x18;
    }
    else {
      iVar25 = (*(code *)local_188[3])(&local_188);
    }
    uVar10 = FUN_142da3720(0x10211,local_98 != 0);
    local_1b8 = &local_98;
    local_1c0 = (undefined8 *)CONCAT44(local_1c0._4_4_,uVar10);
    local_1c8._0_4_ = 0x211;
    (**(code **)(*DAT_146a132d8 + 0x4e8))(DAT_146a132d8,&local_118,&DAT_146a06d00,iVar25);
    puVar27 = local_118;
    local_1c0 = (undefined8 *)CONCAT71(local_1c0._1_7_,0x11);
    local_1c8 = CONCAT44(local_1c8._4_4_,8);
    (**(code **)(*DAT_146a132d8 + 0x508))(DAT_146a132d8,&local_148,&DAT_146a06d00,local_118);
    lVar23 = (longlong)(int)param_14 * 0x160;
    local_140 = local_148;
    FUN_140d52e20(*(longlong *)(*param_18 + 0x38) + 0x80 + lVar23);
    *(undefined4 *)(*(longlong *)(*param_18 + 0x38) + 0x94 + lVar23) = param_12;
    uVar6 = param_11[1];
    lVar28 = *(longlong *)(*param_18 + 0x38);
    puVar5 = (undefined8 *)(lVar28 + 0xa0 + lVar23);
    *puVar5 = *param_11;
    puVar5[1] = uVar6;
    uVar6 = param_11[3];
    puVar5 = (undefined8 *)(lVar28 + 0xb0 + lVar23);
    *puVar5 = param_11[2];
    puVar5[1] = uVar6;
    uVar10 = *(undefined4 *)((longlong)param_11 + 0x24);
    uVar7 = *(undefined4 *)(param_11 + 5);
    uVar8 = *(undefined4 *)((longlong)param_11 + 0x2c);
    puVar3 = (undefined4 *)(lVar28 + 0xc0 + lVar23);
    *puVar3 = *(undefined4 *)(param_11 + 4);
    puVar3[1] = uVar10;
    puVar3[2] = uVar7;
    puVar3[3] = uVar8;
    uVar10 = *(undefined4 *)((longlong)param_11 + 0x34);
    uVar7 = *(undefined4 *)(param_11 + 7);
    uVar8 = *(undefined4 *)((longlong)param_11 + 0x3c);
    puVar3 = (undefined4 *)(lVar28 + 0xd0 + lVar23);
    *puVar3 = *(undefined4 *)(param_11 + 6);
    puVar3[1] = uVar10;
    puVar3[2] = uVar7;
    puVar3[3] = uVar8;
    lVar28 = *(longlong *)(*param_18 + 0x38);
    puVar14 = (undefined8 *)FUN_140a8b860(param_11,local_d8);
    uVar6 = puVar14[1];
    puVar5 = (undefined8 *)(lVar23 + 0xe0 + lVar28);
    *puVar5 = *puVar14;
    puVar5[1] = uVar6;
    uVar6 = puVar14[3];
    puVar5 = (undefined8 *)(lVar23 + 0xf0 + lVar28);
    *puVar5 = puVar14[2];
    puVar5[1] = uVar6;
    uVar10 = *(undefined4 *)((longlong)puVar14 + 0x24);
    uVar7 = *(undefined4 *)(puVar14 + 5);
    uVar8 = *(undefined4 *)((longlong)puVar14 + 0x2c);
    puVar3 = (undefined4 *)(lVar23 + 0x100 + lVar28);
    *puVar3 = *(undefined4 *)(puVar14 + 4);
    puVar3[1] = uVar10;
    puVar3[2] = uVar7;
    puVar3[3] = uVar8;
    uVar6 = puVar14[7];
    puVar5 = (undefined8 *)(lVar23 + 0x110 + lVar28);
    *puVar5 = puVar14[6];
    puVar5[1] = uVar6;
    uVar15 = 2;
    *(bool *)(*param_18 + 0x9c) =
         local_158 < *(int *)(*(longlong *)(*(longlong *)(*param_18 + 0x38) + 0x38 + lVar23) + 0x20)
    ;
  }
  else {
LAB_1435bdf75:
    uStack_120 = 0;
    local_128 = (longlong *)0x0;
    local_170 = 1;
    local_178 = 0;
    local_180 = 0;
    local_188 = &PTR_FUN_14581be08;
    local_190 = &PTR_FUN_14581bdd0;
    puVar27 = (undefined8 *)0x0;
    local_140 = (undefined8 *)0x0;
  }
  local_150 = (longlong)(int)param_14 * 0x160;
  *(undefined2 *)(*(longlong *)(*param_18 + 0x38) + 0x44 + local_150) = uVar15;
  local_160 = (longlong *)*param_18;
  if (local_160 != local_110) {
    iVar25 = (int)local_160[1];
    if (iVar25 != 0) {
      plVar22 = (longlong *)(*local_160 + 0x10);
      do {
        if (*plVar22 != 0) {
          FUN_141c537c0();
        }
        plVar22 = plVar22 + 4;
        iVar25 = iVar25 + -1;
      } while (iVar25 != 0);
    }
    plVar22 = local_160;
    iVar25 = (int)local_110[1];
    lVar28 = *local_110;
    *(int *)(local_160 + 1) = iVar25;
    if ((iVar25 == 0) && (*(int *)((longlong)local_160 + 0xc) == 0)) {
      *(undefined4 *)((longlong)local_160 + 0xc) = 0;
      param_14 = local_194;
    }
    else {
      FUN_140ab9dc0(local_160,iVar25);
      lVar23 = *plVar22;
      param_14 = local_194;
      for (; local_194 = param_14, iVar25 != 0; iVar25 = iVar25 + -1) {
        *(undefined8 *)(lVar23 + 0x10) = 0;
        *(undefined8 *)(lVar23 + 0x18) = 0;
        uVar26 = *(int *)(lVar28 + 0x18) + 0x1fU & 0xffffffe0;
        if (0 < (int)uVar26) {
          uVar17 = 0x80;
          if (0x7f < (int)uVar26) {
            uVar17 = uVar26;
          }
          *(uint *)(lVar23 + 0x1c) = uVar17;
          FUN_140a5b2e0(lVar23,0);
        }
        iVar20 = *(int *)(lVar28 + 0x18);
        *(int *)(lVar23 + 0x18) = iVar20;
        if (iVar20 != 0) {
          lVar21 = lVar28;
          if (*(longlong *)(lVar28 + 0x10) != 0) {
            lVar21 = *(longlong *)(lVar28 + 0x10);
          }
          lVar19 = lVar23;
          if (*(longlong *)(lVar23 + 0x10) != 0) {
            lVar19 = *(longlong *)(lVar23 + 0x10);
          }
          memcpy(lVar19,lVar21,(ulonglong)(iVar20 + 0x1fU >> 5) << 2);
        }
        lVar23 = lVar23 + 0x20;
        lVar28 = lVar28 + 0x20;
        param_14 = local_194;
      }
    }
  }
  uVar6 = local_100;
  uVar12 = *param_18;
  if (*(char *)(param_1 + 0xed) == '\0') {
    local_1c0 = (undefined8 *)0x0;
    local_1c8._0_4_ = param_13;
    FUN_1435bd430(param_1,local_100,uVar12,param_14);
    local_1c8 = CONCAT44(local_1c8._4_4_,param_13);
    FGPUSkinCache__DispatchUpdateSkinning(param_1,uVar6,uVar12,param_14);
    FUN_1435ce5c0(uVar12,param_14);
    if (*(longlong *)(*(longlong *)(uVar12 + 0x38) + 0x30 + local_150) != 0) {
      FGPUSkinCache__DispatchUpdateSkinTangents(param_1,uVar6,uVar12,param_14);
    }
  }
  else {
    if ((*(char *)(local_130 + 0x39) == '\0') || (uVar26 = 0x40000000, param_16 == '\0')) {
      uVar26 = 0;
    }
    uVar17 = 0;
    if (*(longlong *)(local_130 + 0x128) != 0) {
      uVar17 = (uint)(*(byte *)(*(longlong *)(local_130 + 0x128) + 0x138) >> 1);
    }
    iVar25 = *(int *)(param_1 + 0xd0);
    lVar28 = (longlong)iVar25;
    *(int *)(param_1 + 0xd0) = iVar25 + 1;
    if (*(int *)(param_1 + 0xd4) < iVar25 + 1) {
      FUN_140a5bbc0(param_1 + 200,iVar25,1);
    }
    lVar23 = *(longlong *)(param_1 + 200);
    *(ulonglong *)(lVar23 + lVar28 * 0x18) = uVar12;
    *(longlong *)(lVar23 + 8 + lVar28 * 0x18) = local_108;
    *(undefined4 *)(lVar23 + 0x10 + lVar28 * 0x18) = param_13;
    *(uint *)(lVar23 + 0x14 + lVar28 * 0x18) = uVar17 << 0x1f | param_14 & 0x3fffffff | uVar26;
  }
  FUN_141c053a0(&local_180);
  puVar5 = local_140;
  local_188 = &PTR_LAB_144dd5ef0;
  local_190 = &PTR_FUN_14531a108;
  if (local_140 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(local_140 + 1);
    iVar25 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar25 == 1) {
      if ((*(char *)(local_140 + 2) == '\0') &&
         ((DAT_146a05058 != '\0' ||
          (cVar9 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(), cVar9 == '\0')))) {
        LOCK();
        bVar29 = *(int *)((longlong)puVar5 + 0xc) == 0;
        if (bVar29) {
          *(int *)((longlong)puVar5 + 0xc) = 1;
        }
        UNLOCK();
        if (bVar29) {
          uVar26 = FUN_141c06020();
          uVar12 = uVar24;
          if (uVar26 != 0) {
            uVar12 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar26 >> 0xe) * 8) +
                     (ulonglong)(uVar26 & 0x3fff) * 0x18;
          }
          *(undefined8 **)(uVar12 + 8) = puVar5;
          FUN_140a5aff0(&DAT_146a064c0);
        }
      }
      else {
        (**(code **)*puVar5)(puVar5,1);
      }
    }
  }
  if (puVar27 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar27 + 1);
    iVar25 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar25 == 1) {
      if ((*(char *)(puVar27 + 2) == '\0') &&
         ((DAT_146a05058 != '\0' ||
          (cVar9 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(), cVar9 == '\0')))) {
        LOCK();
        bVar29 = *(int *)((longlong)puVar27 + 0xc) == 0;
        if (bVar29) {
          *(int *)((longlong)puVar27 + 0xc) = 1;
        }
        UNLOCK();
        if (bVar29) {
          uVar26 = FUN_141c06020();
          if (uVar26 != 0) {
            uVar24 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar26 >> 0xe) * 8) +
                     (ulonglong)(uVar26 & 0x3fff) * 0x18;
          }
          *(undefined8 **)(uVar24 + 8) = puVar27;
          FUN_140a5aff0(&DAT_146a064c0,uVar26);
        }
      }
      else {
        (**(code **)*puVar27)(puVar27,1);
      }
    }
  }
LAB_1435be73e:
  FUN_144ba54c0(local_58 ^ (ulonglong)auStack_1e8);
  return;
}

