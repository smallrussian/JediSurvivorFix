// 1427c49a0  FSceneRenderer::AllocateShadowDepthTargets  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FSceneRenderer__AllocateShadowDepthTargets(longlong param_1,undefined8 param_2)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong *plVar15;
  int iVar16;
  longlong *plVar17;
  ulonglong uVar18;
  longlong lVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  byte bVar25;
  undefined8 *puVar26;
  longlong lVar27;
  uint *puVar28;
  ulonglong uVar29;
  undefined8 *puVar30;
  uint uVar31;
  longlong lVar32;
  longlong lVar33;
  longlong unaff_GS_OFFSET;
  float fVar34;
  undefined1 auStack_318 [32];
  wchar_t *pwStack_2f8;
  undefined1 uStack_2f0;
  undefined1 uStack_2e8;
  byte bStack_2d8;
  byte bStack_2d7;
  undefined1 auStack_2d6 [2];
  uint uStack_2d4;
  uint uStack_2d0;
  int iStack_2cc;
  longlong lStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [8];
  undefined8 uStack_2b0;
  longlong lStack_2a8;
  longlong *plStack_2a0;
  longlong *plStack_298;
  ulonglong uStack_290;
  longlong *plStack_288;
  uint uStack_280;
  uint uStack_27c;
  longlong *plStack_278;
  undefined8 uStack_270;
  longlong *plStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  longlong *plStack_250;
  undefined8 uStack_248;
  longlong *plStack_240;
  undefined8 uStack_238;
  longlong *plStack_230;
  undefined8 uStack_228;
  longlong *plStack_220;
  undefined8 uStack_218;
  longlong *plStack_210;
  undefined8 uStack_208;
  longlong *plStack_200;
  undefined8 uStack_1f8;
  longlong lStack_1f0;
  uint uStack_1e8;
  uint uStack_1e4;
  uint *puStack_1e0;
  undefined4 uStack_1d8;
  int iStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  longlong alStack_1c8 [2];
  longlong *plStack_1b8;
  undefined8 uStack_1b0;
  uint *puStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  longlong *plStack_188;
  undefined2 uStack_180;
  longlong *plStack_178;
  undefined1 auStack_170 [4];
  uint uStack_16c;
  longlong lStack_168;
  uint uStack_160;
  int iStack_15c;
  longlong *plStack_150;
  undefined8 uStack_148;
  uint *puStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_118 [64];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  wchar_t *pwStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  ulonglong uStack_50;
  
  uStack_50 = DAT_14675c458 ^ (ulonglong)auStack_318;
  lStack_2a8 = param_1;
  uStack_258 = param_2;
  if (*(char *)(param_1 + 0x1249) == '\0') {
    *(undefined1 *)(param_1 + 0x1249) = 1;
    uStack_2b0 = FUN_1425b1e40(param_2);
    plVar15 = (longlong *)0x0;
    iVar12 = 0;
    plStack_200 = (longlong *)0x0;
    plStack_2a0 = (longlong *)0x0;
    plStack_250 = (longlong *)0x0;
    iStack_2cc = *(int *)(param_1 + 0x11b0);
    uStack_1f8 = 0;
    plStack_220 = (longlong *)0x0;
    uStack_218 = 0;
    plStack_210 = (longlong *)0x0;
    uStack_208 = 0;
    plStack_268 = (longlong *)0x0;
    uStack_260 = 0;
    uStack_248 = 0;
    plStack_230 = (longlong *)0x0;
    uStack_228 = 0;
    plStack_240 = (longlong *)0x0;
    uStack_238 = 0;
    lStack_2c8 = 0;
    uStack_2c0 = 0;
    plStack_288 = (longlong *)0x0;
    uStack_2d0 = 0;
    uStack_280 = 0;
    uStack_27c = 0;
    FUN_140a4d510(&plStack_178,*(longlong *)(param_1 + 8) + 0x2280);
    plVar14 = plVar15;
    plVar17 = plVar15;
    bVar20 = bStack_2d8;
    bVar25 = bStack_2d8;
    uVar31 = 0;
    uVar22 = 0;
    if (iStack_15c < *(int *)(lStack_168 + 0x18)) {
      do {
        plStack_278 = (longlong *)0x0;
        uStack_270 = 0;
        uStack_2d4 = 0;
        alStack_1c8[0] = *(longlong *)((longlong)iStack_15c * 0x30 + *plStack_178 + 0x20);
        lVar24 = (longlong)*(int *)(alStack_1c8[0] + 0x40) * 0x80 + *(longlong *)(param_1 + 0x1080);
        plVar14 = plVar15;
        plVar17 = plVar15;
        iVar21 = 0;
        lStack_1f0 = lVar24;
        if (0 < *(int *)(lVar24 + 0x18)) {
          do {
            uVar31 = (uint)plVar17;
            bVar5 = false;
            lVar3 = *(longlong *)(*(longlong *)(lVar24 + 0x10) + (longlong)plVar14 * 8);
            if (0 < (int)*(uint *)(param_1 + 0xf8)) {
              lVar32 = *(longlong *)(param_1 + 0xf0);
              uVar29 = (ulonglong)*(uint *)(param_1 + 0xf8);
              do {
                if ((*(longlong *)(lVar3 + 0x48) == 0) || (*(longlong *)(lVar3 + 0x48) == lVar32)) {
                  lVar24 = (longlong)*(int *)(alStack_1c8[0] + 0x40) * 0x78 +
                           *(longlong *)(lVar32 + 0x2350);
                  puVar13 = (undefined8 *)(*(longlong *)(lVar24 + 0x30) + (longlong)plVar14 * 0x10);
                  plStack_298 = (longlong *)*puVar13;
                  uStack_290 = puVar13[1];
                  if ((*(uint *)(lVar3 + 0x570) & 0x100) == 0) {
                    if (((ulonglong)plStack_298 & 0x10000) != 0) goto LAB_1427c4cc4;
LAB_1427c4bac:
                    bVar20 = 0;
                  }
                  else {
                    if (((((ulonglong)plStack_298 & 0x100000) == 0) &&
                        (((ulonglong)plStack_298 & 0x400000) == 0)) &&
                       (((ulonglong)plStack_298 & 0x200000) == 0)) goto LAB_1427c4bac;
LAB_1427c4cc4:
                    lVar33 = lVar24 + 0x10;
                    if (*(longlong *)(lVar24 + 0x20) != 0) {
                      lVar33 = *(longlong *)(lVar24 + 0x20);
                    }
                    uVar22 = uVar31;
                    if ((int)uVar31 < 0) {
                      uVar22 = uVar31 + 0x1f;
                    }
                    if ((*(uint *)(lVar33 + (longlong)((int)uVar22 >> 5) * 4) >> (uVar31 & 0x1f) & 1
                        ) == 0) goto LAB_1427c4bac;
                    bVar20 = 1;
                  }
                  bVar5 = (bool)(bVar5 | bVar20);
                }
                lVar32 = lVar32 + 0x9e60;
                uVar29 = uVar29 - 1;
                lVar24 = lStack_1f0;
              } while (uVar29 != 0);
            }
            if (((*(int *)(lVar3 + 0x40) == 0) && (*(int *)(lVar3 + 0x650) < 1)) &&
               ((*(int *)(lVar3 + 0x8bc) < 1 && (*(int *)(lVar3 + 0x6b8) < 1)))) {
              lVar32 = *(longlong *)(param_1 + 8);
              iVar12 = *(int *)(*(longlong *)(lVar3 + 0x600) + 0x40);
              plVar17 = plVar15;
              if (*(int *)(lVar32 + 0x2ef0) != *(int *)(lVar32 + 0x2f1c)) {
                lVar33 = lVar32 + 0x2f20;
                if (*(longlong *)(lVar32 + 0x2f28) != 0) {
                  lVar33 = *(longlong *)(lVar32 + 0x2f28);
                }
                iVar21 = *(int *)(lVar33 + ((longlong)*(int *)(lVar32 + 0x2f30) - 1U &
                                           (longlong)iVar12) * 4);
                if (iVar21 != -1) {
                  do {
                    plVar17 = (longlong *)
                              ((longlong)iVar21 * 0x2e0 + *(longlong *)(lVar32 + 0x2ee8));
                    if ((int)*plVar17 == iVar12) break;
                    iVar21 = (int)plVar17[0x5a];
                    plVar17 = plVar15;
                  } while (iVar21 != -1);
                }
              }
              if (*(char *)((longlong)plVar17 + 0x2cc) == '\0') {
                bVar5 = false;
              }
            }
            uVar22 = *(uint *)(param_1 + 0x11b4);
            if ((DAT_146a23310 >> ((ulonglong)uVar22 & 0x3f) & 1) == 0)
            goto switchD_1427c4cba_caseD_b;
            switch(uVar22) {
            case 0:
            case 2:
            case 4:
            case 0xc:
            case 0x10:
            case 0x12:
            case 0x14:
            case 0x19:
            case 0x1b:
            case 0x1c:
            case 0x1f:
            case 0x30:
switchD_1427c4cba_caseD_0:
              lVar32 = *(longlong *)(*(longlong *)(lVar3 + 0x600) + 0x38);
              if ((*(byte *)(lVar32 + 0x170) & 8) == 0) {
                uVar22 = *(uint *)(*(longlong *)(lVar3 + 0x600) + 0x70);
                if ((-1 < (int)uVar22) && (uVar22 = uVar22 & 0x80000003, (int)uVar22 < 0)) {
                  uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
                }
              }
              else {
                uVar22 = *(uint *)(lVar32 + 0x134);
              }
              if (uVar22 != 0xffffffff) goto switchD_1427c4cba_caseD_b;
              break;
            default:
              if (2 < *(int *)(&DAT_146a06718 + (longlong)(int)uVar22 * 0x14))
              goto switchD_1427c4cba_caseD_0;
            case 0xb:
            case 0xe:
            case 0xf:
            case 0x11:
            case 0x15:
            case 0x16:
            case 0x18:
            case 0x1a:
            case 0x1d:
            case 0x1e:
switchD_1427c4cba_caseD_b:
              if (bVar5) {
                if ((*(int *)(lVar3 + 0x40) != 1) &&
                   (((uVar22 = *(uint *)(lVar3 + 0x570), 2 < *(int *)(param_1 + 0x11b0) ||
                     ((uVar22 >> 0xd & 1) != 0)) && (*(int *)(lVar3 + 0x534) != 99)))) {
                  if ((char)uVar22 < '\0') {
                    iVar12 = *(int *)(lVar24 + 0x48);
                    lVar32 = (longlong)iVar12;
                    *(int *)(lVar24 + 0x48) = iVar12 + 1;
                    if (*(int *)(lVar24 + 0x4c) < iVar12 + 1) {
                      FUN_140eb8030(lVar24 + 0x40,iVar12,1);
                    }
                    lVar33 = *(longlong *)(lVar24 + 0x40);
                  }
                  else if ((uVar22 >> 10 & 1) == 0) {
                    iVar12 = *(int *)(lVar24 + 0x28);
                    lVar32 = (longlong)iVar12;
                    *(int *)(lVar24 + 0x28) = iVar12 + 1;
                    if (*(int *)(lVar24 + 0x2c) < iVar12 + 1) {
                      FUN_140eb8030(lVar24 + 0x20,iVar12,1);
                    }
                    lVar33 = *(longlong *)(lVar24 + 0x20);
                  }
                  else {
                    iVar12 = *(int *)(lVar24 + 0x38);
                    lVar32 = (longlong)iVar12;
                    *(int *)(lVar24 + 0x38) = iVar12 + 1;
                    if (*(int *)(lVar24 + 0x3c) < iVar12 + 1) {
                      FUN_140eb8030(lVar24 + 0x30,iVar12,1);
                    }
                    lVar33 = *(longlong *)(lVar24 + 0x30);
                  }
                  *(longlong *)(lVar33 + lVar32 * 8) = lVar3;
                  uVar31 = uStack_2d4;
                }
                uVar11 = uStack_1f8;
                uVar10 = uStack_208;
                uVar9 = uStack_218;
                uVar8 = uStack_228;
                uVar7 = uStack_238;
                uVar18 = uStack_248;
                uVar23 = uStack_260;
                uVar29 = uStack_270;
                uVar6 = uStack_2d0;
                uVar22 = *(uint *)(lVar3 + 0x570);
                if ((uVar22 & 0x600) == 0) {
                  if ((char)(byte)uVar22 < '\0') {
                    lVar32 = (longlong)(int)uStack_228;
                    iVar12 = (int)uStack_228 + 1;
                    uStack_228 = CONCAT44(uStack_228._4_4_,iVar12);
                    plVar17 = plStack_230;
                    if (uStack_228._4_4_ < iVar12) {
                      FUN_140eb8030(&plStack_230,uVar8 & 0xffffffff,1);
                      plVar17 = plStack_230;
                    }
                  }
                  else if ((uVar22 & 0x804) == 0x804) {
                    lVar32 = (longlong)(int)(uint)uStack_248;
                    iVar12 = (uint)uStack_248 + 1;
                    uStack_248 = CONCAT44(uStack_248._4_4_,iVar12);
                    plVar17 = plStack_2a0;
                    if (uStack_248._4_4_ < iVar12) {
                      FUN_140eb8030(&plStack_250,uVar18 & 0xffffffff,1);
                      plStack_2a0 = plStack_250;
                      plVar17 = plStack_250;
                    }
                  }
                  else if (((byte)uVar22 & 0x50) == 0x50) {
                    lVar32 = (longlong)(int)uStack_270;
                    iVar12 = (int)uStack_270 + 1;
                    uStack_270 = CONCAT44(uStack_270._4_4_,iVar12);
                    plVar17 = plStack_278;
                    if (uStack_270._4_4_ < iVar12) {
                      FUN_140eb8030(&plStack_278,uVar29 & 0xffffffff,1);
                      plVar17 = plStack_278;
                    }
                  }
                  else if (*(char *)(lVar3 + 0x5f8) == '\0') {
                    if ((uVar22 & 0x20) == 0) {
                      if ((uVar22 >> 8 & 1) == 0) {
                        if (*(int *)(lVar3 + 0x40) == 1) {
                          lVar32 = (longlong)(int)uStack_218;
                          iVar12 = (int)uStack_218 + 1;
                          uStack_218 = CONCAT44(uStack_218._4_4_,iVar12);
                          plVar17 = plStack_220;
                          if (uStack_218._4_4_ < iVar12) {
                            FUN_140eb8030(&plStack_220,uVar9 & 0xffffffff,1);
                            plVar17 = plStack_220;
                          }
                        }
                        else if ((iStack_2cc < 3) && ((uVar22 & 0x40) != 0)) {
                          lVar32 = (longlong)(int)uStack_2d0;
                          uStack_2d0 = uStack_2d0 + 1;
                          plVar17 = plStack_288;
                          uStack_280 = uStack_2d0;
                          if ((int)uStack_27c < (int)uStack_2d0) {
                            FUN_140eb8030(&plStack_288,uVar6,1);
                            plVar17 = plStack_288;
                            uStack_2d0 = uStack_280;
                          }
                        }
                        else {
                          lVar32 = (longlong)(int)uStack_1f8;
                          iVar12 = (int)uStack_1f8 + 1;
                          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,iVar12);
                          plVar17 = plStack_200;
                          if (uStack_1f8._4_4_ < iVar12) {
                            FUN_140eb8030(&plStack_200,uVar11 & 0xffffffff,1);
                            plVar17 = plStack_200;
                          }
                        }
                      }
                      else {
                        lVar32 = (longlong)(int)uStack_260;
                        iVar12 = (int)uStack_260 + 1;
                        uStack_260 = CONCAT44(uStack_260._4_4_,iVar12);
                        plVar17 = plStack_268;
                        if (uStack_260._4_4_ < iVar12) {
                          FUN_140eb8030(&plStack_268,uVar23 & 0xffffffff,1);
                          plVar17 = plStack_268;
                        }
                      }
                    }
                    else {
                      lVar32 = (longlong)(int)uStack_238;
                      iVar12 = (int)uStack_238 + 1;
                      uStack_238 = CONCAT44(uStack_238._4_4_,iVar12);
                      plVar17 = plStack_240;
                      if (uStack_238._4_4_ < iVar12) {
                        FUN_140eb8030(&plStack_240,uVar7 & 0xffffffff,1);
                        plVar17 = plStack_240;
                      }
                    }
                  }
                  else {
                    lVar32 = (longlong)(int)uStack_208;
                    iVar12 = (int)uStack_208 + 1;
                    uStack_208 = CONCAT44(uStack_208._4_4_,iVar12);
                    plVar17 = plStack_210;
                    if (uStack_208._4_4_ < iVar12) {
                      FUN_140eb8030(&plStack_210,uVar10 & 0xffffffff,1);
                      plVar17 = plStack_210;
                    }
                  }
                  plVar17[lVar32] = lVar3;
                }
              }
            }
            uStack_2d4 = uVar31 + 1;
            plVar14 = (longlong *)((longlong)plVar14 + 1);
            plVar17 = (longlong *)(ulonglong)uStack_2d4;
          } while ((int)uStack_2d4 < *(int *)(lVar24 + 0x18));
          bVar20 = bStack_2d8;
          bVar25 = bStack_2d8;
          iVar21 = (int)uStack_270;
        }
        lVar24 = lStack_1f0;
        FUN_1427b3770(*(undefined8 *)(lStack_1f0 + 0x20),*(undefined4 *)(lStack_1f0 + 0x28),bVar20,
                      &bStack_2d8);
        FUN_1427b3770(*(undefined8 *)(lVar24 + 0x40),*(undefined4 *)(lVar24 + 0x48),bVar25,
                      auStack_2b8);
        if (iStack_2cc < 3) {
          if (iVar21 < 1) goto LAB_1427c502b;
          iVar12 = (int)uStack_2c0;
          if (uStack_2c0._4_4_ < iVar21 + (int)uStack_2c0) {
            FUN_140b95ce0(&lStack_2c8,iVar21 + (int)uStack_2c0,0);
            iVar12 = (int)uStack_2c0;
          }
          memcpy(lStack_2c8 + (longlong)iVar12 * 8,plStack_278,(longlong)iVar21 << 3);
          iVar12 = iVar12 + iVar21;
          uStack_2c0 = CONCAT44(uStack_2c0._4_4_,iVar12);
        }
        else {
          FUN_1427c2230(param_1,uStack_258,&plStack_278);
LAB_1427c502b:
          iVar12 = (int)uStack_2c0;
        }
        uStack_160 = uStack_160 & ~uStack_16c;
        FUN_140a52de0(auStack_170);
      } while (iStack_15c < *(int *)(lStack_168 + 0x18));
      plVar14 = (longlong *)(ulonglong)uStack_2d0;
      plVar17 = plStack_288;
      uVar31 = uStack_27c;
      uVar22 = (uint)uStack_248;
    }
    iVar21 = (int)plVar14;
    if (iStack_2cc < 3) {
      FUN_1427b34d0(plVar17,plVar14,bStack_2d7,&bStack_2d7);
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                   + 0x498) < DAT_1469e3c30) && (FUN_144ba5290(&DAT_1469e3c30), DAT_1469e3c30 == -1)
         ) {
        if (DAT_1468700b0 == (longlong *)0x0) {
          IConsoleManager__SetupSingleton();
        }
        plVar14 = (longlong *)
                  (**(code **)(*DAT_1468700b0 + 0xb0))
                            (DAT_1468700b0,L"r.Mobile.MaxVisibleMovableSpotLightsShadow",1);
        if (plVar14 != (longlong *)0x0) {
          plVar15 = (longlong *)(**(code **)(*plVar14 + 0x58))(plVar14);
        }
        DAT_1469e3c28 = plVar15;
        FUN_144ba5230(&DAT_1469e3c30);
      }
      if (DAT_1469e3c28 != (longlong *)0x0) {
        iVar2 = *(int *)((longlong)DAT_1469e3c28 + 4);
        iVar16 = 0;
        if (-1 < iVar21 - iVar2) {
          iVar16 = iVar21 - iVar2;
        }
        if (iVar16 != 0) {
          iVar21 = iVar21 - iVar16;
          if (iVar21 - iVar2 != 0) {
            memmove(plVar17 + iVar2,plVar17 + (iVar16 + iVar2),(longlong)(iVar21 - iVar2) << 3);
          }
        }
      }
      if (iVar21 != 0) {
        if (uStack_2c0._4_4_ < iVar21 + iVar12) {
          FUN_140b95ce0(&lStack_2c8,iVar21 + iVar12,0);
          iVar12 = (int)uStack_2c0;
        }
        memcpy(lStack_2c8 + (longlong)iVar12 * 8,plVar17,(longlong)iVar21 << 3);
        uStack_2c0 = CONCAT44(uStack_2c0._4_4_,iVar12 + iVar21);
      }
      uStack_280 = 0;
      if (uVar31 != 0) {
        FUN_140b95ce0(&plStack_288,0,0);
      }
    }
    if (0 < (int)uVar22) {
      lVar24 = *(longlong *)(param_1 + 8);
      if (*(longlong *)(lVar24 + 0x2f38) == 0) {
        puVar13 = (undefined8 *)FUN_1425b3a10(uStack_2b0,alStack_1c8);
        uVar4 = *puVar13;
        uStack_60 = (undefined4)uVar4;
        uStack_2b0._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
        uStack_5c = uStack_2b0._4_4_;
        pwStack_88 = L"UnknownTexture2D";
        uStack_70 = DAT_146a064b8;
        uStack_2e8 = 0;
        uStack_2f0 = 0;
        pwStack_2f8 = L"PreShadowCacheDepthZ";
        uStack_80 = _DAT_146a064a8;
        uStack_7c = uRam0000000146a064ac;
        uStack_78 = uRam0000000146a064b0;
        uStack_74 = uRam0000000146a064b4;
        uStack_58 = 0x10000;
        uStack_54 = 0x101;
        uStack_64 = 0xc;
        uStack_6c = 0x20000000;
        uStack_68 = 0xc;
        uStack_52 = 0;
        uStack_2b0 = uVar4;
        FRenderTargetPool__FindFreeElement
                  (&PTR_PTR_1464dded0,uStack_258,&pwStack_88,*(longlong *)(param_1 + 8) + 0x2f38);
        lVar24 = *(longlong *)(param_1 + 8);
      }
      plVar14 = *(longlong **)(lVar24 + 0x2f38);
      plVar17 = *(longlong **)(param_1 + 0x1100);
      *(longlong **)(param_1 + 0x1100) = plVar14;
      if (plVar14 != (longlong *)0x0) {
        (**(code **)(*plVar14 + 0x38))();
      }
      if (plVar17 != (longlong *)0x0) {
        (**(code **)(*plVar17 + 0x40))(plVar17);
      }
      uVar4 = uStack_258;
      if (0 < (int)uVar22) {
        uVar29 = (ulonglong)uVar22;
        plVar14 = plStack_2a0;
        do {
          lVar24 = *plVar14;
          *(undefined8 *)(lVar24 + 0x38) = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x2f38);
          FUN_142795e20(lVar24,uVar4,param_1);
          iVar12 = *(int *)(param_1 + 0x1160);
          *(int *)(param_1 + 0x1160) = iVar12 + 1;
          if (*(int *)(param_1 + 0x1164) < iVar12 + 1) {
            FUN_140eb8030(param_1 + 0x1158,iVar12,1);
          }
          plVar14 = plVar14 + 1;
          *(longlong *)(*(longlong *)(param_1 + 0x1158) + (longlong)iVar12 * 8) = lVar24;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    uVar4 = uStack_258;
    FUN_1427c36c0(param_1,uStack_258,&plStack_240);
    FUN_1427c4350(param_1,uVar4,&plStack_230);
    FSceneRenderer__AllocateShadowDepthTargets_per_object_cached_(param_1,uVar4,&plStack_220);
    FUN_1427c1be0(param_1,uVar4,&plStack_210);
    FSceneRenderer__AllocateShadowAtlas(param_1,uVar4,&plStack_200);
    FUN_1427c5a70(param_1,uVar4,&plStack_268);
    FUN_1427c30f0(param_1,uVar4,&lStack_2c8);
    lVar24 = lStack_2a8;
    plVar14 = plStack_268;
    plVar17 = (longlong *)(uStack_260 & 0xffffffff);
    if (0 < (int)uStack_260) {
      do {
        plStack_2a0 = plVar17;
        lVar32 = lStack_2a8;
        uVar23 = 0;
        lVar3 = *plVar14;
        iVar12 = *(int *)(*(longlong *)(lVar3 + 0x640) + 0x118);
        uVar29 = uVar23;
        if (0 < *(int *)(lVar24 + 0xf8)) {
          do {
            puVar30 = (undefined8 *)0x0;
            lVar24 = *(longlong *)(lVar32 + 0xf0);
            puVar13 = puVar30;
            if (*(int *)(uVar23 + 0x2198 + lVar24) != *(int *)(uVar23 + 0x21c4 + lVar24)) {
              lVar27 = lVar24 + 0x21c8 + uVar23;
              lVar33 = *(longlong *)(lVar27 + 8);
              if (lVar33 != 0) {
                lVar27 = lVar33;
              }
              iVar21 = *(int *)(lVar27 + ((longlong)*(int *)(uVar23 + 0x21d8 + lVar24) - 1U &
                                         (longlong)iVar12) * 4);
              if (iVar21 != -1) {
                lVar24 = *(longlong *)(uVar23 + 0x2190 + lVar24);
                do {
                  puVar13 = (undefined8 *)(lVar24 + (longlong)iVar21 * 0x18);
                  if (*(int *)(lVar24 + (longlong)iVar21 * 0x18) == iVar12) break;
                  iVar21 = *(int *)(puVar13 + 2);
                  puVar13 = puVar30;
                } while (iVar21 != -1);
              }
            }
            puVar26 = puVar13 + 1;
            if (puVar13 == (undefined8 *)0x0) {
              puVar26 = puVar30;
            }
            if (puVar26 != (undefined8 *)0x0) {
              uStack_d8 = 0;
              uStack_d0 = 0x3f80000000000000;
              uStack_c8 = 0;
              uStack_c0 = 0x3f80000000000000;
              uStack_b8 = 0;
              uStack_b0 = 0x3f80000000000000;
              uStack_a8 = 0;
              uStack_a0 = 0;
              uStack_98 = 0;
              uStack_90 = 0;
              FUN_142796190(lVar3,auStack_118);
              (**(code **)(*DAT_146a132d8 + 0x110))(DAT_146a132d8,*puVar26,auStack_118);
            }
            uVar31 = (int)uVar29 + 1;
            uVar23 = uVar23 + 0x9e60;
            lVar24 = lStack_2a8;
            uVar29 = (ulonglong)uVar31;
          } while ((int)uVar31 < *(int *)(lVar32 + 0xf8));
        }
        plVar14 = plVar14 + 1;
        plVar17 = (longlong *)((longlong)plStack_2a0 - 1U);
      } while ((longlong)plStack_2a0 - 1U != 0);
      plStack_2a0 = (longlong *)0x0;
      param_1 = lStack_2a8;
    }
    uVar31 = 1;
    plVar14 = (longlong *)0x0;
    lVar24 = FUN_1426b7310(*(undefined8 *)(param_1 + 8));
    lVar3 = lStack_2a8;
    lVar24 = lVar24 - (DAT_1464d060c << 0x14);
    uStack_2b0 = lVar24;
    if (0 < lVar24) {
      uVar29 = 0;
      plStack_298 = (longlong *)0x0;
      uStack_290 = 0;
      uStack_1e8 = 0;
      lVar32 = *(longlong *)(lStack_2a8 + 8);
      plStack_1b8 = (longlong *)(lVar32 + 0x2ee8);
      iVar12 = *(int *)(lVar32 + 0x2f10);
      puStack_1e0 = (uint *)(lVar32 + 0x2ef8);
      iStack_1d4 = 0;
      uStack_1d0 = 0;
      uStack_1e4 = uVar31;
      if (iVar12 != 0) {
        puVar28 = puStack_1e0;
        if (*(uint **)(lVar32 + 0x2f08) != (uint *)0x0) {
          puVar28 = *(uint **)(lVar32 + 0x2f08);
        }
        uVar22 = *puVar28;
        uVar23 = uVar29;
        uVar18 = uVar29;
        while (uVar22 == 0) {
          uStack_1e8 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uStack_1e8;
          uStack_1d0 = (int)uVar18 + 0x20;
          uVar18 = (ulonglong)uStack_1d0;
          if ((int)((iVar12 + -1 >> 0x1f & 0x1fU) + iVar12 + -1) >> 5 < (int)uStack_1e8)
          goto LAB_1427c55a8;
          uVar22 = puVar28[(int)uStack_1e8];
        }
        uStack_1e4 = -uVar22 & uVar22;
        uVar23 = (ulonglong)uStack_1e4 * 2 | 1;
        lVar33 = 0x3f;
        if (uVar23 != 0) {
          for (; uVar23 >> lVar33 == 0; lVar33 = lVar33 + -1) {
          }
        }
        iStack_2cc = (int)lVar33;
        iStack_1d4 = iStack_2cc + -1 + (int)uVar18;
        if (iVar12 < iStack_1d4) {
LAB_1427c55a8:
          iStack_1d4 = iVar12;
        }
      }
      uStack_1d8 = 0xffffffff;
      uStack_1a0 = CONCAT44(iStack_1d4,0xffffffff);
      auStack_138._8_4_ = uStack_1d0;
      auStack_138._0_8_ = uStack_1a0;
      auStack_138._12_4_ = uStack_1cc;
      uStack_1b0 = CONCAT44(uStack_1e4,uStack_1e8);
      uStack_180 = 0;
      uStack_128._0_4_ = SUB84(plStack_1b8,0);
      uStack_128._4_4_ = (undefined4)((ulonglong)plStack_1b8 >> 0x20);
      auStack_198._8_4_ = (undefined4)uStack_128;
      auStack_198._0_8_ = auStack_138._8_8_;
      auStack_198._12_4_ = uStack_128._4_4_;
      uVar23 = uVar29;
      iVar12 = iStack_1d4;
      puStack_1a8 = puStack_1e0;
      plStack_188 = plStack_1b8;
      plStack_150 = plStack_1b8;
      uStack_148 = uStack_1b0;
      puStack_140 = puStack_1e0;
      uStack_128 = plStack_1b8;
      if (iStack_1d4 < *(int *)(lVar32 + 0x2f10)) {
        do {
          lVar24 = *plStack_1b8 + 0x10 + (longlong)iVar12 * 0x2e0;
          pfVar1 = (float *)(**(longlong **)(lVar3 + 0xf0) + 0x50);
          fVar34 = 2.0;
          if (*pfVar1 <= DAT_1469e2174 && DAT_1469e2174 != *pfVar1) {
            fVar34 = DAT_1469e2170;
          }
          if (((*(longlong *)(lVar24 + 0x260) != 0) || (0 < *(int *)(lVar24 + 600))) &&
             (fVar34 < *(float *)(lVar3 + 0x68) - *(float *)(lVar24 + 0x2b8))) {
            iVar12 = (int)uVar29;
            uVar22 = iVar12 + 1;
            uStack_290 = CONCAT44(uStack_290._4_4_,uVar22);
            if ((int)uVar23 < (int)uVar22) {
              FUN_140a5bb30(&plStack_298,uVar29,1);
              uVar23 = uStack_290 >> 0x20;
              plVar14 = plStack_298;
              uVar22 = (uint)uStack_290;
            }
            uVar29 = (ulonglong)uVar22;
            plVar14[iVar12] = lVar24;
          }
          uStack_1a0 = CONCAT44(uStack_1a0._4_4_,(uint)uStack_1a0 & ~uStack_1b0._4_4_);
          FUN_140a52de0(&uStack_1b0);
          lVar24 = uStack_2b0;
          iVar12 = uStack_1a0._4_4_;
        } while (uStack_1a0._4_4_ < (int)puStack_1a8[6]);
        if (((char)uStack_180 != '\0') && (uStack_180._1_1_ != '\0')) {
          uVar22 = (int)plStack_188[1] - *(int *)((longlong)plStack_188 + 0x34);
          if (3 < uVar22) {
            uVar18 = (ulonglong)((uVar22 >> 1) + 7) * 2 | 1;
            uVar23 = (ulonglong)((uVar22 >> 1) + 8) * 2 | 1;
            lVar3 = 0x3f;
            if (uVar18 != 0) {
              for (; uVar18 >> lVar3 == 0; lVar3 = lVar3 + -1) {
              }
            }
            lVar32 = 0x3f;
            if (uVar23 != 0) {
              for (; uVar23 >> lVar32 == 0; lVar32 = lVar32 + -1) {
              }
            }
            uStack_2d4 = (uint)lVar3;
            uStack_2d0 = (uint)lVar32;
            uVar31 = 1 << (~(byte)((int)((-0x20 - uStack_2d0) * 0x4000000) >> 0x1f) & (byte)lVar3 &
                          0x1f);
          }
          if ((0 < (int)uVar22) &&
             (((iVar12 = (int)plStack_188[9], iVar12 == 0 || (iVar12 < (int)uVar31)) ||
              ((int)uVar31 < iVar12)))) {
            *(uint *)(plStack_188 + 9) = uVar31;
            FUN_1427d5b90(plStack_188);
          }
        }
      }
      FUN_1427b3110(plVar14,uVar29,auStack_2d6[0],auStack_2d6);
      plVar15 = plVar14 + (int)uVar29;
      plVar17 = plVar14;
      for (; plVar14 != plVar15; plVar14 = plVar14 + 1) {
        lVar33 = 0;
        lVar3 = *plVar14;
        lVar32 = lVar3 + 0x230;
        iVar21 = 0;
        iVar12 = *(int *)(lVar3 + 600);
        if (0 < iVar12) {
          lVar27 = 0;
          do {
            lVar19 = lVar32;
            if (*(longlong *)(lVar3 + 0x250) != 0) {
              lVar19 = *(longlong *)(lVar3 + 0x250);
            }
            uVar31 = (**(code **)(**(longlong **)(lVar19 + lVar27) + 0x20))();
            iVar21 = iVar21 + 1;
            lVar33 = lVar33 + (ulonglong)uVar31;
            lVar27 = lVar27 + 8;
            iVar12 = *(int *)(lVar3 + 600);
          } while (iVar21 < iVar12);
        }
        if (*(longlong **)(lVar3 + 0x260) != (longlong *)0x0) {
          uVar31 = (**(code **)(**(longlong **)(lVar3 + 0x260) + 0x20))();
          lVar33 = lVar33 + (ulonglong)uVar31;
          iVar12 = *(int *)(lVar3 + 600);
        }
        lVar24 = lVar24 - lVar33;
        uVar23 = 0;
        uVar29 = uVar23;
        if (0 < iVar12) {
          do {
            lVar33 = lVar32;
            if (*(longlong *)(lVar3 + 0x250) != 0) {
              lVar33 = *(longlong *)(lVar3 + 0x250);
            }
            plVar17 = *(longlong **)(lVar33 + uVar23);
            *(undefined8 *)(lVar33 + uVar23) = 0;
            if (plVar17 != (longlong *)0x0) {
              (**(code **)(*plVar17 + 0x40))();
            }
            uVar31 = (int)uVar29 + 1;
            uVar23 = uVar23 + 8;
            uVar29 = (ulonglong)uVar31;
          } while ((int)uVar31 < *(int *)(lVar3 + 600));
        }
        FUN_1427cc8a0(lVar32,0);
        plVar17 = *(longlong **)(lVar3 + 0x260);
        *(undefined8 *)(lVar3 + 0x260) = 0;
        if (plVar17 != (longlong *)0x0) {
          (**(code **)(*plVar17 + 0x40))();
        }
        FUN_140afb460(lVar3 + 0x268);
        *(undefined4 *)(lVar3 + 0x270) = 0;
        if (*(int *)(lVar3 + 0x274) != 0) {
          FUN_140a5c200(lVar3 + 0x268,0,0);
        }
        *(undefined4 *)(lVar3 + 0x298) = 0xffffffff;
        *(undefined4 *)(lVar3 + 0x29c) = 0;
        *(undefined4 *)(lVar3 + 0x290) = 0;
        if (0x80 < *(uint *)(lVar3 + 0x294)) {
          *(undefined4 *)(lVar3 + 0x294) = 0x80;
          FUN_140a5b2e0();
        }
        plVar17 = plStack_298;
        if (lVar24 < 1) break;
      }
      if (plVar17 != (longlong *)0x0) {
        FUN_141c537c0(plVar17);
      }
    }
    DAT_146a05080 = 0;
    if (-1 < lVar24) {
      DAT_146a05080 =
           (undefined4)((longlong)(lVar24 + (ulonglong)((uint)(lVar24 >> 0x3f) & 0x3ff)) >> 10);
    }
  }
  FUN_144ba54c0(uStack_50 ^ (ulonglong)auStack_318);
  return;
}

