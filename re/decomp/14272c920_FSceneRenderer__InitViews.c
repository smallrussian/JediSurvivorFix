// 14272c920  FSceneRenderer::InitViews  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FSceneRenderer__InitViews
               (longlong *param_1,longlong param_2,undefined4 param_3,longlong param_4,
               longlong param_5,longlong param_6,undefined8 param_7,longlong param_8)

{
  undefined2 *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  longlong lVar5;
  undefined1 auVar6 [12];
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong lVar20;
  int *piVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  char cVar24;
  int iVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  undefined ***pppuVar31;
  undefined8 *puVar32;
  uint *puVar33;
  uint uVar34;
  uint *puVar35;
  ulonglong uVar37;
  undefined1 uVar38;
  uint uVar39;
  longlong lVar40;
  int iVar41;
  longlong lVar42;
  longlong *plVar43;
  ulonglong uVar44;
  int iVar45;
  code *pcVar46;
  longlong *plVar47;
  code *pcVar48;
  undefined1 auVar49 [16];
  undefined1 auStack_308 [32];
  longlong local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  longlong *local_2d0;
  longlong *local_2c8;
  char local_2b8;
  char local_2b7;
  longlong local_2b0;
  uint local_2a8;
  undefined2 local_2a4;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  int local_288;
  uint local_284;
  longlong local_280;
  uint local_278;
  uint local_274;
  undefined4 local_270;
  undefined8 local_268;
  longlong lStack_260;
  uint *puStack_258;
  uint uStack_250;
  int iStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  ulonglong local_238;
  uint local_230;
  uint local_22c;
  longlong *local_228;
  uint local_220;
  uint local_21c;
  longlong local_218;
  longlong local_210;
  uint local_208;
  uint uStack_204;
  uint *puStack_200;
  undefined4 local_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  longlong *local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  longlong local_1c0;
  longlong local_1b8;
  longlong local_1b0;
  longlong local_1a8;
  int local_1a0;
  undefined1 local_19c [4];
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  longlong *local_188;
  undefined8 uStack_180;
  uint *local_178;
  uint uStack_170;
  int iStack_16c;
  undefined8 local_168;
  longlong *local_160;
  code *local_158;
  undefined ***local_148;
  undefined **local_138;
  longlong *plStack_130;
  longlong local_128;
  undefined8 uStack_120;
  longlong *local_118;
  int local_110;
  ulonglong local_108;
  uint local_100;
  longlong local_f8;
  longlong local_f0;
  undefined1 local_e8 [24];
  undefined1 local_d0 [24];
  longlong local_b8 [4];
  longlong *local_98;
  int local_90;
  int local_8c;
  longlong local_88 [4];
  longlong *local_68;
  int local_60;
  ulonglong local_58;
  ulonglong uVar36;
  
  local_58 = DAT_14675c458 ^ (ulonglong)auStack_308;
  local_210 = param_6;
  local_1d8 = param_8;
  lVar20 = param_1[1];
  iVar41 = *(int *)(lVar20 + 0x2288);
  local_2a0 = param_2;
  local_240 = param_3;
  local_218 = param_4;
  if (0 < iVar41) {
    iVar16 = (int)param_1[0x211];
    *(int *)(param_1 + 0x211) = iVar16 + iVar41;
    if (*(int *)((longlong)param_1 + 0x108c) < iVar16 + iVar41) {
      FUN_142747e80(param_1 + 0x210,iVar16,iVar41 == 1);
    }
    memset((longlong)iVar16 * 0x80 + param_1[0x210],0,(longlong)iVar41 << 7);
    lVar20 = param_1[1];
  }
  iVar41 = *(int *)(lVar20 + 0x2108);
  plVar19 = (longlong *)0x0;
  iVar16 = (int)param_1[0x1da];
  local_98 = (longlong *)0x0;
  local_90 = 0;
  local_8c = 4;
  _DAT_146a05098 = iVar41;
  *(int *)(param_1 + 0x1da) = iVar16 + iVar41;
  if (*(int *)((longlong)param_1 + 0xed4) < iVar16 + iVar41) {
    FUN_142747860(param_1 + 0x1d9,iVar16,iVar41 == 1);
  }
  memset((longlong)iVar16 + param_1[0x1d9],0,(longlong)iVar41);
  iVar41 = (int)param_1[0x1f];
  if (iVar41 < 1) {
    local_2b8 = '\0';
  }
  else {
    cVar14 = FUN_1438b3dc0(param_1[0x1e]);
    if ((cVar14 != '\0') || (local_2b8 = '\0', *(char *)(param_1[0x1e] + 0x14e9) != '\0')) {
      local_2b8 = '\x01';
    }
    iVar41 = (int)param_1[0x1f];
  }
  plVar18 = plVar19;
  if (iVar41 != 0) {
    plVar18 = (longlong *)param_1[0x1e];
  }
  FUN_14274e7b0(param_1[1],plVar18);
  FUN_142697760(param_1[1]);
  lVar20 = param_1[1];
  local_268 = (longlong *)(lVar20 + 0x2210);
  local_228 = (longlong *)0x0;
  iVar41 = *(int *)(lVar20 + 0x2238);
  puStack_258 = (uint *)(lVar20 + 0x2220);
  local_220 = 0;
  local_21c = 0;
  local_208 = 0;
  uStack_204 = 1;
  iStack_1f4 = 0;
  uStack_1f0 = 0;
  if (iVar41 != 0) {
    puVar33 = puStack_258;
    if (*(uint **)(lVar20 + 0x2230) != (uint *)0x0) {
      puVar33 = *(uint **)(lVar20 + 0x2230);
    }
    uVar15 = *puVar33;
    plVar18 = plVar19;
    plVar43 = plVar19;
    while (uVar15 == 0) {
      local_208 = (int)plVar18 + 1;
      plVar18 = (longlong *)(ulonglong)local_208;
      uStack_1f0 = (int)plVar43 + 0x20;
      plVar43 = (longlong *)(ulonglong)uStack_1f0;
      if ((int)((iVar41 + -1 >> 0x1f & 0x1fU) + iVar41 + -1) >> 5 < (int)local_208)
      goto LAB_14272cb57;
      uVar15 = puVar33[(int)local_208];
    }
    uStack_204 = -uVar15 & uVar15;
    uVar26 = (ulonglong)uStack_204 * 2 | 1;
    lVar20 = 0x3f;
    if (uVar26 != 0) {
      for (; uVar26 >> lVar20 == 0; lVar20 = lVar20 + -1) {
      }
    }
    local_18c = (int)lVar20;
    iStack_1f4 = local_18c + -1 + (int)plVar43;
    if (iVar41 < iStack_1f4) {
LAB_14272cb57:
      iStack_1f4 = iVar41;
    }
  }
  local_1f8 = 0xffffffff;
  lStack_260 = CONCAT44(uStack_204,local_208);
  uStack_250 = 0xffffffff;
  iStack_24c = iStack_1f4;
  uStack_248 = uStack_1f0;
  uStack_244 = uStack_1ec;
  uStack_170 = 0xffffffff;
  iStack_16c = iStack_1f4;
  auVar6._4_8_ = lStack_260;
  auVar6._0_4_ = iStack_1f4;
  auVar49._0_8_ = auVar6._0_8_ << 0x20;
  auVar49._8_4_ = uStack_1f0;
  auVar49._12_4_ = uStack_1ec;
  local_168 = auVar49._8_8_;
  plVar18 = plVar19;
  plVar43 = plVar19;
  lVar20 = local_2a0;
  plVar47 = plVar19;
  puStack_200 = puStack_258;
  local_188 = local_268;
  uStack_180 = lStack_260;
  local_178 = puStack_258;
  local_160 = local_268;
  if (iStack_1f4 < iVar41) {
    do {
      lVar20 = *(longlong *)(*local_188 + (longlong)iStack_16c * 0x10);
      cVar14 = FUN_1425f68e0(lVar20);
      if (cVar14 != '\0') {
        iVar41 = (int)plVar18;
        local_220 = iVar41 + 1;
        if ((int)plVar47 < (int)local_220) {
          FUN_140a5bb30(&local_228,plVar18,1);
          plVar47 = (longlong *)(ulonglong)local_21c;
          plVar43 = local_228;
        }
        plVar18 = (longlong *)(ulonglong)local_220;
        plVar43[iVar41] = lVar20;
      }
      uStack_170 = uStack_170 & ~uStack_180._4_4_;
      FUN_140a52de0(&uStack_180);
      lVar20 = local_2a0;
    } while (iStack_16c < (int)local_178[6]);
    if (0 < (int)plVar18) {
      local_118 = plVar43;
      local_110 = (int)plVar18;
      FUN_14260a0f0(local_2a0,param_1[1],&local_118,1);
    }
  }
  lVar42 = param_1[1];
  if (*(int *)(lVar42 + 0x2218) != *(int *)(lVar42 + 0x2244)) {
    FUN_140afb460(lVar42 + 0x2210);
    *(undefined4 *)(lVar42 + 0x2218) = 0;
    if (*(int *)(lVar42 + 0x221c) < 0) {
      FUN_140a5c200(lVar42 + 0x2210,0,0);
    }
    *(undefined4 *)(lVar42 + 0x2240) = 0xffffffff;
    *(undefined4 *)(lVar42 + 0x2244) = 0;
    *(undefined4 *)(lVar42 + 0x2238) = 0;
  }
  if (plVar43 != (longlong *)0x0) {
    FUN_141c537c0(plVar43);
  }
  lVar42 = local_1d8;
  if (local_1d8 != 0) {
    if (*(int *)(local_1d8 + 0x2aec) < (int)param_1[0x1f]) {
      FUN_142748300(local_1d8,(int)param_1[0x1f],0);
    }
    lVar28 = local_210;
    lVar40 = param_1[0x1e];
    lVar29 = lVar40 + (longlong)(int)param_1[0x1f] * 0x9e60;
    for (; lVar40 != lVar29; lVar40 = lVar40 + 0x9e60) {
      iVar41 = *(int *)(lVar42 + 0x2ae8);
      *(int *)(lVar42 + 0x2ae8) = iVar41 + 1;
      if (*(int *)(lVar42 + 0x2aec) < iVar41 + 1) {
        FUN_142747b70(lVar42,iVar41,1);
      }
      local_2e8 = lVar28;
      lVar20 = lVar42;
      if (*(longlong *)(lVar42 + 0x2ae0) != 0) {
        lVar20 = *(longlong *)(lVar42 + 0x2ae0);
      }
      FUN_142718110(lVar20 + (longlong)iVar41 * 0xab8,param_1[1],param_1,lVar40);
      lVar20 = local_2a0;
    }
  }
  if (DAT_1464cd810 != 0) {
    if (param_1[1] != 0) {
      lVar42 = param_1[0x1e];
      lVar40 = (longlong)(int)param_1[0x1f] * 0x9e60 + lVar42;
      if (lVar42 != lVar40) {
        piVar21 = (int *)(lVar42 + 0x235c);
        do {
          iVar41 = *(int *)(param_1[1] + 0x2288);
          piVar21[-1] = 0;
          if (*piVar21 != iVar41) {
            FUN_142748410(piVar21 + -3,iVar41,0);
          }
          lVar42 = lVar42 + 0x9e60;
          piVar21 = piVar21 + 0x2798;
        } while (lVar42 != lVar40);
      }
    }
    if (((int)param_1[0x236] < 2) && (cVar14 = FUN_1424c8cf0(param_1 + 2), cVar14 != '\0')) {
      uVar38 = 1;
    }
    else {
      uVar38 = 0;
    }
    plVar18 = (longlong *)FUN_14272ffe0(local_e8,0,0xff);
    lVar42 = *plVar18;
    *(longlong *)(lVar42 + 0x10) = param_1[1];
    *(longlong **)(lVar42 + 0x18) = param_1 + 0x1e;
    *(undefined1 *)(lVar42 + 0x20) = uVar38;
    lVar42 = *plVar18;
    lVar29 = plVar18[2];
    lVar40 = plVar18[1];
    lVar28 = *(longlong *)(lVar42 + 0x30);
    if (lVar28 != 0) {
      LOCK();
      *(int *)(lVar28 + 0x48) = *(int *)(lVar28 + 0x48) + 1;
      UNLOCK();
    }
    FUN_142749750(lVar42,lVar40,(int)lVar29,1);
    plVar18 = param_1 + 0x248;
    if (plVar18 == &local_f8) {
      if (lVar28 != 0) {
        LOCK();
        piVar21 = (int *)(lVar28 + 0x48);
        iVar41 = *piVar21;
        *piVar21 = *piVar21 + -1;
        UNLOCK();
        lVar42 = lVar28;
        goto joined_r0x00014272ce7c;
      }
    }
    else {
      lVar42 = *plVar18;
      *plVar18 = lVar28;
      if (lVar42 != 0) {
        LOCK();
        piVar21 = (int *)(lVar42 + 0x48);
        iVar41 = *piVar21;
        *piVar21 = *piVar21 + -1;
        UNLOCK();
joined_r0x00014272ce7c:
        if (iVar41 == 1) {
          FUN_141c14e60(lVar42);
        }
      }
    }
  }
  iVar41 = (int)param_1[0x1f];
  local_2a8 = 0;
  local_2b7 = '\x01';
  if (0 < iVar41) {
    local_1c0 = 0;
    do {
      iVar41 = 0;
      lVar42 = local_1c0 * 0x9e60 + param_1[0x1e];
      lVar20 = *(longlong *)(lVar42 + 8);
      local_290 = 0;
      local_1a8 = local_218;
      if (*(longlong *)(local_218 + 0x17a0) != 0) {
        local_1a8 = *(longlong *)(local_218 + 0x17a0);
      }
      local_1a8 = local_1a8 + (longlong)(int)plVar19 * 0x5e8;
      local_298 = lVar42;
      plVar19 = (longlong *)FUN_1426d2960(param_1[1] + 0x3798,&local_1b8,lVar42);
      lVar40 = local_290;
      if (&local_290 != plVar19) {
        lVar40 = *plVar19;
        *plVar19 = 0;
        if (local_290 != 0) {
          LOCK();
          piVar21 = (int *)(local_290 + 0x48);
          iVar16 = *piVar21;
          *piVar21 = *piVar21 + -1;
          UNLOCK();
          if (iVar16 == 1) {
            local_290 = lVar40;
            FUN_141c14e60();
            lVar40 = local_290;
          }
        }
      }
      local_290 = lVar40;
      if (local_1b8 != 0) {
        LOCK();
        piVar21 = (int *)(local_1b8 + 0x48);
        iVar16 = *piVar21;
        *piVar21 = *piVar21 + -1;
        UNLOCK();
        if (iVar16 == 1) {
          FUN_141c14e60();
        }
      }
      lVar40 = lVar42 + 0x1f60;
      iVar16 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar42 + 0x1f78) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      local_1b0 = lVar40;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x1f7c) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x1f7c) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x1f70) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x1f70);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x1f78) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x1f78) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x1f70) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x1f70);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      iVar16 = *(int *)(param_1[1] + 0x2108);
      iVar17 = *(int *)(lVar42 + 0x2808);
      if (iVar17 < iVar16) {
        *(int *)(lVar42 + 0x2808) = iVar16;
        if (*(int *)(lVar42 + 0x280c) < iVar16) {
          FUN_140f4b3b0(lVar42 + 0x2800,iVar17,
                        CONCAT31((int3)((uint)iVar16 >> 8),iVar16 - iVar17 == 1));
        }
      }
      else if ((iVar16 < iVar17) && (iVar16 != iVar17)) {
        *(int *)(lVar42 + 0x2808) = iVar16;
        FUN_141111910();
      }
      lVar40 = lVar42 + 0x1f80;
      iVar16 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar42 + 0x1f98) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x1f9c) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x1f9c) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x1f90) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x1f90);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x1f98) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x1f98) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x1f90) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x1f90);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      lVar40 = lVar42 + 0x1fa0;
      iVar16 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar42 + 0x1fb8) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x1fbc) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x1fbc) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x1fb0) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x1fb0);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x1fb8) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x1fb8) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x1fb0) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x1fb0);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      iVar16 = *(int *)(lVar42 + 0x2008);
      iVar17 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar42 + 0x2008) = iVar16 + iVar17;
      if (*(int *)(lVar42 + 0x200c) < iVar16 + iVar17) {
        FUN_140eb8030(lVar42 + 0x2000,iVar16,iVar17 == 1);
      }
      memset(*(longlong *)(lVar42 + 0x2000) + (longlong)iVar16 * 8,0,(longlong)iVar17 << 3);
      lVar40 = lVar42 + 0x2010;
      iVar16 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar42 + 0x2028) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x202c) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x202c) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x2020) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x2020);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x2028) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x2028) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x2020) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x2020);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      lVar40 = lVar42 + 0x2050;
      iVar16 = *(int *)(param_1[1] + 0x2fe0);
      *(int *)(lVar42 + 0x2068) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x206c) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x206c) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x2060) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x2060);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x2068) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x2068) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x2060) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x2060);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      lVar40 = lVar42 + 0x2070;
      iVar16 = *(int *)(param_1[1] + 0x2fe0);
      *(int *)(lVar42 + 0x2088) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x208c) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x208c) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x2080) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x2080);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x2088) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x2088) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x2080) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x2080);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      lVar40 = lVar42 + 0x2090;
      iVar16 = *(int *)(param_1[1] + 0x2fe0);
      *(int *)(lVar42 + 0x20a8) = iVar16;
      uVar15 = iVar16 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar42 + 0x20ac) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar40,0,uVar39,4);
          *(uint *)(lVar42 + 0x20ac) = uVar39 << 5;
        }
        lVar28 = lVar40;
        if (*(longlong *)(lVar42 + 0x20a0) != 0) {
          lVar28 = *(longlong *)(lVar42 + 0x20a0);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar42 + 0x20a8) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar42 + 0x20a8) + uVar39;
        iVar16 = (uVar15 & 0x1f) - uVar39;
        if (iVar16 != 0) {
          if (*(longlong *)(lVar42 + 0x20a0) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x20a0);
          }
          puVar33 = (uint *)(lVar40 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar16 & 0x1f);
        }
      }
      plVar19 = (longlong *)(lVar42 + 0x20b0);
      local_2a4 = 0x7f7f;
      uVar15 = *(uint *)(param_1[1] + 0x2108);
      uVar26 = (ulonglong)uVar15;
      iVar16 = 0;
      *(undefined4 *)(lVar42 + 0x20b8) = 0;
      if (*(uint *)(lVar42 + 0x20bc) != uVar15) {
        FUN_1427482e0(plVar19,uVar15,0);
      }
      uVar12 = local_2a4;
      lVar40 = lVar42;
      if (0 < (int)uVar15) {
        do {
          iVar17 = *(int *)(lVar42 + 0x20b8);
          *(int *)(lVar42 + 0x20b8) = iVar17 + 1;
          if (*(int *)(lVar42 + 0x20bc) < iVar17 + 1) {
            FUN_142747b10(plVar19,iVar17,1);
          }
          puVar1 = (undefined2 *)(*plVar19 + (longlong)iVar17 * 2);
          if (puVar1 != (undefined2 *)0x0) {
            *puVar1 = uVar12;
          }
          uVar26 = uVar26 - 1;
          lVar40 = local_298;
        } while (uVar26 != 0);
      }
      lVar42 = lVar40 + 0x1fc0;
      iVar17 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar40 + 0x1fd8) = iVar17;
      uVar15 = iVar17 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar40 + 0x1fdc) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar42,0,uVar39,4);
          *(uint *)(lVar40 + 0x1fdc) = uVar39 << 5;
        }
        lVar28 = lVar42;
        if (*(longlong *)(lVar40 + 0x1fd0) != 0) {
          lVar28 = *(longlong *)(lVar40 + 0x1fd0);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar40 + 0x1fd8) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar40 + 0x1fd8) + uVar39;
        iVar17 = (uVar15 & 0x1f) - uVar39;
        if (iVar17 != 0) {
          if (*(longlong *)(lVar40 + 0x1fd0) != 0) {
            lVar42 = *(longlong *)(lVar40 + 0x1fd0);
          }
          puVar33 = (uint *)(lVar42 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar17 & 0x1f);
        }
      }
      lVar42 = lVar40 + 0x1fe0;
      iVar17 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar40 + 0x1ff8) = iVar17;
      uVar15 = iVar17 + 0x1f;
      uVar39 = uVar15 >> 5;
      if (uVar15 >> 5 != 0) {
        if (*(int *)(lVar40 + 0x1ffc) + 0x1fU >> 5 < uVar39) {
          FUN_1424a95d0(lVar42,0,uVar39,4);
          *(uint *)(lVar40 + 0x1ffc) = uVar39 << 5;
        }
        lVar28 = lVar42;
        if (*(longlong *)(lVar40 + 0x1ff0) != 0) {
          lVar28 = *(longlong *)(lVar40 + 0x1ff0);
        }
        memset(lVar28,0,(ulonglong)uVar39 << 2);
        uVar39 = *(int *)(lVar40 + 0x1ff8) >> 0x1f & 0x1f;
        uVar15 = *(int *)(lVar40 + 0x1ff8) + uVar39;
        iVar17 = (uVar15 & 0x1f) - uVar39;
        if (iVar17 != 0) {
          if (*(longlong *)(lVar40 + 0x1ff0) != 0) {
            lVar42 = *(longlong *)(lVar40 + 0x1ff0);
          }
          puVar33 = (uint *)(lVar42 + (longlong)((int)uVar15 >> 5) * 4);
          *puVar33 = *puVar33 & 0xffffffffU >> (0x20U - (char)iVar17 & 0x1f);
        }
      }
      if (DAT_1464cd810 == 0) {
        iVar17 = *(int *)(param_1[1] + 0x2288);
        *(undefined4 *)(lVar40 + 0x2358) = 0;
        if (*(int *)(lVar40 + 0x235c) != iVar17) {
          FUN_142748410(lVar40 + 0x2350,iVar17,0);
        }
      }
      lVar42 = param_1[1];
      if (*(int *)(lVar40 + 0x218c) < *(int *)(lVar42 + 0x2108)) {
        FUN_140b95ce0(lVar40 + 0x2180,*(int *)(lVar42 + 0x2108),0);
        lVar42 = param_1[1];
      }
      iVar17 = iVar41;
      if (0 < *(int *)(lVar42 + 0x2288)) {
        do {
          if (DAT_1464cd810 != 0) break;
          iVar45 = *(int *)(lVar40 + 0x2358);
          *(int *)(lVar40 + 0x2358) = iVar45 + 1;
          if (*(int *)(lVar40 + 0x235c) < iVar45 + 1) {
            FUN_142747fd0(lVar40 + 0x2350,iVar45,1);
          }
          puVar27 = (undefined8 *)((longlong)iVar45 * 0x78 + *(longlong *)(lVar40 + 0x2350));
          if (puVar27 != (undefined8 *)0x0) {
            *(uint *)(puVar27 + 8) = *(uint *)(puVar27 + 8) & 0xfffffffe;
            *puVar27 = 0;
            puVar27[1] = 0;
            puVar27[4] = 0;
            *(undefined4 *)(puVar27 + 5) = 0;
            *(undefined4 *)((longlong)puVar27 + 0x2c) = 0x80;
            puVar27[6] = 0;
            puVar27[7] = 0;
            puVar27[0xb] = 0;
            *(undefined4 *)(puVar27 + 0xc) = 0;
            *(undefined4 *)((longlong)puVar27 + 100) = 0x80;
            puVar27[0xd] = 0;
            puVar27[0xe] = 0;
          }
          lVar42 = param_1[1];
          iVar17 = iVar17 + 1;
        } while (iVar17 < *(int *)(lVar42 + 0x2288));
      }
      iVar17 = *(int *)(lVar42 + 0x2108);
      plVar19 = (longlong *)(lVar40 + 0x2040);
      iVar45 = *(int *)(lVar40 + 0x204c);
      *(undefined4 *)(lVar40 + 0x2048) = 0;
      if (iVar45 != iVar17) {
        FUN_14231d950(plVar19,iVar17,0);
        iVar45 = *(int *)(lVar40 + 0x204c);
        iVar16 = *(int *)(lVar40 + 0x2048);
      }
      iVar17 = *(int *)(param_1[1] + 0x2108);
      *(int *)(lVar40 + 0x2048) = iVar16 + iVar17;
      if (iVar45 < iVar16 + iVar17) {
        FUN_14231d6e0(plVar19,iVar16,iVar17 == 1);
      }
      memset((longlong)iVar16 * 0x10 + *plVar19,0,(longlong)iVar17 << 4);
      if (lVar20 == 0) {
LAB_14272d84b:
        *(undefined8 *)(lVar40 + 0x98d8) = 0;
      }
      else {
        if (*(int *)(lVar20 + 0x18) < 1) {
LAB_14272d821:
          if (lVar20 == 0) goto LAB_14272d84b;
        }
        else {
          FUN_140c36260(lVar20 + 0x220);
          *(undefined4 *)(lVar20 + 0x228) = 0;
          if (*(int *)(lVar20 + 0x22c) != 0) {
            FUN_140af4df0(lVar20 + 0x220,0,0);
          }
          *(undefined4 *)(lVar20 + 0x250) = 0xffffffff;
          *(undefined4 *)(lVar20 + 0x254) = 0;
          *(undefined4 *)(lVar20 + 0x248) = 0;
          if (*(uint *)(lVar20 + 0x24c) < 0x81) goto LAB_14272d821;
          *(undefined4 *)(lVar20 + 0x24c) = 0x80;
          FUN_140a5b2e0(lVar20 + 0x230,0);
        }
        lVar20 = FUN_1426f4d40(lVar20,lVar40,param_1[1]);
        *(longlong *)(lVar40 + 0x98d8) = lVar20;
        if (lVar20 != 0) {
          *(undefined1 *)((longlong)param_1 + 0x1189) = 1;
        }
      }
      lVar20 = param_1[1];
      if (*(int *)(lVar20 + 0x3710) - *(int *)(lVar20 + 0x373c) < 1) {
        FUN_14272acd0(lVar20 + 0x3700,lVar40);
      }
      else {
        FUN_142750210();
      }
      if ((*(int *)(lVar40 + 0x1470) == 8) && (*(int *)(DAT_1469cee90 + 4) != 0)) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      if ((*(longlong **)(lVar40 + 0x9b10) == (longlong *)0x0) ||
         (cVar14 = (**(code **)(**(longlong **)(lVar40 + 0x9b10) + 0x20))(), cVar14 == '\0')) {
        if (*(int *)(DAT_1469ceda8 + 4) == 0) {
          if (bVar9) {
            FUN_142712490();
            FUN_142713c90(param_1[1],lVar40);
          }
          else {
            FUN_142712980(param_1[1],lVar40);
            FUN_142714440(param_1[1],lVar40);
          }
        }
        else if (bVar9) {
          FUN_142711ab0();
          FUN_142712e70(param_1[1],lVar40);
        }
        else {
          FUN_142711fa0();
          FUN_142713650(param_1[1],lVar40);
        }
      }
      else if (*(int *)(DAT_1469ceda8 + 4) == 0) {
        if (bVar9) {
          FUN_1427110d0();
          FUN_142713c90(param_1[1],lVar40);
        }
        else {
          FUN_1427115c0(param_1[1],lVar40);
          FUN_142714440(param_1[1],lVar40);
        }
      }
      else if (bVar9) {
        FUN_1427106f0();
        FUN_142712e70(param_1[1],lVar40);
      }
      else {
        FUN_142710be0();
        FUN_142713650(param_1[1],lVar40);
      }
      FUN_14274dc70(param_1[1],lVar40);
      lVar42 = local_1b0;
      lVar20 = local_298;
      puVar33 = (uint *)(lVar40 + 0x1f60);
      if ((*(int *)(lVar40 + 0x12b8) != *(int *)(lVar40 + 0x12e4)) &&
         (iVar16 = *(int *)(lVar40 + 0x1f78), iVar16 != 0)) {
        puVar35 = puVar33;
        if (*(uint **)(lVar40 + 0x1f70) != (uint *)0x0) {
          puVar35 = *(uint **)(lVar40 + 0x1f70);
        }
        uVar15 = *puVar35;
        iVar17 = iVar41;
        iVar45 = iVar41;
        while (uVar15 == 0) {
          lVar28 = (longlong)iVar45;
          iVar17 = iVar17 + 0x20;
          iVar45 = iVar45 + 1;
          if ((int)(iVar16 + -1 + (iVar16 + -1 >> 0x1f & 0x1fU)) >> 5 < iVar45) goto LAB_14272db25;
          uVar15 = puVar35[lVar28 + 1];
        }
        uVar15 = -uVar15 & uVar15;
        uVar26 = (ulonglong)uVar15 * 2 | 1;
        lVar28 = 0x3f;
        if (uVar26 != 0) {
          for (; uVar26 >> lVar28 == 0; lVar28 = lVar28 + -1) {
          }
        }
        local_190 = (int)lVar28;
        iVar25 = local_190 + -1 + iVar17;
        if (iVar25 < iVar16) {
          uVar39 = 0xffffffff;
          do {
            if (*(int *)(lVar40 + 0x12b8) != *(int *)(lVar40 + 0x12e4)) {
              iVar16 = *(int *)(*(longlong *)(param_1[1] + 0x2180) + (longlong)iVar25 * 4);
              lVar28 = lVar40 + 0x12e8;
              if (*(longlong *)(lVar40 + 0x12f0) != 0) {
                lVar28 = *(longlong *)(lVar40 + 0x12f0);
              }
              iVar25 = *(int *)(lVar28 + ((longlong)*(int *)(lVar40 + 0x12f8) - 1U &
                                         (longlong)iVar16) * 4);
              if (iVar25 != -1) {
                do {
                  if (*(int *)(*(longlong *)(lVar40 + 0x12b0) + (longlong)iVar25 * 0xc) == iVar16) {
                    puVar35 = puVar33;
                    if (*(uint **)(lVar40 + 0x1f70) != (uint *)0x0) {
                      puVar35 = *(uint **)(lVar40 + 0x1f70);
                    }
                    puVar35[iVar45] = puVar35[iVar45] & ~uVar15;
                    break;
                  }
                  iVar25 = *(int *)(*(longlong *)(lVar40 + 0x12b0) + 4 + (longlong)iVar25 * 0xc);
                } while (iVar25 != -1);
              }
            }
            iVar16 = *(int *)(lVar40 + 0x1f78);
            uVar39 = uVar39 & ~uVar15;
            puVar35 = puVar33;
            if (*(uint **)(lVar40 + 0x1f70) != (uint *)0x0) {
              puVar35 = *(uint **)(lVar40 + 0x1f70);
            }
            uVar15 = puVar35[iVar45] & uVar39;
            while (uVar15 == 0) {
              lVar28 = (longlong)iVar45;
              iVar17 = iVar17 + 0x20;
              iVar45 = iVar45 + 1;
              if ((int)(iVar16 + -1 + (iVar16 + -1 >> 0x1f & 0x1fU)) >> 5 < iVar45)
              goto LAB_14272db25;
              uVar39 = 0xffffffff;
              uVar15 = puVar35[lVar28 + 1];
            }
            uVar15 = -uVar15 & uVar15;
            uVar26 = (ulonglong)uVar15 * 2 | 1;
            lVar28 = 0x3f;
            if (uVar26 != 0) {
              for (; uVar26 >> lVar28 == 0; lVar28 = lVar28 + -1) {
              }
            }
            local_194 = (int)lVar28;
            iVar25 = local_194 + -1 + iVar17;
          } while ((iVar25 <= iVar16) && (iVar25 < iVar16));
        }
      }
LAB_14272db25:
      if (*(char *)(lVar40 + 0x1350) != '\0') {
        uVar15 = 0;
        if (*(int *)(lVar40 + 0x1308) == *(int *)(lVar40 + 0x1334)) {
          uVar15 = 2;
        }
        *(uint *)(lVar40 + 0x916c) = uVar15 | *(uint *)(lVar40 + 0x916c) & 0xfffffffd;
        iVar16 = *(int *)(lVar40 + 0x1f78);
        if (iVar16 != 0) {
          if (*(uint **)(lVar40 + 0x1f70) != (uint *)0x0) {
            puVar33 = *(uint **)(lVar40 + 0x1f70);
          }
          uVar15 = *puVar33;
          iVar17 = iVar41;
          while (uVar15 == 0) {
            lVar28 = (longlong)iVar17;
            iVar41 = iVar41 + 0x20;
            iVar17 = iVar17 + 1;
            if ((int)(iVar16 + -1 + (iVar16 + -1 >> 0x1f & 0x1fU)) >> 5 < iVar17)
            goto LAB_14272dcb1;
            uVar15 = puVar33[lVar28 + 1];
          }
          uVar15 = -uVar15 & uVar15;
          uVar26 = (ulonglong)uVar15 * 2 | 1;
          lVar40 = 0x3f;
          if (uVar26 != 0) {
            for (; uVar26 >> lVar40 == 0; lVar40 = lVar40 + -1) {
            }
          }
          local_198 = (int)lVar40;
          iVar45 = local_198 + -1 + iVar41;
          lVar40 = lVar20;
          if (iVar45 < iVar16) {
            uVar39 = 0xffffffff;
            do {
              piVar21 = (int *)FUN_142737610(lVar20 + 0x1300,local_19c,
                                             *(longlong *)(param_1[1] + 0x2180) +
                                             (longlong)iVar45 * 4);
              if (*piVar21 == -1) {
                lVar28 = lVar42;
                if (*(longlong *)(lVar42 + 0x10) != 0) {
                  lVar28 = *(longlong *)(lVar42 + 0x10);
                }
                puVar33 = (uint *)(lVar28 + (longlong)iVar17 * 4);
                *puVar33 = *puVar33 & ~uVar15;
              }
              iVar16 = *(int *)(lVar42 + 0x18);
              uVar39 = uVar39 & ~uVar15;
              lVar28 = lVar42;
              if (*(longlong *)(lVar42 + 0x10) != 0) {
                lVar28 = *(longlong *)(lVar42 + 0x10);
              }
              uVar15 = *(uint *)(lVar28 + (longlong)iVar17 * 4) & uVar39;
              while (uVar15 == 0) {
                lVar29 = (longlong)iVar17;
                iVar41 = iVar41 + 0x20;
                iVar17 = iVar17 + 1;
                if ((int)(iVar16 + -1 + (iVar16 + -1 >> 0x1f & 0x1fU)) >> 5 < iVar17)
                goto LAB_14272dcb1;
                uVar39 = 0xffffffff;
                uVar15 = *(uint *)(lVar28 + 4 + lVar29 * 4);
              }
              uVar15 = -uVar15 & uVar15;
              uVar26 = (ulonglong)uVar15 * 2 | 1;
              lVar28 = 0x3f;
              if (uVar26 != 0) {
                for (; uVar26 >> lVar28 == 0; lVar28 = lVar28 + -1) {
                }
              }
              local_1a0 = (int)lVar28;
              iVar45 = local_1a0 + -1 + iVar41;
            } while ((iVar45 <= iVar16) && (iVar45 < iVar16));
          }
        }
      }
LAB_14272dcb1:
      uVar26 = 0;
      lVar20 = lVar40 + 0x1f60;
      if (*(char *)(lVar40 + 0x14e6) != '\0') {
        local_284 = 1;
        local_274 = 0;
        local_288 = 0;
        local_278 = 0xffffffff;
        local_270 = 0;
        uVar30 = uVar26;
        local_280 = lVar20;
        if (*(int *)(lVar40 + 0x1f78) != 0) {
          FUN_140a52de0(&local_288);
          uVar30 = (ulonglong)local_274;
        }
        if ((int)uVar30 < *(int *)(local_280 + 0x18)) {
          do {
            if ((*(byte *)(*(longlong *)
                            (*(longlong *)
                              (*(longlong *)(param_1[1] + 0x2100) + (longlong)(int)uVar30 * 8) + 8)
                          + 0x37) & 0x40) == 0) {
              lVar42 = lVar20;
              if (*(longlong *)(lVar40 + 0x1f70) != 0) {
                lVar42 = *(longlong *)(lVar40 + 0x1f70);
              }
              puVar33 = (uint *)(lVar42 + (longlong)local_288 * 4);
              *puVar33 = *puVar33 & ~local_284;
            }
            local_278 = local_278 & ~local_284;
            FUN_140a52de0(&local_288);
            uVar30 = (ulonglong)local_274;
          } while ((int)local_274 < *(int *)(local_280 + 0x18));
        }
      }
      lVar42 = local_2a0;
      lVar28 = local_1d8;
      if (*(longlong *)(local_1d8 + 0x2ae0) != 0) {
        lVar28 = *(longlong *)(local_1d8 + 0x2ae0);
      }
      lVar28 = lVar28 + (longlong)(int)local_2a8 * 0xab8;
      local_2e8 = local_210;
      local_2b0 = lVar28;
      FUN_14273d150(lVar28,local_2a0,param_1[1],lVar40);
      lVar40 = param_1[1];
      if (((lVar40 != 0) && (*(longlong *)(lVar40 + 0x28) != 0)) && (0 < (int)param_1[0x1f])) {
        if (*(char *)((longlong)param_1 + 0x1229) == '\0') {
          lVar29 = param_1[0x1e];
          *(undefined1 *)((longlong)param_1 + 0x1229) = 1;
          if (((*(char *)(lVar29 + 0x14e1) == '\0') && (*(char *)(lVar29 + 0x14de) == '\0')) &&
             (*(char *)(lVar29 + 0x14e0) == '\0')) {
            uVar22 = 1;
          }
          else {
            uVar22 = 0;
          }
          (**(code **)(**(longlong **)(lVar40 + 0x28) + 0x58))
                    (*(longlong **)(lVar40 + 0x28),lVar42,uVar22);
          lVar40 = param_1[1];
        }
        if ((*(char *)((longlong)param_1 + 0x122a) == '\0') &&
           (cVar14 = (**(code **)(**(longlong **)(lVar40 + 0x28) + 0x80))(), cVar14 != '\0')) {
          lVar40 = param_1[0x1e];
          *(undefined1 *)((longlong)param_1 + 0x122a) = 1;
          if ((*(char *)(lVar40 + 0x14e1) == '\0') &&
             ((*(char *)(lVar40 + 0x14de) == '\0' && (*(char *)(lVar40 + 0x14e0) == '\0')))) {
            uVar22 = 1;
          }
          else {
            uVar22 = 0;
          }
          (**(code **)(**(longlong **)(param_1[1] + 0x28) + 0x68))
                    (*(longlong **)(param_1[1] + 0x28),lVar42,*(undefined8 *)(lVar40 + 0x10),uVar22)
          ;
        }
      }
      puStack_258 = (uint *)(param_1[1] + 0x21f0);
      local_238 = 0;
      local_230 = 0;
      local_22c = 0;
      local_268 = (longlong *)0x100000000;
      uStack_250 = 0xffffffff;
      iStack_24c = 0;
      uStack_248 = 0;
      lStack_260 = lVar20;
      FUN_142737550(&local_268);
      uVar30 = uVar26;
      uVar44 = uVar26;
      if (iStack_24c < *(int *)(lStack_260 + 0x18)) {
        do {
          iVar41 = (int)uVar26;
          lVar42 = (longlong)iStack_24c;
          lVar20 = *(longlong *)(param_1[1] + 0x2100);
          local_230 = iVar41 + 1;
          if ((int)uVar44 < (int)local_230) {
            FUN_140a5bb30(&local_238,uVar26,1);
            uVar44 = (ulonglong)local_22c;
            uVar30 = local_238;
          }
          uVar15 = local_230;
          uVar26 = (ulonglong)local_230;
          *(undefined8 *)(uVar30 + (longlong)iVar41 * 8) = *(undefined8 *)(lVar20 + lVar42 * 8);
          uStack_250 = uStack_250 & ~local_268._4_4_;
          FUN_142737550(&local_268);
        } while (iStack_24c < *(int *)(lStack_260 + 0x18));
        if (0 < (int)uVar15) {
          if ((*(byte *)((longlong)param_1 + 0x3c) & 4) != 0) {
            DAT_1469b15f0 = param_1;
          }
          local_108 = uVar30;
          local_100 = uVar15;
          FUN_14260a0f0(local_2a0,param_1[1],&local_108,1);
          DAT_1469b15f0 = (longlong *)0x0;
        }
        lVar28 = local_2b0;
        if (uVar30 != 0) {
          FUN_141c537c0(uVar30);
          lVar28 = local_2b0;
        }
      }
      pcVar46 = (code *)0x0;
      lVar20 = local_2a0;
      if ((DAT_1469cde74 != 0) && (local_2a8 == (int)param_1[0x1f] - 1U)) {
        (**(code **)(*param_1 + 0x18))(param_1);
        lVar20 = local_2a0;
        FUN_142da5200(local_2a0,&local_1d0,0);
        iVar41 = local_90;
        lVar42 = param_1[0x1e];
        lVar40 = *(longlong *)(lVar42 + 0x1f50);
        if ((lVar40 != 0) && (*(longlong *)(lVar40 + 0x16b8) != 0)) {
          lVar29 = (longlong)local_90;
          local_90 = local_90 + 1;
          if (local_8c < local_90) {
            FUN_140af4610(local_b8,iVar41,1);
          }
          lVar40 = *(longlong *)(lVar40 + 0x16b8);
          plVar19 = local_b8;
          if (local_98 != (longlong *)0x0) {
            plVar19 = local_98;
          }
          plVar19[lVar29] = lVar40;
          if (lVar40 != 0) {
            LOCK();
            *(int *)(lVar40 + 0x48) = *(int *)(lVar40 + 0x48) + 1;
            UNLOCK();
          }
        }
        if (local_1d0 != 0) {
          LOCK();
          *(int *)(local_1d0 + 0x48) = *(int *)(local_1d0 + 0x48) + 1;
          UNLOCK();
        }
        local_128 = local_1d0;
        local_148 = (undefined ***)0x0;
        local_138 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_1453e7540;
        local_158 = FUN_14272ac90;
        plStack_130 = param_1;
        plVar19 = (longlong *)FUN_140a64840(local_d0,local_b8,0xff);
        lVar40 = *plVar19;
        *(code **)(lVar40 + 0x10) = local_158;
        *(undefined ****)(lVar40 + 0x20) = local_148;
        local_148 = (undefined ***)0x0;
        *(undefined ***)(lVar40 + 0x30) = local_138;
        *(longlong **)(lVar40 + 0x38) = plStack_130;
        *(longlong *)(lVar40 + 0x40) = local_128;
        *(undefined8 *)(lVar40 + 0x48) = uStack_120;
        if (*(longlong *)(lVar40 + 0x10) != 0) {
          local_158 = pcVar46;
        }
        *(undefined4 *)(lVar40 + 0x50) = 0x16ff;
        lVar40 = *plVar19;
        lVar10 = plVar19[2];
        lVar29 = plVar19[1];
        lVar5 = *(longlong *)(lVar40 + 0x68);
        if (lVar5 != 0) {
          LOCK();
          *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
          UNLOCK();
        }
        FUN_140a6b560(lVar40,lVar29,(int)lVar10,1);
        if (local_158 != (code *)0x0) {
          pppuVar31 = &local_138;
          if (local_148 != (undefined ***)0x0) {
            pppuVar31 = local_148;
          }
          (*(code *)(*pppuVar31)[2])();
        }
        plVar19 = (longlong *)(lVar42 + 0x9c08);
        if (plVar19 == &local_f0) {
          if (lVar5 != 0) {
            LOCK();
            piVar21 = (int *)(lVar5 + 0x48);
            iVar41 = *piVar21;
            *piVar21 = *piVar21 + -1;
            UNLOCK();
            lVar42 = lVar5;
            goto joined_r0x00014272e17e;
          }
        }
        else {
          lVar42 = *plVar19;
          *plVar19 = lVar5;
          if (lVar42 != 0) {
            LOCK();
            piVar21 = (int *)(lVar42 + 0x48);
            iVar41 = *piVar21;
            *piVar21 = *piVar21 + -1;
            UNLOCK();
joined_r0x00014272e17e:
            if (iVar41 == 1) {
              FUN_141c14e60(lVar42);
            }
          }
        }
        if (local_1d0 != 0) {
          LOCK();
          piVar21 = (int *)(local_1d0 + 0x48);
          iVar41 = *piVar21;
          *piVar21 = *piVar21 + -1;
          UNLOCK();
          if (iVar41 == 1) {
            FUN_141c14e60();
          }
        }
      }
      if (param_1[0x248] != 0) {
        plVar19 = (longlong *)FUN_141c09500();
        local_1c8 = param_1[0x248];
        if (local_1c8 != 0) {
          LOCK();
          *(int *)(local_1c8 + 0x48) = *(int *)(local_1c8 + 0x48) + 1;
          UNLOCK();
        }
        local_68 = (longlong *)0x0;
        local_60 = 1;
        FUN_140a5b920(local_88,1);
        plVar18 = local_88;
        if (local_68 != (longlong *)0x0) {
          plVar18 = local_68;
        }
        *plVar18 = local_1c8;
        if (local_1c8 != 0) {
          LOCK();
          *(int *)(local_1c8 + 0x48) = *(int *)(local_1c8 + 0x48) + 1;
          UNLOCK();
        }
        (**(code **)(*plVar19 + 0x48))(plVar19,local_88,0xff);
        plVar19 = local_88;
        iVar41 = local_60;
        if (local_68 != (longlong *)0x0) {
          plVar19 = local_68;
        }
        for (; iVar41 != 0; iVar41 = iVar41 + -1) {
          if (*plVar19 != 0) {
            LOCK();
            piVar21 = (int *)(*plVar19 + 0x48);
            iVar16 = *piVar21;
            *piVar21 = *piVar21 + -1;
            UNLOCK();
            if (iVar16 == 1) {
              FUN_141c14e60();
            }
          }
          plVar19 = plVar19 + 1;
        }
        if (local_68 != (longlong *)0x0) {
          FUN_141c537c0();
        }
        if (local_1c8 != 0) {
          LOCK();
          piVar21 = (int *)(local_1c8 + 0x48);
          iVar41 = *piVar21;
          *piVar21 = *piVar21 + -1;
          UNLOCK();
          if (iVar41 == 1) {
            FUN_141c14e60();
          }
        }
        lVar42 = param_1[0x248];
        param_1[0x248] = 0;
        if (lVar42 != 0) {
          LOCK();
          piVar21 = (int *)(lVar42 + 0x48);
          iVar41 = *piVar21;
          *piVar21 = *piVar21 + -1;
          UNLOCK();
          if (iVar41 == 1) {
            FUN_141c14e60();
          }
        }
      }
      if (param_1[0x243] != 0) {
        plVar19 = (longlong *)param_1[0x244];
        if (plVar19 == (longlong *)0x0) {
          FUN_142da0230(lVar20,param_1 + 0x241);
        }
        else {
          lVar42 = param_1[0x242];
          if (lVar42 != 0) {
            LOCK();
            *(int *)(lVar42 + 0x48) = *(int *)(lVar42 + 0x48) + 1;
            UNLOCK();
          }
          local_1e8 = plVar19;
          local_1e0 = lVar42;
          if (*(char *)(lVar20 + 0x10) == '\0') {
            puVar32 = (undefined8 *)(*(longlong *)(lVar20 + 0x30) + 7U & 0xfffffffffffffff8);
            puVar27 = puVar32 + 4;
            if (*(undefined8 **)(lVar20 + 0x38) < puVar27) {
              FUN_141cf6d30(lVar20 + 0x30,0x28);
              puVar32 = (undefined8 *)(*(longlong *)(lVar20 + 0x30) + 7U & 0xfffffffffffffff8);
              puVar27 = puVar32 + 4;
            }
            *(undefined8 **)(lVar20 + 0x30) = puVar27;
            *(int *)(lVar20 + 0x14) = *(int *)(lVar20 + 0x14) + 1;
            local_1e0 = 0;
            **(undefined8 **)(lVar20 + 8) = puVar32;
            *(undefined8 **)(lVar20 + 8) = puVar32 + 1;
            puVar32[1] = 0;
            *puVar32 = &PTR_FUN_14545fee8;
            puVar32[2] = plVar19;
            puVar32[3] = lVar42;
          }
          else {
            uVar22 = FUN_141c09500();
            FUN_140ba3b50(uVar22,&local_1e0,0xff);
            (**(code **)(*plVar19 + 0x10))(plVar19,0,1);
            if (lVar42 != 0) {
              LOCK();
              piVar21 = (int *)(lVar42 + 0x48);
              iVar41 = *piVar21;
              *piVar21 = *piVar21 + -1;
              UNLOCK();
              if (iVar41 == 1) {
                FUN_141c14e60(local_1e0);
              }
            }
          }
        }
        param_1[0x243] = 0;
      }
      lVar42 = local_298;
      if (local_2b8 == '\0') {
        local_2c8 = param_1 + 0x1db;
        local_2d0 = param_1 + 0x1d9;
        local_2d8 = CONCAT71(local_2d8._1_7_,local_2b7);
        local_2e0 = local_1a8;
        local_2e8 = local_298;
        FUN_14272b0c0(lVar20,param_1,lVar28,param_1[1]);
      }
      lVar40 = local_298;
      lVar20 = param_1[1];
      pcVar48 = pcVar46;
      if (0 < *(int *)(lVar20 + 0x2460)) {
        do {
          lVar42 = *(longlong *)(pcVar46 + *(longlong *)(lVar20 + 0x2458));
          if (((*(int *)(lVar42 + 0xac) == -1) ||
              (*(char *)(*(longlong *)(lVar20 + 0x3ae8) + (longlong)*(int *)(lVar42 + 0xac) * 8) !=
               '\0')) &&
             (cVar14 = FUN_1434f7250(lVar40 + 0x1360,lVar42 + 0x1c,lVar42 + 0x34), cVar14 != '\0'))
          {
            iVar41 = *(int *)(lVar40 + 0x2318);
            *(int *)(lVar40 + 0x2318) = iVar41 + 1;
            if (*(int *)(lVar40 + 0x231c) < iVar41 + 1) {
              FUN_140eb8030(lVar40 + 0x2310,iVar41,1);
            }
            *(longlong *)(*(longlong *)(lVar40 + 0x2310) + (longlong)iVar41 * 8) = lVar42;
          }
          lVar20 = param_1[1];
          uVar15 = (int)pcVar48 + 1;
          pcVar46 = pcVar46 + 8;
          lVar42 = local_298;
          pcVar48 = (code *)(ulonglong)uVar15;
        } while ((int)uVar15 < *(int *)(lVar20 + 0x2460));
      }
      if ((0 < *(int *)(lVar20 + 0x23f0) - *(int *)(lVar20 + 0x241c)) ||
         (uVar15 = 0, DAT_1469cde6c != 0)) {
        uVar15 = 0x4000;
      }
      *(uint *)(lVar42 + 0x916c) = *(uint *)(lVar42 + 0x916c) & 0xffffbfff;
      *(uint *)(lVar42 + 0x916c) = *(uint *)(lVar42 + 0x916c) | uVar15;
      if (local_290 != 0) {
        uVar22 = FUN_141c09500();
        FUN_140ba3b50(uVar22,&local_290,0xff);
        if (local_290 != 0) {
          LOCK();
          piVar21 = (int *)(local_290 + 0x48);
          iVar41 = *piVar21;
          *piVar21 = *piVar21 + -1;
          UNLOCK();
          if (iVar41 == 1) {
            FUN_141c14e60();
          }
        }
      }
      local_2a8 = local_2a8 + 1;
      plVar19 = (longlong *)(ulonglong)local_2a8;
      local_2b7 = local_2b7 << 1;
      local_1c0 = local_1c0 + 1;
      iVar41 = (int)param_1[0x1f];
      lVar20 = local_2a0;
    } while ((int)local_2a8 < iVar41);
  }
  lVar42 = local_218;
  uVar26 = 0;
  if ((1 < iVar41) && (local_2b8 != '\0')) {
    lVar40 = param_1[0x1e];
    iVar41 = *(int *)(lVar40 + 0x1f78) + 0x1f;
    uVar15 = (int)(iVar41 + (iVar41 >> 0x1f & 0x1fU)) >> 5;
    uVar30 = lVar40 + 0x1f60;
    if (*(ulonglong *)(lVar40 + 0x1f70) != 0) {
      uVar30 = *(ulonglong *)(lVar40 + 0x1f70);
    }
    uVar44 = lVar40 + 0xbdc0;
    if (*(ulonglong *)(lVar40 + 0xbdd0) != 0) {
      uVar44 = *(ulonglong *)(lVar40 + 0xbdd0);
    }
    if (uVar15 != 0) {
      uVar36 = uVar26;
      if ((0xf < uVar15) &&
         ((uVar44 + (ulonglong)(uVar15 - 1) * 4 < uVar30 ||
          (uVar36 = 0, uVar30 + (ulonglong)(uVar15 - 1) * 4 < uVar44)))) {
        uVar39 = 8;
        uVar36 = uVar26;
        do {
          puVar2 = (ulonglong *)(uVar30 + uVar36 * 4);
          uVar37 = puVar2[1];
          uVar23 = (ulonglong)(uVar39 - 4);
          puVar3 = (ulonglong *)(uVar44 + uVar36 * 4);
          uVar11 = puVar3[1];
          puVar4 = (ulonglong *)(uVar30 + uVar36 * 4);
          *puVar4 = *puVar3 | *puVar2;
          puVar4[1] = uVar11 | uVar37;
          uVar34 = (int)uVar36 + 0x10;
          uVar36 = (ulonglong)uVar34;
          puVar2 = (ulonglong *)(uVar30 + uVar23 * 4);
          uVar37 = puVar2[1];
          puVar3 = (ulonglong *)(uVar44 + uVar23 * 4);
          uVar11 = puVar3[1];
          puVar4 = (ulonglong *)(uVar30 + uVar23 * 4);
          *puVar4 = *puVar3 | *puVar2;
          puVar4[1] = uVar11 | uVar37;
          uVar23 = (ulonglong)uVar39;
          puVar2 = (ulonglong *)(uVar30 + uVar23 * 4);
          uVar37 = puVar2[1];
          puVar3 = (ulonglong *)(uVar44 + uVar23 * 4);
          uVar11 = puVar3[1];
          puVar4 = (ulonglong *)(uVar30 + uVar23 * 4);
          *puVar4 = *puVar3 | *puVar2;
          puVar4[1] = uVar11 | uVar37;
          uVar23 = (ulonglong)(uVar39 + 4);
          uVar39 = uVar39 + 0x10;
          puVar2 = (ulonglong *)(uVar30 + uVar23 * 4);
          uVar37 = puVar2[1];
          uVar7 = *(uint *)((longlong)puVar2 + 0xc);
          puVar3 = (ulonglong *)(uVar44 + uVar23 * 4);
          uVar11 = puVar3[1];
          uVar8 = *(uint *)((longlong)puVar3 + 0xc);
          puVar4 = (ulonglong *)(uVar30 + uVar23 * 4);
          *puVar4 = *puVar3 | *puVar2;
          *(uint *)(puVar4 + 1) = (uint)uVar11 | (uint)uVar37;
          *(uint *)((longlong)puVar4 + 0xc) = uVar8 | uVar7;
        } while (uVar34 < uVar15 - (uVar15 & 0xf));
        if (uVar15 <= uVar34) goto LAB_14272e6b5;
      }
      uVar37 = (ulonglong)(uVar15 - (int)uVar36);
      puVar33 = (uint *)(uVar30 + uVar36 * 4);
      do {
        *puVar33 = *puVar33 | *(uint *)((uVar44 - uVar30) + (longlong)puVar33);
        puVar33 = puVar33 + 1;
        uVar37 = uVar37 - 1;
      } while (uVar37 != 0);
    }
  }
LAB_14272e6b5:
  cVar14 = '\x01';
  if (0 < (int)param_1[0x1f]) {
    uVar30 = uVar26;
    cVar24 = local_2b8;
    do {
      iVar41 = (int)uVar30;
      if (cVar24 != '\0') {
        local_2c8 = param_1 + 0x1db;
        local_2e0 = lVar42;
        if (*(longlong *)(lVar42 + 0x17a0) != 0) {
          local_2e0 = *(longlong *)(lVar42 + 0x17a0);
        }
        local_2d8 = CONCAT71(local_2d8._1_7_,cVar14);
        local_2e0 = local_2e0 + (longlong)iVar41 * 0x5e8;
        local_2e8 = (longlong)iVar41 * 0x9e60 + param_1[0x1e];
        local_2d0 = param_1 + 0x1d9;
        FUN_14272b0c0(lVar20,param_1,0,param_1[1]);
        cVar24 = local_2b8;
      }
      cVar14 = cVar14 * '\x02';
      uVar30 = (ulonglong)(iVar41 + 1U);
    } while ((int)(iVar41 + 1U) < (int)param_1[0x1f]);
  }
  if (DAT_1464cd7f8 == 0) {
    local_2d0 = param_1 + 0x20;
    local_2d8 = param_7;
    local_2e0 = local_210;
    local_2e8 = param_5;
    FUN_1427376b0(param_1,param_1 + 0x1e,param_1[1],param_1 + 2);
    uVar13 = local_240;
    uVar30 = uVar26;
    if (0 < (int)param_1[0x1f]) {
      do {
        lVar20 = param_1[0x1e] + uVar26;
        if (((*(byte *)(lVar20 + 0x916c) & 2) == 0) &&
           (((*(char *)(lVar20 + 0x14e7) == '\0' && (*(char *)(lVar20 + 0x14e9) == '\0')) ||
            (cVar14 = FUN_143986630(*(undefined4 *)(lVar20 + 0x1224)), cVar14 == '\0')))) {
          lVar40 = lVar42;
          if (*(longlong *)(lVar42 + 0x17a0) != 0) {
            lVar40 = *(longlong *)(lVar42 + 0x17a0);
          }
          FUN_142748b40(param_1,lVar20,uVar13,lVar40 + (longlong)(int)uVar30 * 0x5e8);
        }
        uVar15 = (int)uVar30 + 1;
        uVar26 = uVar26 + 0x9e60;
        uVar30 = (ulonglong)uVar15;
      } while ((int)uVar15 < (int)param_1[0x1f]);
    }
  }
  plVar19 = local_b8;
  iVar41 = local_90;
  if (local_98 != (longlong *)0x0) {
    plVar19 = local_98;
  }
  for (; iVar41 != 0; iVar41 = iVar41 + -1) {
    if (*plVar19 != 0) {
      LOCK();
      piVar21 = (int *)(*plVar19 + 0x48);
      iVar16 = *piVar21;
      *piVar21 = *piVar21 + -1;
      UNLOCK();
      if (iVar16 == 1) {
        FUN_141c14e60();
      }
    }
    plVar19 = plVar19 + 1;
  }
  if (local_98 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  FUN_144ba54c0(local_58 ^ (ulonglong)auStack_308);
  return;
}

