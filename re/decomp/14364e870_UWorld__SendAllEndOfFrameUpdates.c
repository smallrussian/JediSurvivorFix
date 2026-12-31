// 14364e870  UWorld::SendAllEndOfFrameUpdates  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UWorld__SendAllEndOfFrameUpdates(ulonglong *param_1,undefined8 *param_2)

{
  int *piVar1;
  ulonglong *puVar2;
  byte *pbVar3;
  longlong lVar4;
  bool bVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  ulonglong *puVar21;
  uint uVar22;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_1f8 [32];
  undefined4 local_1d8;
  byte local_1c8;
  undefined1 local_1c7 [7];
  uint local_1c0;
  uint uStack_1bc;
  ulonglong *puStack_1b8;
  undefined4 local_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  ulonglong *local_1a0;
  byte *pbStack_198;
  ulonglong *local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  int local_168;
  int local_164;
  ulonglong *local_160;
  undefined8 *local_158;
  undefined8 local_150;
  uint uStack_148;
  uint uStack_144;
  ulonglong *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 *local_128;
  ulonglong **local_120;
  undefined1 *local_118;
  undefined1 *local_110;
  undefined1 *local_108;
  undefined1 *local_100;
  undefined1 local_f8 [24];
  undefined1 local_e0 [24];
  code *local_c8;
  longlong *local_b8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined **local_68;
  undefined8 uStack_60;
  byte *pbStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_1f8;
  FUN_141d14940("EndOfFrameUpdates");
  FUN_141d15510("EventWait/EndOfFrameUpdates");
  bVar5 = false;
  DAT_14650e1e4 = DAT_14650e1e4 + 1;
  lVar17 = (longlong)(DAT_14650e1d8 + -1);
  if (-1 < DAT_14650e1d8 + -1) {
    lVar15 = lVar17 << 4;
    bVar5 = false;
    do {
      if (((*(int *)(lVar15 + 8 + DAT_14650e1d0) == 0) ||
          (plVar12 = *(longlong **)(lVar15 + DAT_14650e1d0), plVar12 == (longlong *)0x0)) ||
         (cVar7 = (**(code **)(*plVar12 + 0x50))(plVar12,param_1), cVar7 == '\0')) {
        bVar5 = true;
      }
      lVar15 = lVar15 + -0x10;
      lVar17 = lVar17 + -1;
    } while (-1 < lVar17);
  }
  iVar19 = DAT_14650e1d8;
  uVar10 = 0;
  DAT_14650e1e4 = DAT_14650e1e4 + -1;
  if ((bVar5) && (DAT_14650e1e4 < 1)) {
    uVar13 = uVar10;
    uVar18 = uVar10;
    if (0 < DAT_14650e1d8) {
      do {
        if (((*(int *)(uVar18 + 8 + DAT_14650e1d0) == 0) ||
            (*(longlong **)(uVar18 + DAT_14650e1d0) == (longlong *)0x0)) ||
           (cVar7 = (**(code **)(**(longlong **)(uVar18 + DAT_14650e1d0) + 0x28))(), cVar7 != '\0'))
        {
          FUN_140a5b6e0(&DAT_14650e1d0,uVar13,1,1);
        }
        else {
          uVar13 = (ulonglong)((int)uVar13 + 1);
          uVar18 = uVar18 + 0x10;
        }
      } while ((int)uVar13 < DAT_14650e1d8);
    }
    _DAT_14650e1e0 = DAT_14650e1d8 * 2;
    if (DAT_14650e1d8 * 2 < 3) {
      _DAT_14650e1e0 = 2;
    }
    if ((_DAT_14650e1e0 < iVar19) && (DAT_14650e1dc != DAT_14650e1d8)) {
      FUN_140a5c200(&DAT_14650e1d0,DAT_14650e1d8,1);
    }
  }
  if ((((int)param_1[0x60] < 1) && ((int)param_1[0x5e] < 1)) &&
     ((*(byte *)((longlong)param_1 + 0x134) & 4) == 0)) {
    if (param_2 != (undefined8 *)0x0) {
      plVar12 = param_2 + 4;
      if ((longlong *)param_2[2] != (longlong *)0x0) {
        plVar12 = (longlong *)param_2[2];
      }
      uVar9 = (**(code **)(*plVar12 + 8))();
      (*(code *)*param_2)(uVar9);
    }
    goto LAB_14364f159;
  }
  puVar2 = param_1 + 0x53;
  uStack_1bc = 1;
  uVar8 = (uint)param_1[0x58];
  puVar11 = param_1 + 0x55;
  local_1c0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  if (uVar8 != 0) {
    puVar21 = puVar11;
    if ((ulonglong *)param_1[0x57] != (ulonglong *)0x0) {
      puVar21 = (ulonglong *)param_1[0x57];
    }
    uVar14 = (uint)*puVar21;
    uVar13 = uVar10;
    uVar18 = uVar10;
    while (uVar14 == 0) {
      local_1c0 = (int)uVar13 + 1;
      uVar13 = (ulonglong)local_1c0;
      uStack_1a8 = (int)uVar18 + 0x20;
      uVar18 = (ulonglong)uStack_1a8;
      if ((int)(((int)(uVar8 - 1) >> 0x1f & 0x1fU) + (uVar8 - 1)) >> 5 < (int)local_1c0)
      goto LAB_14364eace;
      uVar14 = *(uint *)((longlong)puVar21 + (longlong)(int)local_1c0 * 4);
    }
    uStack_1bc = uVar14 - 1 & uVar14 ^ uVar14;
    uVar13 = (ulonglong)uStack_1bc * 2 | 1;
    lVar17 = 0x3f;
    if (uVar13 != 0) {
      for (; uVar13 >> lVar17 == 0; lVar17 = lVar17 + -1) {
      }
    }
    local_168 = (int)lVar17;
    uStack_1ac = local_168 + -1 + uStack_1a8;
    if ((int)uVar8 < (int)uStack_1ac) {
LAB_14364eace:
      uStack_1ac = uVar8;
    }
  }
  local_1b0 = 0xffffffff;
  uVar14 = (uint)param_1[0x58];
  uStack_188 = CONCAT44(uStack_1bc,local_1c0);
  uStack_178 = CONCAT44(uStack_1ac,0xffffffff);
  uStack_170 = CONCAT44(uStack_1a4,uStack_1a8);
  uVar22 = -1 << ((byte)uVar14 & 0x1f);
  iVar19 = (int)uVar14 >> 5;
  uVar20 = uVar14 & 0xffffffe0;
  uStack_180 = CONCAT44(uVar14,uVar22);
  uStack_148 = local_1c0;
  uStack_144 = uStack_1bc;
  puStack_1b8 = puVar11;
  local_190 = puVar2;
  local_140 = puVar11;
  uStack_138 = uStack_178;
  local_130 = uStack_170;
  local_150 = puVar2;
  uVar9 = uStack_180;
  if (uVar14 != uVar8) {
    puVar21 = puVar11;
    if ((ulonglong *)param_1[0x57] != (ulonglong *)0x0) {
      puVar21 = (ulonglong *)param_1[0x57];
    }
    uVar22 = *(uint *)((longlong)puVar21 + (longlong)iVar19 * 4) & uVar22;
    while (uVar22 == 0) {
      iVar19 = iVar19 + 1;
      uVar20 = uVar20 + 0x20;
      if ((int)(((int)(uVar8 - 1) >> 0x1f & 0x1fU) + (uVar8 - 1)) >> 5 < iVar19) goto LAB_14364eba4;
      uStack_180 = 0xffffffff;
      uVar22 = *(uint *)((longlong)puVar21 + (longlong)iVar19 * 4);
    }
    uVar13 = (ulonglong)(uVar22 - 1 & uVar22 ^ uVar22) * 2 | 1;
    lVar17 = 0x3f;
    if (uVar13 != 0) {
      for (; uVar13 >> lVar17 == 0; lVar17 = lVar17 + -1) {
      }
    }
    local_164 = (int)lVar17;
    iVar19 = local_164 + -1 + uVar20;
    uStack_180 = CONCAT44(iVar19,(undefined4)uStack_180);
    uVar9 = uStack_180;
    if ((int)uVar8 < iVar19) {
LAB_14364eba4:
      uStack_180 = CONCAT44(uVar8,(undefined4)uStack_180);
      uVar9 = uStack_180;
    }
  }
  while( true ) {
    if (((uStack_138._4_4_ == (int)((ulonglong)uVar9 >> 0x20)) && (local_140 == puVar11)) &&
       (local_150 == puVar2)) break;
    plVar12 = *(longlong **)(*local_150 + (longlong)uStack_138._4_4_ * 0x10);
    if (plVar12 != (longlong *)0x0) {
      uVar8 = *(uint *)((longlong)plVar12 + 0xc);
      uVar13 = uVar10;
      if ((int)uVar8 < DAT_146915e84) {
        uVar14 = uVar8 & 0xffff;
        if ((int)uVar8 < 0) {
          uVar8 = uVar8 + 0xffff;
          uVar14 = uVar14 - 0x10000;
        }
        uVar13 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar8 >> 0x10) * 8) +
                 (longlong)(int)uVar14 * 0x18;
      }
      if ((*(uint *)(uVar13 + 8) >> 0x1d & 1) == 0) {
        (**(code **)(*plVar12 + 0x2d8))(plVar12);
      }
      *(byte *)((longlong)plVar12 + 0x10c) = *(byte *)((longlong)plVar12 + 0x10c) & 0xfb;
    }
    uStack_138 = CONCAT44(uStack_138._4_4_,(uint)uStack_138 & ~uStack_144);
    FUN_140a52de0(&uStack_148);
  }
  if ((int)param_1[0x54] != *(int *)((longlong)param_1 + 0x2cc)) {
    FUN_140afb460(puVar2);
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (*(int *)((longlong)param_1 + 0x2a4) < 0) {
      FUN_140a5c200(puVar2,0,0);
    }
    *(undefined4 *)(param_1 + 0x59) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x2cc) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if ((param_1[0x26] & 4) != 0) {
    plVar16 = (longlong *)param_1[0x5d];
    plVar12 = plVar16 + (int)param_1[0x5e];
    for (; plVar16 != plVar12; plVar16 = plVar16 + 1) {
      if ((longlong *)*plVar16 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar16 + 0x2d0))();
      }
    }
    plVar16 = (longlong *)param_1[0x5f];
    plVar12 = plVar16 + (int)param_1[0x60];
    for (; plVar16 != plVar12; plVar16 = plVar16 + 1) {
      if ((longlong *)*plVar16 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar16 + 0x2d0))();
      }
    }
  }
  if ((longlong *)param_1[0x49] != (longlong *)0x0) {
    uVar10 = (**(code **)(*(longlong *)param_1[0x49] + 0x3b8))();
  }
  puVar11 = (ulonglong *)FUN_141aeba70(8);
  *puVar11 = uVar10;
  cVar7 = FUN_141c5ea30();
  if (cVar7 == '\0') {
    if (DAT_146a1899c == '\0') {
      if (DAT_1468dd9e8 != '\0') {
        iVar19 = GetCurrentThreadId();
        if (iVar19 != DAT_1468dd9d8) goto LAB_14364eda7;
      }
      lVar17 = TlsGetValue(DAT_146a142ac);
      if (lVar17 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      uVar9 = FUN_142dce7f0();
      if (*puVar11 != 0) {
        FUN_14359f6e0(*puVar11,uVar9);
      }
    }
    else {
LAB_14364eda7:
      plVar12 = (longlong *)FUN_143643a80(local_f8);
      lVar17 = *plVar12;
      lVar15 = TlsGetValue(DAT_146a142ac);
      uVar8 = DAT_1464b4c9c;
      if (lVar15 != 0) {
        uVar8 = TlsGetValue(DAT_146867ab8);
      }
      *(uint *)(lVar17 + 0x10) = uVar8;
      *(ulonglong **)(lVar17 + 0x18) = puVar11;
      lVar17 = *plVar12;
      lVar6 = plVar12[2];
      lVar15 = plVar12[1];
      lVar4 = *(longlong *)(lVar17 + 0x28);
      if (lVar4 != 0) {
        LOCK();
        *(int *)(lVar4 + 0x48) = *(int *)(lVar4 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140a5c420(lVar17,lVar15,(int)lVar6,1);
      if (lVar4 != 0) {
        LOCK();
        piVar1 = (int *)(lVar4 + 0x48);
        iVar19 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar19 == 1) {
          FUN_141c14e60(lVar4);
        }
      }
    }
  }
  else {
    uVar9 = FUN_142dce7f0();
    if (*puVar11 != 0) {
      FUN_14359f6e0(*puVar11,uVar9);
    }
  }
  local_1c8 = (byte)param_1[0x26] >> 5 & 1;
  *(byte *)(param_1 + 0x26) = (byte)param_1[0x26] | 0x20;
  pbStack_198 = &local_1c8;
  local_68 = &PTR_LAB_144d73560;
  local_c8 = FUN_143641b30;
  uStack_60._0_4_ = SUB84(param_1,0);
  uStack_60._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
  local_b8 = (longlong *)0x0;
  local_a8 = 0x44d73560;
  uStack_a4 = 1;
  uStack_a0 = (undefined4)uStack_60;
  uStack_9c = uStack_60._4_4_;
  uStack_90 = uStack_50;
  uStack_8c = uStack_4c;
  local_1a0 = param_1;
  uStack_60 = param_1;
  pbStack_58 = pbStack_198;
  local_98 = pbStack_198;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_146a537b0) {
    FUN_144ba5290(&DAT_146a537b0);
    if (DAT_146a537b0 == -1) {
      FUN_144ba50f0(&LAB_144c5e710);
      FUN_144ba5230(&DAT_146a537b0);
    }
  }
  iVar19 = (int)param_1[0x5e];
  if (iVar19 != 0) {
    if (DAT_146a537ac < iVar19 + DAT_146a537a8) {
      TArray<8_byte>__ResizeTo(&DAT_146a537a0,iVar19 + DAT_146a537a8,0);
    }
    memcpy(DAT_146a537a0 + (longlong)DAT_146a537a8 * 8,param_1[0x5d],(longlong)iVar19 << 3);
    DAT_146a537a8 = DAT_146a537a8 + iVar19;
  }
  local_160 = param_1;
  local_158 = param_2;
  if (*DAT_146a53618 < 1) {
    FUN_14363e5d0(&local_160);
    local_108 = &LAB_143641b50;
    local_100 = local_1c7;
    FUN_140c3c650(DAT_146a537a8,&local_108,0);
  }
  else {
    local_120 = &local_160;
    local_1d8 = 0x7fffffff;
    local_128 = &LAB_143641bb0;
    local_110 = local_1c7;
    local_118 = &LAB_143641b50;
    FUN_140b669b0(DAT_146a537a8,&local_118,&local_128,2);
  }
  plVar16 = (longlong *)param_1[0x3b];
  plVar12 = plVar16 + (int)param_1[0x3c];
  for (; plVar16 != plVar12; plVar16 = plVar16 + 1) {
    if (*plVar16 != 0) {
      FUN_1436b0c30(*plVar16,0);
    }
  }
  *(byte *)((longlong)param_1 + 0x134) = *(byte *)((longlong)param_1 + 0x134) & 0xfb;
  DAT_146a537a8 = 0;
  if ((DAT_146a537ac < 0) && (DAT_146a537ac != 0)) {
    TArray<8_byte>__ResizeTo(&DAT_146a537a0,0,0);
  }
  local_1a0 = puVar11;
  cVar7 = FUN_141c5ea30();
  if (cVar7 == '\0') {
    if (DAT_146a1899c == '\0') {
      if (DAT_1468dd9e8 != '\0') {
        iVar19 = GetCurrentThreadId();
        if (iVar19 != DAT_1468dd9d8) goto LAB_14364f082;
      }
      lVar17 = TlsGetValue(DAT_146a142ac);
      uVar8 = DAT_1464b4c9c;
      if (lVar17 != 0) {
        uVar8 = TlsGetValue(DAT_146867ab8);
      }
      local_1c0 = uVar8;
      puStack_1b8 = puVar11;
      uVar9 = FUN_142dce7f0();
      FUN_14363e4f0(&puStack_1b8,uVar9);
    }
    else {
LAB_14364f082:
      plVar12 = (longlong *)FUN_143643d40(local_e0);
      lVar17 = *plVar12;
      lVar15 = TlsGetValue(DAT_146a142ac);
      uVar8 = DAT_1464b4c9c;
      if (lVar15 != 0) {
        uVar8 = TlsGetValue(DAT_146867ab8);
      }
      *(uint *)(lVar17 + 0x10) = uVar8;
      *(ulonglong **)(lVar17 + 0x18) = puVar11;
      lVar17 = *plVar12;
      lVar6 = plVar12[2];
      lVar15 = plVar12[1];
      lVar4 = *(longlong *)(lVar17 + 0x28);
      if (lVar4 != 0) {
        LOCK();
        *(int *)(lVar4 + 0x48) = *(int *)(lVar4 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140a5c420(lVar17,lVar15,(int)lVar6,1);
      if (lVar4 != 0) {
        LOCK();
        piVar1 = (int *)(lVar4 + 0x48);
        iVar19 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar19 == 1) {
          FUN_141c14e60(lVar4);
        }
      }
    }
  }
  else {
    uVar9 = FUN_142dce7f0();
    FUN_14363e4f0(&local_1a0,uVar9);
  }
  plVar12 = (longlong *)&local_a8;
  if (local_b8 != (longlong *)0x0) {
    plVar12 = local_b8;
  }
  plVar12 = (longlong *)(**(code **)(*plVar12 + 8))();
  if (local_c8 == FUN_143641b30) {
    pbVar3 = (byte *)(*plVar12 + 0x130);
    *pbVar3 = *pbVar3 ^ (*(char *)plVar12[1] << 5 ^ *(byte *)(*plVar12 + 0x130)) & 0x20;
  }
  else {
    (*local_c8)(plVar12);
  }
  if (local_c8 != (code *)0x0) {
    plVar12 = (longlong *)&local_a8;
    if (local_b8 != (longlong *)0x0) {
      plVar12 = local_b8;
    }
    (**(code **)(*plVar12 + 0x10))();
  }
LAB_14364f159:
  FUN_141d1b1c0();
  FUN_141d1a9b0("EndOfFrameUpdates");
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_1f8);
  return;
}

