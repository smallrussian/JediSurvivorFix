// 1438855e0  FUN_1438855e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438855e0(ulonglong *param_1)

{
  float fVar1;
  byte bVar2;
  longlong *plVar3;
  double dVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  ulonglong *puVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  uint uVar19;
  float *pfVar20;
  longlong lVar21;
  ulonglong *puVar22;
  uint *puVar23;
  uint uVar24;
  ulonglong *puVar25;
  undefined8 **ppuVar26;
  uint *puVar27;
  int iVar28;
  ulonglong *puVar29;
  longlong unaff_GS_OFFSET;
  float fVar30;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auStack_2b8 [32];
  char local_298;
  undefined8 local_290;
  ulonglong *puStack_288;
  uint local_280;
  uint uStack_27c;
  int iStack_278;
  uint uStack_274;
  undefined8 uStack_270;
  uint local_268;
  int local_264;
  uint local_260;
  ulonglong *local_258;
  undefined8 uStack_250;
  ulonglong *puStack_248;
  uint uStack_240;
  uint uStack_23c;
  undefined8 uStack_238;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  float fStack_210;
  uint uStack_20c;
  undefined8 local_208;
  ulonglong *local_1f8;
  float local_1f0;
  ulonglong *local_1e8;
  ulonglong local_1e0;
  float local_1d8;
  int local_1d0;
  ulonglong *local_1c8;
  undefined8 *local_1b8;
  float local_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  uint uStack_170;
  uint uStack_16c;
  undefined8 local_168;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float afStack_144 [27];
  ulonglong local_d8;
  undefined1 auVar31 [16];
  undefined1 auVar34 [16];
  undefined4 uVar35;
  
  local_d8 = DAT_14675c458 ^ (ulonglong)auStack_2b8;
  local_1c8 = param_1;
  QueryPerformanceCounter();
  dVar4 = (double)(longlong)local_1f8 * DAT_1468ac420;
  if (*(float *)(param_1 + 0x21) <= 0.0 && *(float *)(param_1 + 0x21) != 0.0) {
    QueryPerformanceCounter();
    fVar30 = (float)((((double)(longlong)local_1f8 * DAT_1468ac420 + 16777216.0) -
                     (double)param_1[0x22]) * 0.05) + *(float *)(param_1 + 0x21);
    if (0.0 <= fVar30) {
      fVar30 = 0.0;
    }
    *(float *)(param_1 + 0x21) = fVar30;
  }
  iVar14 = 0;
  param_1[0x22] = (ulonglong)(dVar4 + 16777216.0);
  puVar12 = param_1 + 3;
  uVar19 = (uint)param_1[8];
  puVar22 = param_1 + 5;
  local_290 = (ulonglong *)0x100000000;
  uStack_27c = 0;
  iStack_278 = 0;
  if (uVar19 != 0) {
    puVar25 = puVar22;
    if ((ulonglong *)param_1[7] != (ulonglong *)0x0) {
      puVar25 = (ulonglong *)param_1[7];
    }
    uVar15 = (uint)*puVar25;
    iStack_278 = 0;
    while (uVar15 == 0) {
      iVar14 = iVar14 + 1;
      iStack_278 = iStack_278 + 0x20;
      local_290._4_4_ = (undefined4)((ulonglong)local_290 >> 0x20);
      local_290 = (ulonglong *)CONCAT44(local_290._4_4_,iVar14);
      if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
      goto LAB_143885796;
      uVar15 = *(uint *)((longlong)puVar25 + (longlong)iVar14 * 4);
    }
    uVar15 = uVar15 - 1 & uVar15 ^ uVar15;
    local_290 = (ulonglong *)CONCAT44(uVar15,(undefined4)local_290);
    uVar16 = (ulonglong)uVar15 * 2 | 1;
    lVar21 = 0x3f;
    if (uVar16 != 0) {
      for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
      }
    }
    uStack_27c = (int)lVar21 + -1 + iStack_278;
    if ((int)uVar19 < (int)uStack_27c) {
LAB_143885796:
      uStack_27c = uVar19;
    }
  }
  uVar15 = (uint)param_1[8];
  uStack_170 = 0xffffffff;
  uStack_16c = uStack_27c;
  uStack_238 = CONCAT44(uStack_274,iStack_278);
  local_280 = -1 << ((byte)uVar15 & 0x1f);
  uStack_250 = local_290;
  iVar14 = (int)uVar15 >> 5;
  uVar24 = uVar15 & 0xffffffe0;
  uStack_180 = local_290;
  uStack_27c = uVar15;
  if (uVar15 != uVar19) {
    puVar25 = puVar22;
    if ((ulonglong *)param_1[7] != (ulonglong *)0x0) {
      puVar25 = (ulonglong *)param_1[7];
    }
    uVar15 = *(uint *)((longlong)puVar25 + (longlong)iVar14 * 4) & local_280;
    while (uVar15 == 0) {
      iVar14 = iVar14 + 1;
      uVar24 = uVar24 + 0x20;
      if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
      goto LAB_143885860;
      local_280 = 0xffffffff;
      uVar15 = *(uint *)((longlong)puVar25 + (longlong)iVar14 * 4);
    }
    uVar16 = (ulonglong)(uVar15 - 1 & uVar15 ^ uVar15) * 2 | 1;
    lVar21 = 0x3f;
    if (uVar16 != 0) {
      for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
      }
    }
    uStack_27c = (int)lVar21 + -1 + uVar24;
    if ((int)uVar19 < (int)uStack_27c) {
LAB_143885860:
      uStack_27c = uVar19;
    }
  }
  local_1f8 = (ulonglong *)(ulonglong)uStack_27c;
  puStack_288 = puVar22;
  local_258 = puVar12;
  puStack_248 = puVar22;
  local_1e8 = puVar12;
  local_188 = puVar12;
  local_178 = puVar22;
  local_168 = uStack_238;
  uStack_240 = uStack_170;
  uStack_23c = uStack_16c;
  while (((uStack_16c != (uint)local_1f8 || (local_178 != puVar22)) || (local_188 != puVar12))) {
    plVar17 = (longlong *)((longlong)(int)uStack_16c * 0x60 + *local_188);
    lVar21 = *plVar17;
    FUN_14385a930();
    if ((int)plVar17[2] == 0) {
      iVar14 = 0;
      puVar29 = (ulonglong *)(lVar21 + 0x68);
      local_290 = (ulonglong *)0x100000000;
      uVar19 = *(uint *)(lVar21 + 0x90);
      puVar25 = (ulonglong *)(lVar21 + 0x78);
      uStack_27c = 0;
      iStack_278 = 0;
      if (uVar19 != 0) {
        puVar12 = puVar25;
        if (*(ulonglong **)(lVar21 + 0x88) != (ulonglong *)0x0) {
          puVar12 = *(ulonglong **)(lVar21 + 0x88);
        }
        uVar15 = (uint)*puVar12;
        iStack_278 = 0;
        while (uVar15 == 0) {
          iVar14 = iVar14 + 1;
          iStack_278 = iStack_278 + 0x20;
          local_290._4_4_ = (undefined4)((ulonglong)local_290 >> 0x20);
          local_290 = (ulonglong *)CONCAT44(local_290._4_4_,iVar14);
          if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
          goto LAB_143885956;
          uVar15 = *(uint *)((longlong)puVar12 + (longlong)iVar14 * 4);
        }
        local_290 = (ulonglong *)CONCAT44(-uVar15 & uVar15,(undefined4)local_290);
        uVar16 = (ulonglong)(-uVar15 & uVar15) * 2 | 1;
        lVar11 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar11 == 0; lVar11 = lVar11 + -1) {
          }
        }
        uStack_27c = (int)lVar11 + -1 + iStack_278;
        if ((int)uVar19 < (int)uStack_27c) {
LAB_143885956:
          uStack_27c = uVar19;
        }
      }
      local_280 = 0xffffffff;
      uVar15 = *(uint *)(lVar21 + 0x90);
      uStack_23c = uStack_27c;
      uStack_238 = CONCAT44(uStack_274,iStack_278);
      uStack_250 = local_290;
      iVar14 = (int)uVar15 >> 5;
      uVar24 = uVar15 & 0xffffffe0;
      uStack_240 = 0xffffffff;
      uStack_220 = local_290;
      fStack_210 = -NAN;
      uStack_20c = uStack_27c;
      puStack_288 = puVar25;
      local_258 = puVar29;
      puStack_248 = puVar25;
      local_228 = puVar29;
      local_208 = uStack_238;
      uVar6 = 0xffffffff;
      local_218 = puVar25;
      if (uVar15 != uVar19) {
        puVar12 = puVar25;
        if (*(ulonglong **)(lVar21 + 0x88) != (ulonglong *)0x0) {
          puVar12 = *(ulonglong **)(lVar21 + 0x88);
        }
        uVar15 = *(uint *)((longlong)puVar12 + (longlong)iVar14 * 4) & -1 << ((byte)uVar15 & 0x1f);
        while (uVar6 = uStack_240, uVar15 == 0) {
          iVar14 = iVar14 + 1;
          uVar24 = uVar24 + 0x20;
          uVar15 = uVar19;
          if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
          goto LAB_143885a20;
          uVar15 = *(uint *)((longlong)puVar12 + (longlong)iVar14 * 4);
        }
        uVar16 = (ulonglong)(-uVar15 & uVar15) * 2 | 1;
        lVar21 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
          }
        }
        uVar15 = (int)lVar21 + -1 + uVar24;
        if ((int)uVar19 < (int)uVar15) {
          uVar15 = uVar19;
        }
      }
LAB_143885a20:
      while (((uStack_240 = uVar6, uStack_20c != uVar15 || (local_218 != puVar25)) ||
             (puVar12 = local_1e8, local_228 != puVar29))) {
        iVar14 = (int)plVar17[2];
        lVar21 = *local_228 + 0x10 + (longlong)(int)uStack_20c * 0x3f0;
        *(int *)(plVar17 + 2) = iVar14 + 1;
        if (*(int *)((longlong)plVar17 + 0x14) < iVar14 + 1) {
          FUN_140af42d0(plVar17 + 1,iVar14);
        }
        puVar18 = (undefined8 *)((longlong)iVar14 * 0x30 + plVar17[1]);
        *puVar18 = 0;
        puVar18[1] = 0;
        puVar18[2] = 0;
        puVar18[3] = 0;
        puVar18[4] = 0;
        puVar18[5] = 0;
        uVar5 = *(undefined8 *)(lVar21 + 0x28);
        puVar18[1] = *(undefined8 *)(lVar21 + 0x20);
        puVar18[2] = uVar5;
        puVar18[3] = *(undefined8 *)(lVar21 + 0x30);
        *(undefined4 *)(puVar18 + 4) = *(undefined4 *)(lVar21 + 0x38);
        *(undefined1 *)((longlong)puVar18 + 0x24) = *(undefined1 *)(lVar21 + 0x3d0);
        puVar18[5] = lVar21;
        fStack_210 = (float)((uint)fStack_210 & ~uStack_220._4_4_);
        FUN_140a52de0(&uStack_220);
        uVar6 = uStack_240;
      }
    }
    uStack_170 = uStack_170 & ~(uint)uStack_180._4_4_;
    FUN_140a52de0(&uStack_180);
  }
  uVar19 = (uint)puVar12[5];
  puStack_288 = puVar12 + 2;
  iVar14 = 0;
  iVar28 = 0;
  local_290 = (ulonglong *)0x100000000;
  uStack_27c = 0;
  iStack_278 = 0;
  if (uVar19 != 0) {
    puVar22 = puStack_288;
    if ((ulonglong *)puVar12[4] != (ulonglong *)0x0) {
      puVar22 = (ulonglong *)puVar12[4];
    }
    uVar15 = (uint)*puVar22;
    iStack_278 = iVar14;
    while (uVar15 == 0) {
      iVar14 = iVar14 + 1;
      iStack_278 = iStack_278 + 0x20;
      local_290._4_4_ = (undefined4)((ulonglong)local_290 >> 0x20);
      local_290 = (ulonglong *)CONCAT44(local_290._4_4_,iVar14);
      if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
      goto LAB_143885b88;
      uVar15 = *(uint *)((longlong)puVar22 + (longlong)iVar14 * 4);
    }
    uVar15 = uVar15 - 1 & uVar15 ^ uVar15;
    local_290 = (ulonglong *)CONCAT44(uVar15,(undefined4)local_290);
    uVar16 = (ulonglong)uVar15 * 2 | 1;
    lVar21 = 0x3f;
    if (uVar16 != 0) {
      for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
      }
    }
    uStack_27c = iStack_278 + -1 + (int)lVar21;
    if ((int)uVar19 < (int)uStack_27c) {
LAB_143885b88:
      uStack_27c = uVar19;
    }
  }
  local_280 = 0xffffffff;
  uVar15 = (uint)puVar12[5];
  uStack_238 = CONCAT44(uStack_274,iStack_278);
  uStack_220 = local_290;
  iVar14 = (int)uVar15 >> 5;
  fStack_210 = -NAN;
  uStack_20c = uStack_27c;
  uVar24 = uVar15 & 0xffffffe0;
  uStack_240 = 0xffffffff;
  uStack_23c = uStack_27c;
  uStack_250 = local_290;
  local_268 = uVar15;
  local_258 = puVar12;
  puStack_248 = puStack_288;
  local_228 = puVar12;
  local_208 = uStack_238;
  local_218 = puStack_288;
  if (uVar15 != uVar19) {
    puVar22 = puStack_288;
    if ((ulonglong *)puVar12[4] != (ulonglong *)0x0) {
      puVar22 = (ulonglong *)puVar12[4];
    }
    uVar15 = *(uint *)((longlong)puVar22 + (longlong)iVar14 * 4) & -1 << ((byte)uVar15 & 0x1f);
    while (uVar15 == 0) {
      iVar14 = iVar14 + 1;
      uVar24 = uVar24 + 0x20;
      uVar15 = uVar19;
      local_268 = uVar19;
      if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
      goto LAB_143885c62;
      uVar15 = *(uint *)((longlong)puVar22 + (longlong)iVar14 * 4);
    }
    uVar16 = (ulonglong)(uVar15 - 1 & uVar15 ^ uVar15) * 2 | 1;
    lVar21 = 0x3f;
    if (uVar16 != 0) {
      for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
      }
    }
    uVar15 = (uVar24 - 1) + (int)lVar21;
    local_268 = uVar15;
    if ((int)uVar19 < (int)uVar15) {
      uVar15 = uVar19;
      local_268 = uVar19;
    }
  }
LAB_143885c62:
  while (((fVar30 = DAT_1468b25d8, fVar36 = DAT_1468b25d4, fVar37 = DAT_1468b25d0,
          uStack_23c != uVar15 || (puStack_248 != puStack_288)) || (local_258 != puVar12))) {
    plVar17 = (longlong *)((longlong)(int)uStack_23c * 0x60 + *local_258);
    lVar21 = *plVar17;
    lVar11 = FUN_143a34410();
    if ((lVar11 != 0) && (*(longlong **)(lVar11 + 0x2e8) != (longlong *)0x0)) {
      puVar12 = (ulonglong *)(**(code **)(**(longlong **)(lVar11 + 0x2e8) + 0x7a8))();
      local_1e0 = *puVar12;
      fVar30 = *(float *)(puVar12 + 1);
      fVar36 = (float)(local_1e0 >> 0x20);
      fVar37 = (float)local_1e0;
      local_1d8 = fVar30;
    }
    local_298 = *(char *)(lVar21 + 0x110);
    fVar1 = *(float *)(lVar21 + 0x60);
    uVar19 = *(uint *)(lVar21 + 100);
    uStack_14c = 0x3f800000;
    fVar38 = fVar30 * *(float *)(lVar21 + 0x180) + *(float *)(lVar21 + 400) * 1.0 +
             fVar37 * *(float *)(lVar21 + 0x160) + fVar36 * *(float *)(lVar21 + 0x170);
    fVar41 = fVar30 * *(float *)(lVar21 + 0x184) + *(float *)(lVar21 + 0x194) * 1.0 +
             fVar37 * *(float *)(lVar21 + 0x164) + fVar36 * *(float *)(lVar21 + 0x174);
    fVar42 = fVar30 * *(float *)(lVar21 + 0x188) + *(float *)(lVar21 + 0x198) * 1.0 +
             fVar37 * *(float *)(lVar21 + 0x168) + fVar36 * *(float *)(lVar21 + 0x178);
    fStack_19c = fVar30 * *(float *)(lVar21 + 0x18c) + *(float *)(lVar21 + 0x19c) * 1.0 +
                 fVar37 * *(float *)(lVar21 + 0x16c) + fVar36 * *(float *)(lVar21 + 0x17c);
    local_1a8 = fVar38;
    fStack_1a4 = fVar41;
    fStack_1a0 = fVar42;
    if ((local_298 == '\0') && (0 < (int)DAT_14650cefc)) {
      pfVar20 = &local_148;
      uVar16 = (ulonglong)DAT_14650cefc;
      uVar24 = uVar19;
      do {
        uVar24 = uVar24 - 1;
        local_190 = (float)CONCAT31(local_190._1_3_,1);
        fStack_19c = fVar1 / (float)(1 << ((byte)uVar24 & 0x1f));
        fVar39 = 1.0 / fStack_19c;
        fVar44 = fStack_19c * 0.5 * (float)DAT_14650cef8;
        fVar43 = (float)((int)ROUND((fVar42 * fVar39 + fVar42 * fVar39) - 0.5) >> 1) * fStack_19c;
        fVar40 = (float)((int)ROUND((fVar41 * fVar39 + fVar41 * fVar39) - 0.5) >> 1) * fStack_19c;
        fStack_1a0 = fVar43 - fVar44;
        fStack_1a4 = fVar40 - fVar44;
        fStack_19c = (float)((int)ROUND((fVar38 * fVar39 + fVar38 * fVar39) - 0.5) >> 1) *
                     fStack_19c;
        local_1a8 = fStack_19c - fVar44;
        fStack_19c = fVar44 + fStack_19c;
        *pfVar20 = local_1a8;
        pfVar20[1] = fStack_1a4;
        pfVar20[2] = fStack_1a0;
        pfVar20[3] = fStack_19c;
        *(ulonglong *)(pfVar20 + 4) = CONCAT44(fVar43 + fVar44,fVar44 + fVar40);
        pfVar20[6] = local_190;
        pfVar20 = pfVar20 + 7;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    puVar23 = (uint *)plVar17[1];
    puVar27 = puVar23 + (longlong)(int)plVar17[2] * 0xc;
    local_158 = fVar37;
    fStack_154 = fVar36;
    fStack_150 = fVar30;
    if (puVar23 != puVar27) {
      pfVar20 = (float *)(puVar23 + 2);
      do {
        fStack_210 = pfVar20[6];
        fVar36 = 0.0;
        fVar30 = *pfVar20;
        local_228 = *(ulonglong **)pfVar20;
        fVar37 = pfVar20[2];
        uStack_220 = *(ulonglong **)(pfVar20 + 2);
        bVar2 = *(byte *)(pfVar20 + 7);
        local_218._0_4_ = (float)*(undefined8 *)(pfVar20 + 4);
        local_218._4_4_ = (float)((ulonglong)*(undefined8 *)(pfVar20 + 4) >> 0x20);
        if ((fVar38 < fVar30) || (fVar30 = pfVar20[3], pfVar20[3] < fVar38)) {
          fVar36 = (fVar38 - fVar30) * (fVar38 - fVar30);
        }
        fVar30 = pfVar20[1];
        if ((fVar41 < pfVar20[1]) || (fVar30 = (float)local_218, (float)local_218 < fVar41)) {
          fVar36 = fVar36 + (fVar41 - fVar30) * (fVar41 - fVar30);
        }
        if ((fVar42 < fVar37) || (fVar37 = local_218._4_4_, local_218._4_4_ < fVar42)) {
          fVar36 = fVar36 + (fVar42 - fVar37) * (fVar42 - fVar37);
        }
        uVar15 = (uint)bVar2;
        if (SQRT(fVar36) != 0.0) {
          if ((*(int *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x498
                       ) < DAT_1467afd70) && (FUN_144ba5290(&DAT_1467afd70), DAT_1467afd70 == -1)) {
            DAT_1467afd6c = 1.442695;
            FUN_144ba5230(&DAT_1467afd70);
          }
          uVar8 = logf();
          auVar31._8_8_ = extraout_XMM0_Qb;
          auVar31._0_8_ = extraout_XMM0_Qa;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = (float)extraout_XMM0_Qa * DAT_1467afd6c + 1.0;
          iVar14 = (int)auVar32._0_4_;
          if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar32._0_4_)) {
            uVar35 = (undefined4)((ulonglong)extraout_XMM0_Qa >> 0x20);
            auVar34._0_8_ = auVar32._0_8_;
            auVar34._8_4_ = uVar35;
            auVar34._12_4_ = uVar35;
            auVar33._8_8_ = auVar34._8_8_;
            auVar33._4_4_ = auVar32._0_4_;
            auVar33._0_4_ = auVar32._0_4_;
            uVar15 = movmskps(uVar8,auVar33);
            auVar32 = ZEXT416((uint)(float)(int)(iVar14 + (uVar15 & 1 ^ 1)));
          }
          uVar24 = (uint)auVar32._0_4_;
          if ((int)uVar24 < 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = (uint)bVar2;
            if ((int)uVar24 < (int)(uint)bVar2) {
              uVar15 = uVar24;
            }
          }
        }
        *puVar23 = uVar15;
        uVar24 = DAT_14650d2cc;
        if ((int)DAT_14650d2cc <= (int)uVar15) {
          uVar24 = uVar15;
        }
        *puVar23 = uVar24;
        if (local_298 == '\0') {
          puVar22 = *(ulonglong **)pfVar20;
          uVar5 = *(undefined8 *)(pfVar20 + 2);
          iVar14 = 0;
          puVar12 = *(ulonglong **)(pfVar20 + 4);
          if (0 < (int)DAT_14650cefc) {
            local_178._4_4_ = (float)((ulonglong)puVar12 >> 0x20);
            pfVar13 = afStack_144;
            local_178._0_4_ = SUB84(puVar12,0);
            uStack_180._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
            uStack_180._0_4_ = (float)uVar5;
            local_188._4_4_ = (float)((ulonglong)puVar22 >> 0x20);
            local_188._0_4_ = SUB84(puVar22,0);
            uVar15 = uVar19;
            do {
              if (((((pfVar13[-1] <= uStack_180._4_4_) &&
                    ((float)local_188 < pfVar13[2] || (float)local_188 == pfVar13[2])) &&
                   (*pfVar13 <= (float)local_178)) &&
                  ((local_188._4_4_ < pfVar13[3] || local_188._4_4_ == pfVar13[3] &&
                   (pfVar13[1] <= local_178._4_4_)))) &&
                 ((float)uStack_180 < pfVar13[4] || (float)uStack_180 == pfVar13[4]))
              goto LAB_1438860b7;
              iVar14 = iVar14 + 1;
              uVar15 = uVar15 - 1;
              pfVar13 = pfVar13 + 7;
            } while (iVar14 < (int)DAT_14650cefc);
          }
          uVar15 = 0;
LAB_1438860b7:
          if ((int)uVar24 <= (int)uVar15) {
            uVar15 = uVar24;
          }
          uVar24 = uVar15;
          *puVar23 = uVar24;
          local_188 = puVar22;
          uStack_180 = uVar5;
          local_178 = puVar12;
        }
        if (((int)pfVar20[-1] < (int)uVar24) && (cVar7 = FUN_14385a8d0(), cVar7 == '\0')) {
          local_264 = FUN_143857270();
          local_264 = iVar28 + local_264;
          lVar21 = plVar17[4];
          iVar14 = (int)lVar21 + 1;
          *(int *)(plVar17 + 4) = iVar14;
          if (*(int *)((longlong)plVar17 + 0x24) < iVar14) {
            FUN_140a5bb30();
          }
          *(uint **)(plVar17[3] + (longlong)(int)lVar21 * 8) = puVar23;
          iVar28 = local_264;
        }
        puVar23 = puVar23 + 0xc;
        pfVar20 = pfVar20 + 0xc;
        uVar15 = local_268;
      } while (puVar23 != puVar27);
    }
    uStack_240 = uStack_240 & ~uStack_250._4_4_;
    FUN_140a52de0(&uStack_250);
    puVar12 = local_1e8;
  }
  lVar21 = FUN_143861480();
  puVar12 = local_1c8;
  if ((DAT_146a62894 < 1) || (iVar14 = DAT_146a62894, *(int *)(lVar21 + 0x390) <= DAT_146a62894)) {
    iVar14 = *(int *)(lVar21 + 0x390);
  }
  local_264 = FUN_143878740();
  puVar22 = puVar12 + 3;
  local_264 = (iVar28 - iVar14) + local_264;
  local_1f8 = puVar22;
  if (local_264 < 1) {
    iVar14 = FUN_143878740(puVar12);
    puStack_288 = puVar12 + 5;
    uStack_27c = 0;
    iStack_278 = 0;
    local_290 = (ulonglong *)0x100000000;
    local_280 = 0xffffffff;
    uVar19 = 0;
    if ((int)puVar12[8] != 0) {
      FUN_140a52de0(&local_290);
      uVar19 = (uint)puVar12[8];
    }
    puVar12 = puVar12 + 5;
    uStack_238 = CONCAT44(uStack_274,iStack_278);
    uStack_220 = local_290;
    local_218._0_4_ = SUB84(puStack_288,0);
    local_218._4_4_ = (float)((ulonglong)puStack_288 >> 0x20);
    local_1e8 = (ulonglong *)(ulonglong)uVar19;
    fStack_210 = (float)local_280;
    uStack_20c = uStack_27c;
    puStack_248 = puStack_288;
    uStack_240 = local_280;
    uStack_23c = uStack_27c;
    uStack_250 = local_290;
    local_280 = -1 << ((byte)uVar19 & 0x1f);
    uStack_27c = uVar19;
    local_258 = puVar22;
    local_228 = puVar22;
    local_208 = uStack_238;
    while (((uStack_23c != (uint)local_1e8 || (puStack_248 != puVar12)) || (local_258 != puVar22)))
    {
      puVar12 = (ulonglong *)((longlong)(int)uStack_23c * 0x60 + *local_258);
      puVar18 = (undefined8 *)puVar12[3];
      local_1c8 = puVar12 + 3;
      local_1e0 = *puVar12;
      local_1b8 = puVar18 + (int)puVar12[4];
      if (puVar18 != local_1b8) {
        do {
          puVar23 = (uint *)*puVar18;
          uVar15 = puVar23[1];
          uVar19 = *puVar23;
          iVar28 = FUN_143857270(*(undefined8 *)(puVar23 + 10),(char)uVar15,uVar19 & 0xff);
          lVar21 = FUN_143861480();
          if ((DAT_146a62894 < 1) ||
             (iVar9 = DAT_146a62894, *(int *)(lVar21 + 0x390) <= DAT_146a62894)) {
            iVar9 = *(int *)(lVar21 + 0x390);
          }
          iVar10 = iVar28 + iVar14;
          puVar22 = local_1f8;
          if (iVar9 < iVar10) break;
          *(int *)(puVar12 + 7) = (int)puVar12[7] + iVar28;
          FUN_14384c5a0(local_1e0,*(undefined8 *)(puVar23 + 10),(char)uVar15,uVar19 & 0xff);
          puVar18 = puVar18 + 1;
          puVar23[1] = uVar19;
          puVar22 = local_1f8;
          iVar14 = iVar10;
        } while (puVar18 != local_1b8);
      }
      *(undefined4 *)(local_1c8 + 1) = 0;
      if (*(int *)((longlong)local_1c8 + 0xc) != 0) {
        TArray<8_byte>__ResizeTo(local_1c8,0,0);
      }
      uStack_240 = uStack_240 & ~uStack_250._4_4_;
      FUN_140a52de0(&uStack_250);
      puVar12 = puVar22 + 2;
    }
  }
  else {
    uVar19 = (uint)puVar12[8];
    puVar25 = puVar12 + 5;
    iVar14 = 0;
    local_290 = (ulonglong *)0x100000000;
    uStack_27c = 0;
    iStack_278 = 0;
    if (uVar19 != 0) {
      puVar29 = puVar25;
      if ((ulonglong *)puVar12[7] != (ulonglong *)0x0) {
        puVar29 = (ulonglong *)puVar12[7];
      }
      uVar15 = (uint)*puVar29;
      iStack_278 = 0;
      while (uVar15 == 0) {
        iVar14 = iVar14 + 1;
        iStack_278 = iStack_278 + 0x20;
        local_290._4_4_ = (undefined4)((ulonglong)local_290 >> 0x20);
        local_290 = (ulonglong *)CONCAT44(local_290._4_4_,iVar14);
        if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
        goto LAB_143886237;
        uVar15 = *(uint *)((longlong)puVar29 + (longlong)iVar14 * 4);
      }
      local_290 = (ulonglong *)CONCAT44(-uVar15 & uVar15,(undefined4)local_290);
      uVar16 = (ulonglong)(-uVar15 & uVar15) * 2 | 1;
      lVar21 = 0x3f;
      if (uVar16 != 0) {
        for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
        }
      }
      uStack_27c = (int)lVar21 + -1 + iStack_278;
      if ((int)uVar19 < (int)uStack_27c) {
LAB_143886237:
        uStack_27c = uVar19;
      }
    }
    uVar15 = (uint)puVar12[8];
    uStack_238 = CONCAT44(uStack_274,iStack_278);
    fStack_210 = -NAN;
    uStack_20c = uStack_27c;
    local_280 = -1 << ((byte)uVar15 & 0x1f);
    uStack_220 = local_290;
    iVar14 = (int)uVar15 >> 5;
    ppuVar26 = (undefined8 **)(ulonglong)(uVar15 & 0xffffffe0);
    uStack_240 = 0xffffffff;
    uStack_23c = uStack_27c;
    uStack_250 = local_290;
    puStack_288 = puVar25;
    uStack_27c = uVar15;
    local_258 = puVar22;
    puStack_248 = puVar25;
    local_228 = puVar22;
    local_208 = uStack_238;
    local_218 = puVar25;
    if (uVar15 != uVar19) {
      puVar29 = puVar25;
      if ((ulonglong *)puVar12[7] != (ulonglong *)0x0) {
        puVar29 = (ulonglong *)puVar12[7];
      }
      uVar15 = *(uint *)((longlong)puVar29 + (longlong)iVar14 * 4) & local_280;
      while (uVar15 == 0) {
        iVar14 = iVar14 + 1;
        ppuVar26 = (undefined8 **)(ulonglong)((int)ppuVar26 + 0x20);
        if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
        goto LAB_1438862fc;
        local_280 = 0xffffffff;
        uVar15 = *(uint *)((longlong)puVar29 + (longlong)iVar14 * 4);
      }
      uVar16 = (ulonglong)(-uVar15 & uVar15) * 2 | 1;
      lVar21 = 0x3f;
      if (uVar16 != 0) {
        for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
        }
      }
      uStack_27c = (int)lVar21 + -1 + (int)ppuVar26;
      uVar15 = uStack_27c;
      if ((int)uVar19 < (int)uStack_27c) {
LAB_1438862fc:
        uStack_27c = uVar19;
        uVar15 = uVar19;
      }
    }
    while (((fVar30 = DAT_1468b25d8, fVar36 = DAT_1468b25d4, fVar37 = DAT_1468b25d0,
            uStack_23c != uVar15 || (puStack_248 != puVar25)) || (local_258 != puVar22))) {
      plVar17 = (longlong *)((longlong)(int)uStack_23c * 0x60 + *local_258);
      lVar21 = *plVar17;
      lVar11 = FUN_143a34410(DAT_14650e0f0);
      if ((lVar11 != 0) && (plVar3 = *(longlong **)(lVar11 + 0x2e8), plVar3 != (longlong *)0x0)) {
        puVar12 = (ulonglong *)(**(code **)(*plVar3 + 0x7a8))(plVar3,&local_158);
        local_1e0 = *puVar12;
        fVar30 = *(float *)(puVar12 + 1);
        fVar36 = (float)(local_1e0 >> 0x20);
        fVar37 = (float)local_1e0;
        local_1d8 = fVar30;
      }
      fStack_19c = 1.0;
      local_1f0 = *(float *)(lVar21 + 0x198) * 1.0 + fVar30 * *(float *)(lVar21 + 0x188) +
                  fVar36 * *(float *)(lVar21 + 0x178) + fVar37 * *(float *)(lVar21 + 0x168);
      local_1b8 = (undefined8 *)
                  CONCAT44(*(float *)(lVar21 + 0x194) * 1.0 + fVar30 * *(float *)(lVar21 + 0x184) +
                           fVar36 * *(float *)(lVar21 + 0x174) + fVar37 * *(float *)(lVar21 + 0x164)
                           ,*(float *)(lVar21 + 400) * 1.0 + fVar30 * *(float *)(lVar21 + 0x180) +
                            fVar36 * *(float *)(lVar21 + 0x170) +
                            fVar37 * *(float *)(lVar21 + 0x160));
      ppuVar26 = &local_1b8;
      local_1b0 = local_1f0;
      local_1a8 = fVar37;
      fStack_1a4 = fVar36;
      fStack_1a0 = fVar30;
      FUN_14386d150(plVar17[1],(int)plVar17[2]);
      uStack_240 = uStack_240 & ~uStack_250._4_4_;
      FUN_140a52de0(&uStack_250);
    }
    lVar21 = FUN_143861480();
    if ((DAT_146a62894 < 1) || (iVar14 = DAT_146a62894, *(int *)(lVar21 + 0x390) <= DAT_146a62894))
    {
      iVar14 = *(int *)(lVar21 + 0x390);
    }
    local_268 = 0;
    local_1f8 = (ulonglong *)0x0;
    local_298 = '\0';
    iVar28 = local_264;
    local_264 = -((int)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2);
    do {
      iVar14 = 0;
      if (local_298 != '\0') break;
      ppuVar26 = (undefined8 **)((ulonglong)ppuVar26 & 0xffffffffffffff00);
      uVar19 = (uint)local_1e8[5];
      puStack_248 = local_1e8 + 2;
      local_260 = (uint)ppuVar26;
      local_228 = (ulonglong *)0x100000000;
      local_218._4_4_ = 0.0;
      fStack_210 = 0.0;
      if (uVar19 != 0) {
        puVar12 = puStack_248;
        if ((ulonglong *)local_1e8[4] != (ulonglong *)0x0) {
          puVar12 = (ulonglong *)local_1e8[4];
        }
        uVar15 = (uint)*puVar12;
        while (uVar15 == 0) {
          iVar14 = iVar14 + 1;
          fStack_210 = (float)((int)fStack_210 + 0x20);
          uVar16 = (ulonglong)local_228 >> 0x20;
          local_228 = (ulonglong *)CONCAT44((int)uVar16,iVar14);
          if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
          goto LAB_143886560;
          uVar15 = *(uint *)((longlong)puVar12 + (longlong)iVar14 * 4);
        }
        local_228 = (ulonglong *)CONCAT44(-uVar15 & uVar15,SUB84(local_228,0));
        uVar16 = (ulonglong)(-uVar15 & uVar15) * 2 | 1;
        lVar21 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
          }
        }
        local_218._4_4_ = (float)((int)lVar21 + -1 + (int)fStack_210);
        if ((int)uVar19 < (int)local_218._4_4_) {
LAB_143886560:
          local_218._4_4_ = (float)uVar19;
        }
      }
      local_218._0_4_ = -NAN;
      uStack_27c = (uint)local_1e8[5];
      local_290 = local_1e8;
      uStack_270 = CONCAT44(uStack_20c,fStack_210);
      puStack_288 = local_228;
      local_280 = -1 << ((byte)uStack_27c & 0x1f);
      iVar14 = (int)uStack_27c >> 5;
      uVar15 = uStack_27c & 0xffffffe0;
      iStack_278 = 0xffffffff;
      uStack_274 = (uint)local_218._4_4_;
      uStack_240 = 0xffffffff;
      uStack_23c = (uint)local_218._4_4_;
      local_258 = local_1e8;
      uStack_250 = local_228;
      if (uStack_27c != uVar19) {
        puVar12 = puStack_248;
        if ((ulonglong *)local_1e8[4] != (ulonglong *)0x0) {
          puVar12 = (ulonglong *)local_1e8[4];
        }
        uVar24 = *(uint *)((longlong)puVar12 + (longlong)iVar14 * 4) & local_280;
        while (uVar24 == 0) {
          iVar14 = iVar14 + 1;
          uVar15 = uVar15 + 0x20;
          if ((int)(((int)(uVar19 - 1) >> 0x1f & 0x1fU) + (uVar19 - 1)) >> 5 < iVar14)
          goto LAB_14388662c;
          local_280 = 0xffffffff;
          uVar24 = *(uint *)((longlong)puVar12 + (longlong)iVar14 * 4);
        }
        uVar16 = (ulonglong)(-uVar24 & uVar24) * 2 | 1;
        lVar21 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar21 == 0; lVar21 = lVar21 + -1) {
          }
        }
        uStack_27c = (int)lVar21 + -1 + uVar15;
        if ((int)uVar19 < (int)uStack_27c) {
LAB_14388662c:
          uStack_27c = uVar19;
        }
      }
      local_1e0 = (ulonglong)uStack_27c;
      puVar12 = local_1f8;
      uStack_238 = uStack_270;
      uStack_220 = puStack_248;
      while( true ) {
        if (((uStack_23c == (uint)local_1e0) && (puStack_248 == uStack_220)) &&
           (local_258 == local_1e8)) break;
        plVar17 = (longlong *)((longlong)(int)uStack_23c * 0x60 + *local_258);
        local_1b8 = (undefined8 *)*plVar17;
        iVar14 = (int)plVar17[2];
        puVar22 = puVar12;
        uVar19 = (uint)ppuVar26;
        if ((int)local_268 < iVar14) {
          iVar9 = local_268 + 0x80;
          local_1d0 = iVar9;
          uVar15 = local_268;
          do {
            puVar22 = local_1f8;
            uVar19 = local_260;
            if (iVar9 <= (int)uVar15) break;
            lVar21 = plVar17[1];
            uVar19 = *(uint *)((longlong)puVar12 + lVar21);
            uVar24 = *(uint *)((longlong)puVar12 + lVar21 + 4);
            if (((int)uVar19 < (int)uVar24) &&
               (cVar7 = FUN_14385a8d0(*(undefined8 *)((longlong)puVar12 + lVar21 + 0x28)),
               iVar9 = local_1d0, cVar7 == '\0')) {
              iVar14 = FUN_143857270(*(undefined8 *)((longlong)puVar12 + lVar21 + 0x28),
                                     uVar19 & 0xff,uVar24 & 0xff);
              *(int *)(plVar17 + 7) = (int)plVar17[7] - iVar14;
              iVar28 = iVar28 - iVar14;
              *(uint *)((longlong)puVar12 + lVar21 + 4) = uVar19;
              FUN_143864940(local_1b8,*(undefined8 *)((longlong)puVar12 + lVar21 + 0x28),
                            uVar19 & 0xff,uVar24 & 0xff);
              iVar9 = local_1d0;
              if (iVar28 <= local_264) {
                ppuVar26 = (undefined8 **)(ulonglong)local_260;
                local_298 = '\x01';
                puVar12 = local_1f8;
                goto LAB_14388677a;
              }
            }
            iVar14 = (int)plVar17[2];
            uVar15 = uVar15 + 1;
            puVar12 = puVar12 + 6;
            puVar22 = local_1f8;
            uVar19 = local_260;
          } while ((int)uVar15 < iVar14);
        }
        local_260 = uVar19 & 0xff;
        if ((int)(local_268 + 0x80) < iVar14) {
          local_260 = 1;
        }
        uStack_240 = uStack_240 & ~uStack_250._4_4_;
        FUN_140a52de0(&uStack_250);
        ppuVar26 = (undefined8 **)(ulonglong)local_260;
        puVar12 = puVar22;
      }
LAB_14388677a:
      local_268 = local_268 + 0x80;
      local_1f8 = puVar12 + 0x300;
    } while ((char)ppuVar26 != '\0');
    puVar12 = local_1e8;
    if (local_264 < iVar28) {
      *(float *)(local_1c8 + 0x21) = *(float *)(local_1c8 + 0x21) - 2.0;
    }
    local_290 = (ulonglong *)0x100000000;
    local_280 = 0xffffffff;
    puVar22 = local_1e8 + 2;
    uStack_27c = 0;
    iStack_278 = 0;
    uVar19 = 0;
    puStack_288 = puVar22;
    if ((uint)local_1e8[5] != 0) {
      FUN_140a52de0(&local_290);
      uVar19 = (uint)puVar12[5];
    }
    uStack_238 = CONCAT44(uStack_274,iStack_278);
    local_228 = puVar12;
    fStack_210 = (float)local_280;
    uStack_20c = uStack_27c;
    uStack_220 = local_290;
    local_218._0_4_ = SUB84(puStack_288,0);
    local_218._4_4_ = (float)((ulonglong)puStack_288 >> 0x20);
    puStack_248 = puStack_288;
    uStack_240 = local_280;
    uStack_23c = uStack_27c;
    local_258 = puVar12;
    uStack_250 = local_290;
    local_280 = -1 << ((byte)uVar19 & 0x1f);
    uStack_27c = uVar19;
    local_208 = uStack_238;
    while (((uStack_23c != uVar19 || (puStack_248 != puVar22)) || (local_258 != puVar12))) {
      lVar21 = (longlong)(int)uStack_23c * 0x60 + *local_258 + 0x18;
      *(undefined4 *)(lVar21 + 8) = 0;
      if (*(int *)(lVar21 + 0xc) != 0) {
        TArray<8_byte>__ResizeTo(lVar21,0);
      }
      uStack_240 = uStack_240 & ~uStack_250._4_4_;
      FUN_140a52de0(&uStack_250);
    }
  }
  FUN_144ba54c0(local_d8 ^ (ulonglong)auStack_2b8);
  return;
}

