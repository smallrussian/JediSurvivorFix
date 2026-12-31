// 14270e5a0  Render thread: reads occlusion query results (visibility)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14270e5a0(longlong *param_1,undefined8 param_2)

{
  float fVar1;
  longlong *plVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 uVar10;
  byte bVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  int **ppiVar14;
  uint uVar15;
  longlong lVar16;
  float *pfVar17;
  uint uVar18;
  int *piVar19;
  ulonglong uVar20;
  bool bVar21;
  bool bVar22;
  int iVar23;
  longlong lVar24;
  byte bVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_308 [32];
  char *local_2e8;
  uint local_2e0;
  undefined1 local_2d8;
  char local_2c8;
  byte local_2c7;
  byte local_2c6;
  int local_2c4;
  char local_2c0;
  byte local_2bf;
  char local_2be;
  char local_2bd;
  char local_2bc;
  char local_2bb;
  uint local_2b8;
  int local_2b4;
  int local_2b0;
  uint local_2ac;
  undefined8 local_2a8;
  float local_2a0;
  float local_29c;
  float fStack_298;
  float local_294;
  float local_290;
  undefined4 local_288 [2];
  longlong *local_280;
  int local_278;
  uint local_274;
  int local_270;
  undefined8 local_268;
  float local_260;
  longlong *local_258;
  int local_250;
  uint local_24c;
  int local_248;
  longlong local_240;
  int local_238;
  longlong local_230;
  longlong *local_228;
  float local_220;
  float local_21c;
  int local_218;
  float local_214;
  float local_210;
  longlong *local_208;
  longlong local_200;
  int local_1f8;
  float local_1f4;
  undefined8 local_1f0;
  float local_1e8;
  int local_1e0;
  uint uStack_1dc;
  int local_1d8;
  uint uStack_1d4;
  ulonglong local_1d0;
  longlong local_1c8;
  longlong *local_1c0;
  int local_1b8;
  undefined4 uStack_1b4;
  longlong local_1b0;
  int *local_1a8;
  longlong *local_1a0;
  int *local_198;
  longlong *local_190;
  undefined8 local_188;
  undefined1 local_180 [24];
  undefined1 local_168 [16];
  int local_158 [2];
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  int *local_120;
  undefined4 local_118;
  undefined8 local_114;
  int *local_10c;
  int *local_104;
  uint local_fc;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined2 local_f5;
  ulonglong local_e8;
  
  local_e8 = DAT_14675c458 ^ (ulonglong)auStack_308;
  lVar16 = *param_1;
  plVar2 = (longlong *)param_1[1];
  iVar23 = (int)param_1[3];
  local_2b8 = 0;
  local_238 = 0;
  local_1b0 = param_1[2];
  lVar3 = plVar2[1];
  local_1f8 = *(int *)((longlong)param_1 + 0x1c);
  local_2bf = *(byte *)(param_1 + 4);
  local_2bd = *(char *)((longlong)param_1 + 0x21);
  local_1f4 = *(float *)(DAT_146a6b6c8 + 0x94c);
  local_258 = param_1;
  local_248 = iVar23;
  local_240 = lVar16;
  local_188 = param_2;
  iVar7 = FUN_1426f4b70(*(undefined4 *)(lVar16 + 8));
  local_2c4 = *(int *)(lVar3 + 0x214);
  local_1c8 = lVar3 + 0x140;
  fVar1 = *(float *)(*plVar2 + 0x58);
  local_24c = CONCAT31(local_24c._1_3_,1);
  local_278 = iVar7;
  local_250 = iVar7;
  cVar5 = FUN_1439869b0(plVar2);
  if (((cVar5 == '\0') || (*(char *)((longlong)plVar2 + 0x14de) != '\0')) ||
     (*(char *)(plVar2[0x3ea] + 0x4f1) == '\0')) {
    uVar6 = 0;
  }
  else {
    local_250 = iVar7 * 2;
    uVar6 = 1;
    local_24c = CONCAT31((uint3)(*(uint *)((longlong)plVar2 + 0x916c) >> 0xc),
                         (byte)(*(uint *)((longlong)plVar2 + 0x916c) >> 4) | local_2bf) & 0xffffff01
    ;
  }
  *(undefined1 *)((longlong)param_1 + 0x22) = uVar6;
  plVar13 = (longlong *)(lVar3 + 0x2028);
  local_1c0 = (longlong *)param_1[8];
  if (((DAT_1469cde60 <= 0.0) || (DAT_1464cd7e0 < 1)) ||
     (local_2be = '\x01', (int)DAT_1464cd7dc < 1)) {
    local_2be = '\0';
  }
  local_260 = *(float *)((longlong)plVar2 + 0x654);
  local_220 = DAT_1469cde68 * DAT_1469cde68;
  local_2b4 = iVar23 >> 5;
  uVar18 = 1 << ((byte)iVar23 & 0x1f);
  local_2b0 = 0;
  local_268 = *(undefined8 *)((longlong)plVar2 + 0x64c);
  local_2ac = uVar18;
  local_280 = plVar13;
  if (iVar23 < (int)plVar2[0x3ef]) {
    local_268._4_4_ = (float)((ulonglong)local_268 >> 0x20);
    local_214 = local_268._4_4_;
    local_210 = (float)local_268;
    fVar29 = (float)local_268;
    fVar27 = local_268._4_4_;
    local_21c = local_260;
    iVar7 = local_2b4;
    do {
      local_2ac = uVar18;
      if (local_1f8 <= local_2b0) break;
      lVar24 = (longlong)iVar23;
      local_2c6 = *(byte *)(lVar24 + *(longlong *)(lVar16 + 0x2160));
      lVar3 = (longlong)iVar7 * 4;
      local_2c7 = local_2c6 & 1;
      plVar9 = plVar2 + 0x3ec;
      if ((longlong *)plVar2[0x3ee] != (longlong *)0x0) {
        plVar9 = (longlong *)plVar2[0x3ee];
      }
      local_230 = lVar3;
      local_200 = lVar24;
      if ((*(uint *)((longlong)plVar9 + lVar3) & uVar18) != 0) {
        plVar9 = (longlong *)param_1[0xb];
        local_270 = 1;
        local_2c8 = '\0';
        local_208 = (longlong *)0x0;
        local_238 = (int)plVar9[1];
        local_228 = plVar9;
        if ((((local_2c6 & 0x10) != 0) && (DAT_1464cd7d0 != 0)) &&
           ((*(byte *)((longlong)plVar2 + 0x916c) & 0x20) == 0)) {
          local_208 = (longlong *)
                      (**(code **)(**(longlong **)
                                     (*(longlong *)(*(longlong *)(lVar16 + 0x2100) + lVar24 * 8) + 8
                                     ) + 0x70))();
          local_2c8 = '\x01';
          local_270 = (int)local_208[1];
          plVar13 = local_280;
          if (local_270 == 0) {
            plVar9 = plVar2 + 0x3ec;
            if ((longlong *)plVar2[0x3ee] != (longlong *)0x0) {
              plVar9 = (longlong *)plVar2[0x3ee];
            }
            *(uint *)((longlong)plVar9 + lVar3) = *(uint *)((longlong)plVar9 + lVar3) & ~uVar18;
            param_1 = local_258;
            iVar7 = local_2b4;
            goto LAB_14270f51e;
          }
          if (*(int *)((longlong)plVar9 + 0xc) < local_270) {
            FUN_140af4e90(plVar9);
            plVar13 = local_280;
          }
        }
        uVar20 = 0;
        local_2bb = '\x01';
        local_2bc = '\x01';
        local_274 = 0;
        iVar23 = *(int *)(*(longlong *)(lVar16 + 0x2180) + lVar24 * 4);
        if (0 < local_270) {
          do {
            lVar16 = local_1c8;
            iVar7 = local_278;
            uStack_1dc = (uint)uVar20;
            if ((int)plVar13[1] != *(int *)((longlong)plVar13 + 0x34)) {
              plVar9 = plVar13 + 7;
              if ((longlong *)plVar13[8] != (longlong *)0x0) {
                plVar9 = (longlong *)plVar13[8];
              }
              iVar8 = *(int *)((longlong)plVar9 +
                              (((ulonglong)(uStack_1dc >> 0x14) ^ (longlong)iVar23) &
                              (longlong)(int)plVar13[9] - 1U) * 4);
              if (iVar8 != -1) {
                do {
                  piVar19 = (int *)((longlong)iVar8 * 0x70 + *plVar13);
                  local_1d8 = *piVar19;
                  uStack_1d4 = piVar19[0x17];
                  if ((local_1d8 == iVar23) && (uStack_1d4 == uStack_1dc)) {
                    if (iVar8 != -1) goto LAB_14270e998;
                    break;
                  }
                  iVar8 = piVar19[0x1a];
                } while (iVar8 != -1);
              }
            }
            piVar19 = (int *)0x0;
LAB_14270e998:
            bVar26 = false;
            bVar22 = false;
            bVar25 = false;
            bVar21 = false;
            local_1e0 = iVar23;
            if (piVar19 == (int *)0x0) {
              local_148 = 0;
              uStack_140 = 0;
              local_138 = 0;
              uStack_130 = 0;
              local_150 = 0;
              local_128 = 0;
              local_114 = 0xffffffffffffffff;
              local_f8 = 0;
              local_f5 = 0;
              local_f6 = 0;
              local_118 = 0;
              local_158[0] = iVar23;
              local_120 = piVar19;
              local_10c = piVar19;
              local_104 = piVar19;
              local_fc = uStack_1dc;
              FUN_14270e120(plVar13,&local_218,local_158,0);
              ppiVar14 = &local_120;
              lVar16 = 3;
              piVar19 = (int *)((longlong)local_218 * 0x70 + *local_280);
              do {
                ppiVar14 = ppiVar14 + -2;
                FUN_1426a27b0(ppiVar14);
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
              bVar25 = local_2c7 ^ 1;
              if (piVar19 != (int *)0x0) {
                uVar20 = (ulonglong)local_274;
                iVar7 = local_2c4;
                goto LAB_14270ecfc;
              }
            }
            else {
              bVar22 = false;
              if ((*(uint *)((longlong)plVar2 + 0x916c) & 0x10) == 0) {
                if (local_2c7 == 0) {
                  bVar25 = true;
                }
                else {
                  if (local_2bd == '\0') {
                    local_2e8 = &local_2c0;
                    local_1d0 = 0;
                    local_2c0 = '\0';
                    lVar16 = FUN_142738da0(piVar19,local_2c4,local_278,local_250);
                    if (lVar16 == 0) {
                      if ((iVar7 < 2) && (0x7ffffffe < DAT_1464dc528)) {
                        bVar25 = true;
                        bVar26 = (float)piVar19[0x14] + *(float *)(DAT_146a6b6c8 + 0x94c) < fVar1;
                      }
                      else {
                        bVar26 = (bool)(*(byte *)(piVar19 + 0x18) >> 6 & 1);
                        bVar25 = *(byte *)(piVar19 + 0x18) >> 7;
                      }
                      if (bVar26 == false) {
                        piVar19[0x16] = *(int *)(DAT_146a6b6c8 + 0x950);
                      }
                      else {
                        piVar19[0x16] = 0;
                      }
                    }
                    else {
                      local_2e8 = (char *)CONCAT44(local_2e8._4_4_,0xffffffff);
                      cVar5 = (**(code **)(*DAT_146a132d8 + 0x368))
                                        (DAT_146a132d8,lVar16,&local_1d0,1);
                      if (cVar5 != '\0') {
                        bVar26 = (int)local_1d0 == 0;
                        if ((int)local_1d0 == 0) {
                          piVar19[0x16] = 0;
                          bVar25 = local_2c0 == '\0';
                        }
                        else {
                          piVar19[0x16] =
                               (int)((float)(local_1d0 & 0xffffffff) * *(float *)(plVar2 + 0x134b));
                          bVar25 = local_2c0 == '\0';
                        }
                      }
                    }
                  }
                  else {
                    cVar5 = FUN_1426f78a0(local_1c8);
                    if (cVar5 != '\0') {
                      cVar5 = FUN_1426f78b0(lVar16);
                      bVar26 = cVar5 == '\0';
                      bVar25 = true;
                    }
                  }
                  bVar22 = bVar26;
                  if (((DAT_1469cde54 != 0) && (local_1b0 != 0)) && (bVar26 != false)) {
                    if (local_2c8 == '\0') {
                      pfVar17 = (float *)(local_200 * 0x1c + *(longlong *)(local_240 + 0x2170));
                    }
                    else {
                      pfVar17 = (float *)(uVar20 * 0x1c + *local_208);
                    }
                    local_288[0] = 0xff32ff32;
                    FUN_141caa770(local_180,local_288);
                    local_29c = *pfVar17 + pfVar17[3];
                    fStack_298 = pfVar17[1] + pfVar17[4];
                    local_2d8 = 0;
                    local_2a0 = pfVar17[2] - pfVar17[5];
                    local_294 = pfVar17[2] + pfVar17[5];
                    local_2e0 = 0;
                    local_2a8 = CONCAT44(pfVar17[1] - pfVar17[4],*pfVar17 - pfVar17[3]);
                    local_2e8 = (char *)((ulonglong)local_2e8 & 0xffffffff00000000);
                    local_290 = (float)CONCAT31(local_290._1_3_,1);
                    FUN_143802310(local_1b0,&local_2a8,local_180,1);
                  }
                }
              }
              else {
                bVar25 = (byte)(*(uint *)((longlong)plVar2 + 0x916c) >> 5) & 1;
              }
              iVar7 = local_2c4;
              if ((char)local_24c != '\0') {
                FUN_1426a27b0(piVar19 + ((longlong)local_2c4 % (longlong)local_278 & 0xffffffffU) *
                                        4 + 2);
              }
LAB_14270ecfc:
              fVar28 = 0.0;
              iVar8 = local_2c4;
              bVar21 = bVar22;
              if ((local_2bf == 0) || (local_2c7 == 0)) goto LAB_14270f373;
              bVar26 = false;
              if (local_2be != '\0') {
                bVar11 = *(byte *)(piVar19 + 0x18);
                if (((bVar11 & 0x3f) == 0) && (DAT_1464cd7dc < (uint)(iVar7 - piVar19[0x12]))) {
                  bVar11 = (bVar11 ^ (byte)DAT_1464cd7e0) & 0x3f ^ bVar11;
                  *(byte *)(piVar19 + 0x18) = bVar11;
                }
                bVar26 = (bVar11 & 0x3f) != 0;
                if ((bVar11 & 0x3f) != 0) {
                  *(byte *)(piVar19 + 0x18) = (bVar11 - 1 ^ bVar11) & 0x3f ^ bVar11;
                }
              }
              bVar21 = false;
              if (bVar26) {
                fVar28 = DAT_1469cde60;
              }
              if (local_2c8 == '\0') {
                puVar12 = (undefined8 *)(local_200 * 0x1c + *(longlong *)(local_240 + 0x2170));
              }
              else {
                puVar12 = (undefined8 *)(uVar20 * 0x1c + *local_208);
              }
              local_290 = DAT_1469cde64 + fVar28;
              uVar10 = *puVar12;
              local_29c = local_290 + *(float *)((longlong)puVar12 + 0xc);
              fStack_298 = local_290 + *(float *)(puVar12 + 2);
              local_294 = local_290 + *(float *)((longlong)puVar12 + 0x14);
              local_290 = local_290 + *(float *)(puVar12 + 3);
              local_2a0 = *(float *)(puVar12 + 1);
              local_2a8 = uVar10;
              if (((local_2c6 & 0x20) == 0) || (DAT_1464cd7d4 == 0)) {
                local_2a8._0_4_ = (float)uVar10;
                local_2a8._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
                if (local_220 <=
                    (local_2a8._4_4_ - fVar27) * (local_2a8._4_4_ - fVar27) +
                    ((float)local_2a8 - fVar29) * ((float)local_2a8 - fVar29) +
                    (local_2a0 - local_21c) * (local_2a0 - local_21c)) {
                  fVar29 = local_2a8._4_4_;
                  if ((char)plVar2[0x290] == '\0') {
                    if (*(float *)((longlong)plVar2 + 0x2fc) <= 1.0 &&
                        *(float *)((longlong)plVar2 + 0x2fc) != 1.0) {
                      cVar5 = local_290 < 1048576.0;
                    }
                    else {
                      lVar16 = FUN_1438c3dd0(plVar2,local_168);
                      cVar5 = *(float *)(lVar16 + 8) - local_290 * *(float *)(plVar2 + 0x5d) < 1.0;
                      fVar29 = local_2a8._4_4_;
                      uVar10 = local_2a8;
                    }
                  }
                  else {
                    fVar28 = ABS(*(float *)(plVar2 + 0x292) * local_29c) +
                             ABS(*(float *)((longlong)plVar2 + 0x1494) * fStack_298) +
                             ABS(*(float *)(plVar2 + 0x293) * local_294);
                    fVar27 = (*(float *)(plVar2 + 0x292) * (float)local_2a8 +
                              *(float *)((longlong)plVar2 + 0x1494) * local_2a8._4_4_ +
                             *(float *)(plVar2 + 0x293) * local_2a0) -
                             *(float *)((longlong)plVar2 + 0x149c);
                    cVar5 = fVar27 < -fVar28;
                    bVar21 = fVar28 < fVar27;
                  }
                  goto LAB_14270f040;
                }
LAB_14270f368:
                local_2a8 = uVar10;
                bVar25 = 1;
                iVar8 = local_2c4;
              }
              else {
                cVar5 = FUN_1434f6ad0(plVar2 + 0x26c);
                bVar21 = true;
                fVar29 = local_2a8._4_4_;
                uVar10 = local_2a8;
                if ((char)plVar2[0x290] != '\0') {
                  if (cVar5 == '\0') goto LAB_14270f368;
                  fVar28 = ABS(*(float *)(plVar2 + 0x292) * local_29c) +
                           ABS(*(float *)((longlong)plVar2 + 0x1494) * fStack_298) +
                           ABS(*(float *)(plVar2 + 0x293) * local_294);
                  fVar27 = (*(float *)(plVar2 + 0x292) * (float)local_2a8 +
                            *(float *)((longlong)plVar2 + 0x1494) * local_2a8._4_4_ +
                           *(float *)(plVar2 + 0x293) * local_2a0) -
                           *(float *)((longlong)plVar2 + 0x149c);
                  cVar5 = fVar27 < -fVar28;
                  bVar21 = fVar28 < fVar27;
                }
LAB_14270f040:
                local_2a8 = uVar10;
                iVar8 = local_2c4;
                uVar10 = local_2a8;
                if (cVar5 == '\0') goto LAB_14270f368;
                piVar19[0x11] = local_2c4;
                if (local_2bd == '\0') {
                  if ((local_2c8 == '\0') && ((local_2c6 & 4) != 0)) {
                    if (bVar22 == false) {
                      if (bVar25 == 0) {
                        bVar4 = true;
                      }
                      else {
                        uVar18 = DAT_1469c6dc0;
                        if (0xdf2 < DAT_1469c6dc0) {
                          uVar18 = 0;
                        }
                        DAT_1469c6dc0 = uVar18 + 1;
                        if (DAT_1464dc52c == '\0') {
                          bVar4 = *(float *)(&DAT_1469c6dc4 + (ulonglong)uVar18 * 4) * 0.125 *
                                  local_1f4 < fVar1 - (float)piVar19[0x14];
                        }
                        else {
                          fVar27 = (float)piVar19[0x16] / *(float *)(DAT_146a6b6c8 + 0x950);
                          if (fVar27 <= 1.0) {
                            fVar27 = 1.0;
                          }
                          bVar4 = fVar27 * *(float *)(&DAT_1469c6dc4 + (ulonglong)uVar18 * 4) <
                                  *(float *)(DAT_146a6b6c8 + 0x950);
                        }
                      }
                      bVar26 = false;
                      cVar5 = '\0';
                      bVar21 = bVar22;
                      if (!bVar4) goto LAB_14270f373;
                    }
                    else {
                      cVar5 = '\x01';
                      bVar26 = true;
                    }
                  }
                  else {
                    bVar26 = false;
                    cVar5 = '\0';
                  }
                  fVar27 = (float)local_2a8 + *(float *)(plVar2 + 200);
                  local_260 = local_2a0 + *(float *)(plVar2 + 0xc9);
                  local_1f0 = CONCAT44(fStack_298,local_29c);
                  local_268 = CONCAT44(fVar29 + *(float *)((longlong)plVar2 + 0x644),fVar27);
                  local_1e8 = local_294;
                  if (DAT_1464dc528 < 0x7fffffff) {
                    if (cVar5 == '\0') {
                      uVar18 = 0;
                      if ((*(char *)((longlong)piVar19 + 0x61) == '\0') &&
                         (uVar18 = piVar19[0xe], piVar19[0xe] == 0)) {
                        uVar18 = 0;
                      }
                      uVar15 = uVar18;
                      if ((*(char *)((longlong)piVar19 + 0x62) == '\0') &&
                         (uVar15 = piVar19[0xf], (uint)piVar19[0xf] <= uVar18)) {
                        uVar15 = uVar18;
                      }
                      uVar18 = uVar15;
                      if ((*(char *)((longlong)piVar19 + 99) == '\0') &&
                         (uVar18 = piVar19[0x10], (uint)piVar19[0x10] <= uVar15)) {
                        uVar18 = uVar15;
                      }
                      iVar7 = (int)local_1c0[1];
                      lVar16 = (longlong)iVar7;
                      *(int *)(local_1c0 + 1) = iVar7 + 1;
                      local_1b8 = iVar23;
                      uStack_1b4 = (int)uVar20;
                      if (*(int *)((longlong)local_1c0 + 0xc) < iVar7 + 1) {
                        FUN_140aba070(local_1c0,iVar7);
                      }
                      lVar3 = *local_1c0;
                      *(ulonglong *)(lVar3 + lVar16 * 0x28) = CONCAT44(uStack_1b4,local_1b8);
                      *(undefined8 *)(lVar3 + 8 + lVar16 * 0x28) = local_268;
                      *(float *)(lVar3 + 0x10 + lVar16 * 0x28) = local_260;
                      *(undefined8 *)(lVar3 + 0x14 + lVar16 * 0x28) = local_1f0;
                      *(float *)(lVar3 + 0x1c + lVar16 * 0x28) = local_1e8;
                      *(uint *)(lVar3 + 0x20 + lVar16 * 0x28) = uVar18;
                      iVar8 = local_2c4;
                      bVar21 = bVar22;
                      goto LAB_14270f373;
                    }
LAB_14270f220:
                    plVar13 = plVar2 + 0x1325;
                    uVar18 = local_2b8 | 1;
                  }
                  else {
                    if (cVar5 != '\0') goto LAB_14270f220;
                    plVar13 = plVar2 + 0x131c;
                    uVar18 = local_2b8 | 2;
                  }
                  local_2e0 = local_2e0 & 0xffffff00;
                  ppiVar14 = &local_1a8;
                  if (bVar26) {
                    ppiVar14 = &local_198;
                  }
                  local_2e8 = (char *)local_188;
                  local_2b8 = uVar18;
                  uVar10 = FUN_1426e9ab0(plVar13,ppiVar14,&local_268,&local_1f0);
                  iVar8 = local_2c4;
                  local_2e0 = CONCAT31(local_2e0._1_3_,*(undefined1 *)((longlong)local_258 + 0x22));
                  local_2e8 = (char *)CONCAT71(local_2e8._1_7_,cVar5);
                  FUN_142748630(piVar19,local_2c4,uVar10,local_278);
                  plVar13 = local_1a0;
                  if ((uVar18 & 2) != 0) {
                    uVar18 = uVar18 & 0xfffffffd;
                    local_2b8 = uVar18;
                    if ((local_1a8 != (int *)0x0) && (*local_1a8 = *local_1a8 + -1, *local_1a8 == 0)
                       ) {
                      if ((local_1a0[1] != 0) && ((longlong *)*local_1a0 != (longlong *)0x0)) {
                        (**(code **)(*(longlong *)*local_1a0 + 8))();
                        (**(code **)(*(longlong *)plVar13[1] + 0x10))();
                        plVar13[1] = 0;
                      }
                      FUN_140d20b50(plVar13);
                      thunk_FUN_141c537c0(local_1a0);
                      iVar8 = local_2c4;
                    }
                    local_1a0 = (longlong *)0x0;
                    local_1a8 = (int *)0x0;
                  }
                  plVar13 = local_190;
                  bVar21 = bVar22;
                  if ((uVar18 & 1) != 0) {
                    local_2b8 = uVar18 & 0xfffffffe;
                    if ((local_198 != (int *)0x0) && (*local_198 = *local_198 + -1, *local_198 == 0)
                       ) {
                      if ((local_190[1] != 0) && ((longlong *)*local_190 != (longlong *)0x0)) {
                        (**(code **)(*(longlong *)*local_190 + 8))();
                        (**(code **)(*(longlong *)plVar13[1] + 0x10))();
                        plVar13[1] = 0;
                      }
                      FUN_140d20b50(plVar13);
                      thunk_FUN_141c537c0(local_190);
                    }
                    local_190 = (longlong *)0x0;
                    local_198 = (int *)0x0;
                    iVar8 = local_2c4;
                  }
                }
                else {
                  iVar7 = FUN_1426e7bb0(local_1c8);
                  piVar19[0x13] = iVar7;
                  bVar21 = bVar22;
                }
              }
LAB_14270f373:
              piVar19[0x15] = (int)fVar1;
              if ((bVar21 == false) && (bVar25 != 0)) {
                piVar19[0x14] = (int)fVar1;
              }
              *(byte *)(piVar19 + 0x18) = *(byte *)(piVar19 + 0x18) & 0x3f;
              piVar19[0x12] = iVar8;
              *(byte *)(piVar19 + 0x18) =
                   bVar21 << 6 | *(byte *)(piVar19 + 0x18) & 0x7f | bVar25 << 7;
              fVar29 = local_210;
              fVar27 = local_214;
            }
            plVar9 = local_228;
            if (local_2c8 == '\0') {
              if (bVar21 == false) {
                if (bVar25 != 0) {
                  plVar13 = plVar2 + 0x3f0;
                  if ((longlong *)plVar2[0x3f2] != (longlong *)0x0) {
                    plVar13 = (longlong *)plVar2[0x3f2];
                  }
                  *(uint *)((longlong)plVar13 + local_230) =
                       *(uint *)((longlong)plVar13 + local_230) | local_2ac;
                }
              }
              else {
                plVar13 = plVar2 + 0x3ec;
                if ((longlong *)plVar2[0x3ee] != (longlong *)0x0) {
                  plVar13 = (longlong *)plVar2[0x3ee];
                }
                *(uint *)((longlong)plVar13 + local_230) =
                     *(uint *)((longlong)plVar13 + local_230) & ~local_2ac;
              }
            }
            else {
              lVar16 = local_228[1];
              iVar7 = (int)lVar16 + 1;
              *(int *)(local_228 + 1) = iVar7;
              if (*(int *)((longlong)local_228 + 0xc) < iVar7) {
                FUN_140aba1e0(local_228);
              }
              *(bool *)((longlong)(int)lVar16 + *plVar9) = bVar21;
              if ((bVar21 != false) || (local_2bc = '\0', bVar25 == 0)) {
                local_2bb = '\0';
              }
            }
            local_274 = local_274 + 1;
            uVar20 = (ulonglong)local_274;
            plVar13 = local_280;
            lVar24 = local_200;
            uVar18 = local_2ac;
          } while ((int)local_274 < local_270);
        }
        lVar16 = local_240;
        param_1 = local_258;
        plVar13 = local_280;
        iVar7 = local_2b4;
        if (local_2c8 != '\0') {
          if (0 < (int)plVar9[1]) {
            local_2e8 = (char *)CONCAT44(local_2e8._4_4_,(int)plVar9[1] - local_238);
            plVar13 = *(longlong **)
                       (*(longlong *)(*(longlong *)(local_240 + 0x2100) + lVar24 * 8) + 8);
            (**(code **)(*plVar13 + 0x78))(plVar13,plVar2,plVar9);
          }
          param_1 = local_258;
          plVar13 = local_280;
          iVar7 = local_2b4;
          if (local_2bc == '\0') {
            if (local_2bb != '\0') {
              plVar9 = plVar2 + 0x3f0;
              if ((longlong *)plVar2[0x3f2] != (longlong *)0x0) {
                plVar9 = (longlong *)plVar2[0x3f2];
              }
              *(uint *)((longlong)plVar9 + local_230) =
                   *(uint *)((longlong)plVar9 + local_230) | uVar18;
            }
          }
          else {
            plVar9 = plVar2 + 0x3ec;
            if ((longlong *)plVar2[0x3ee] != (longlong *)0x0) {
              plVar9 = (longlong *)plVar2[0x3ee];
            }
            *(uint *)((longlong)plVar9 + local_230) =
                 *(uint *)((longlong)plVar9 + local_230) & ~uVar18;
          }
        }
      }
LAB_14270f51e:
      uVar15 = uVar18 * 2;
      iVar23 = local_248 + 1;
      if (uVar15 == 0) {
        local_2b4 = iVar7 + 1;
        iVar7 = local_2b4;
      }
      local_2b0 = local_2b0 + 1;
      uVar18 = 1;
      if (uVar15 != 0) {
        uVar18 = uVar15;
      }
      local_2ac = uVar18;
      local_248 = iVar23;
    } while (iVar23 < (int)plVar2[0x3ef]);
  }
  FUN_144ba54c0(local_e8 ^ (ulonglong)auStack_308);
  return;
}

