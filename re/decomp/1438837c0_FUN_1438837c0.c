// 1438837c0  FUN_1438837c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438837c0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  longlong lVar12;
  longlong lVar13;
  char *pcVar14;
  undefined2 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined2 *puVar20;
  wchar_t *pwVar21;
  int iVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  int iVar25;
  uint uVar26;
  bool bVar27;
  undefined1 auStack_2e8 [32];
  int local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8;
  char local_2b7;
  undefined2 *local_2b0;
  int local_2a8;
  longlong *local_2a0;
  longlong lStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined2 *local_278;
  undefined8 local_270;
  uint local_268;
  longlong local_260;
  undefined8 local_258;
  undefined2 *local_250;
  int local_248;
  int local_244;
  longlong local_240;
  undefined8 local_238;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  longlong local_220;
  int local_218;
  undefined4 uStack_214;
  longlong *local_210;
  longlong local_208;
  longlong local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  longlong local_1f0;
  int local_1e8;
  undefined4 uStack_1e4;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  uint local_1d0;
  int iStack_1cc;
  uint uStack_1c8;
  int iStack_1c4;
  undefined8 local_1c0;
  longlong *local_1b8 [2];
  undefined1 *local_1a8;
  undefined1 *local_1a0;
  longlong local_198 [2];
  longlong local_188 [2];
  undefined1 local_178 [8];
  undefined8 *local_170;
  longlong *local_168;
  longlong local_160 [3];
  undefined1 local_148 [32];
  undefined1 local_128 [16];
  longlong local_118 [2];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  longlong local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [16];
  undefined1 *local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [8];
  undefined1 *local_a8;
  int local_a0;
  longlong local_98;
  undefined8 local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 *local_58;
  int local_50;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_2e8;
  local_268 = 0;
  uVar26 = 0;
  local_210 = param_2;
  local_170 = param_3;
  local_168 = param_1;
  if ((param_2 != (longlong *)0x0) && (lVar5 = (**(code **)(*param_2 + 0x160))(param_2), lVar5 != 0)
     ) {
    uVar6 = (**(code **)(*param_2 + 0x160))(param_2);
    lVar5 = FUN_14386c850(uVar6);
    if (lVar5 != 0) {
      uVar6 = FUN_1439f1b40();
      plVar7 = (longlong *)FUN_1417e5900(uVar6);
      plVar8 = (longlong *)FUN_1419161d0(uVar6);
      lVar5 = 0;
      local_1b8[0] = plVar8;
      lVar9 = (**(code **)(*param_2 + 0x160))(param_2);
      if (((lVar9 != 0) && (lVar10 = FUN_1439db470(DAT_146a6b6c8,lVar9), lVar10 != 0)) &&
         (lVar9 = FUN_1437dd0b0(lVar10,lVar9), lVar9 != 0)) {
        lVar5 = *(longlong *)(lVar9 + 0x378);
      }
      local_2b7 = '\x01';
      if (((lVar5 != 0) && (*(char *)(lVar5 + 0x3a8) == '\0')) ||
         ((DAT_1469191f8 == (longlong *)0x0 ||
          (cVar1 = (**(code **)(*DAT_1469191f8 + 0x98))(), cVar1 == '\0')))) {
        local_2b7 = '\0';
      }
      local_6c = 0x80;
      local_98 = 0;
      local_90 = 0;
      local_70 = 0;
      local_78 = 0;
      local_68 = 0xffffffff;
      local_64 = 0;
      local_58 = (undefined1 *)0x0;
      local_50 = 0;
      local_e8 = 0;
      local_e0 = 0;
      local_c8 = (undefined1 *)0x0;
      local_c0 = 0;
      local_bc = 0x80;
      local_b8 = -1;
      local_b4 = 0;
      local_a8 = (undefined1 *)0x0;
      local_a0 = 0;
      lVar5 = *plVar7;
      local_208 = (longlong)(int)plVar7[1] * 0x28 + lVar5;
      puVar15 = local_250;
      if (lVar5 != local_208) {
        do {
          FUN_141d55b60(lVar5,&local_2b0);
          iVar4 = local_2a8;
          if ((int)local_e0 != local_b4) {
            if (local_2a8 == 0) {
              iVar16 = 0;
              puVar20 = &DAT_144d28840;
            }
            else {
              iVar16 = local_2a8 + -1;
              puVar20 = local_2b0;
            }
            uVar2 = FUN_140a4d160(iVar16,puVar20);
            puVar17 = local_b0;
            if (local_a8 != (undefined1 *)0x0) {
              puVar17 = local_a8;
            }
            iVar16 = *(int *)(puVar17 + (longlong)(int)(uVar2 & local_a0 - 1U) * 4);
            lVar9 = local_e8;
            while (iVar16 != -1) {
              lVar10 = (longlong)iVar16 * 0x38;
              iVar22 = *(int *)(lVar9 + 8 + lVar10);
              if (iVar22 == iVar4) {
                if (iVar22 < 2) goto LAB_143883a7b;
                iVar4 = FUN_141c369c0(*(undefined8 *)(lVar9 + lVar10),local_2b0);
                bVar27 = iVar4 == 0;
                lVar9 = local_e8;
                iVar4 = local_2a8;
              }
              else {
                bVar27 = iVar22 + iVar4 == 1;
              }
              if (bVar27) goto LAB_143883a7b;
              iVar16 = *(int *)(lVar9 + 0x30 + lVar10);
            }
          }
          iVar16 = -1;
LAB_143883a7b:
          if (iVar16 == -1) {
            FUN_141d10910(&local_2a0,L"{Unbound}");
            iVar4 = local_b8;
            if (local_b4 == 0) {
              iVar4 = (int)local_e0;
              uVar19 = local_e0 & 0xffffffff;
              iVar16 = (int)local_e0 + 1;
              local_e0 = CONCAT44(local_e0._4_4_,iVar16);
              if (local_e0._4_4_ < iVar16) {
                FUN_140c05800(&local_e8,uVar19,1);
              }
              iVar16 = local_c0;
              if (local_c0 == 0) {
                iVar22 = 0;
LAB_143883b21:
                if (local_bc < local_c0 + 1) {
                  uVar2 = local_c0 + 0x20U >> 5;
                  if (uVar2 < 5) {
                    local_bc = 4;
                  }
                  else {
                    if (local_bc + 0x1fU < 0x20) {
                      uVar19 = 4;
                      if (4 < (ulonglong)uVar2) {
                        uVar19 = (ulonglong)uVar2;
                      }
                    }
                    else {
                      uVar19 = (ulonglong)uVar2 + 0x10 + ((ulonglong)uVar2 * 3 >> 3);
                    }
                    uVar19 = FUN_141c60ae0(uVar19 * 4,0);
                    local_bc = (int)(uVar19 >> 2);
                    if (local_bc < (int)uVar2) {
                      local_bc = 0x7fffffff;
                    }
                  }
                  local_bc = local_bc << 5;
                  FUN_140a5b2e0(local_d8,local_c0);
                }
                local_c0 = local_c0 + 1;
                uVar18 = local_c0 >> 0x1f & 0x1f;
                uVar2 = local_c0 + uVar18;
                iVar25 = (uVar2 & 0x1f) - uVar18;
                if (iVar25 != 0) {
                  puVar17 = local_d8;
                  if (local_c8 != (undefined1 *)0x0) {
                    puVar17 = local_c8;
                  }
                  *(uint *)(puVar17 + (longlong)((int)uVar2 >> 5) * 4) =
                       *(uint *)(puVar17 + (longlong)((int)uVar2 >> 5) * 4) &
                       0xffffffffU >> (0x20U - (char)iVar25 & 0x1f);
                }
              }
              else {
                iVar22 = (int)(local_c0 + (local_c0 >> 0x1f & 0x1fU)) >> 5;
                if (iVar22 != (int)((local_c0 + -1 >> 0x1f & 0x1fU) + local_c0 + -1) >> 5)
                goto LAB_143883b21;
                local_c0 = local_c0 + 1;
              }
              puVar17 = local_d8;
              if (local_c8 != (undefined1 *)0x0) {
                puVar17 = local_c8;
              }
              *(uint *)(puVar17 + (longlong)iVar22 * 4) =
                   *(uint *)(puVar17 + (longlong)iVar22 * 4) & ~(1 << ((byte)iVar16 & 0x1f));
            }
            else {
              local_b4 = local_b4 + -1;
              local_b8 = *(int *)((longlong)local_b8 * 0x38 + 4 + local_e8);
              if (local_b4 != 0) {
                *(undefined4 *)((longlong)local_b8 * 0x38 + local_e8) = 0xffffffff;
              }
            }
            puVar17 = local_d8;
            if (local_c8 != (undefined1 *)0x0) {
              puVar17 = local_c8;
            }
            iVar16 = iVar4;
            if (iVar4 < 0) {
              iVar16 = iVar4 + 0x1f;
            }
            *(uint *)(puVar17 + (longlong)(iVar16 >> 5) * 4) =
                 *(uint *)(puVar17 + (longlong)(iVar16 >> 5) * 4) | 1 << ((byte)iVar4 & 0x1f);
            puVar23 = (undefined8 *)((longlong)iVar4 * 0x38 + local_e8);
            if (puVar23 == (undefined8 *)0x0) {
              puVar23 = (undefined8 *)0x0;
            }
            else {
              FUN_140a4d4a0(puVar23,&local_2b0);
              FUN_141d10890(puVar23 + 2,&local_2a0);
              *(undefined4 *)(puVar23 + 6) = 0xffffffff;
            }
            iVar16 = 0;
            if (*(int *)(puVar23 + 1) == 0) {
              puVar20 = &DAT_144d28840;
            }
            else {
              puVar20 = (undefined2 *)*puVar23;
              iVar16 = *(int *)(puVar23 + 1) + -1;
            }
            uVar3 = FUN_140a4d160(iVar16,puVar20);
            local_2c0 = 0;
            local_2c8 = iVar4;
            FUN_1425b1080(&local_e8,&local_224,uVar3,puVar23);
            iVar4 = local_2a8;
            if (uStack_290 != 0) {
              FUN_141c537c0();
              iVar4 = local_2a8;
            }
          }
          iVar16 = 0;
          local_2b8 = 1;
          if (local_2b7 == '\0') {
            cVar1 = FUN_141f8e4e0(lVar5 + 0x10);
            if (cVar1 == '\0') {
              bVar27 = false;
              uVar6 = (**(code **)(*local_210 + 0x160))();
              lVar9 = FUN_14386c850(uVar6);
              plVar8 = *(longlong **)(lVar9 + 0x60);
              plVar7 = plVar8 + (longlong)*(int *)(lVar9 + 0x68) * 4;
              if (plVar8 == plVar7) {
LAB_143883ef0:
                uVar26 = uVar26 | 8;
                plVar8 = (longlong *)FUN_141f8eb40(lVar5 + 0x10,local_198);
              }
              else {
                do {
                  lStack_298 = plVar8[1];
                  local_2a0 = (longlong *)*plVar8;
                  uStack_290 = plVar8[2];
                  if (uStack_290 != 0) {
                    *(int *)(uStack_290 + 8) = *(int *)(uStack_290 + 8) + 1;
                  }
                  if (local_2a0 == *(longlong **)(lVar5 + 0x10)) {
                    bVar27 = true;
                  }
                  uStack_288 = CONCAT44(uStack_288._4_4_,(int)plVar8[3]);
                  FUN_141f636b0(&local_2a0);
                  plVar8 = plVar8 + 4;
                } while (plVar8 != plVar7);
                puVar15 = local_250;
                if (!bVar27) goto LAB_143883ef0;
                local_268 = uVar26 | 7;
                puVar23 = (undefined8 *)FUN_141f8eb40(lVar5 + 0x10,&local_1a8);
                local_278 = (undefined2 *)0x0;
                local_270 = 0;
                uVar19 = 0;
                iVar4 = *(int *)(puVar23 + 1) + -1;
                if (*(int *)(puVar23 + 1) == 0) {
                  iVar4 = 0;
                }
                iVar22 = iVar4 + 2;
                iVar16 = 0;
                if (0 < iVar22) {
                  FUN_140a4add0(&local_278,iVar22,0);
                  uVar19 = local_270 & 0xffffffff;
                  iVar16 = local_270._4_4_;
                }
                iVar25 = (int)uVar19 + iVar22;
                local_270._0_4_ = iVar25;
                if (iVar16 < iVar25) {
                  FUN_140a4ad40(&local_278,uVar19,iVar22 == 1);
                  iVar16 = local_270._4_4_;
                }
                iVar22 = (int)local_270;
                puVar15 = local_278;
                *local_278 = 0x7b;
                memcpy(local_278 + 1,*puVar23,(longlong)iVar4 * 2);
                puVar15[(longlong)iVar4 + 1] = 0;
                local_278 = (undefined2 *)0x0;
                local_270 = 0;
                local_250 = puVar15;
                local_248 = iVar22;
                local_244 = iVar16;
                FUN_140a4cc40(&local_260,&local_250,2 - (uint)(iVar22 != 0));
                FUN_141c060e0(&local_260,&DAT_144d3e56c,1);
                local_220 = local_260;
                local_218 = (int)local_258;
                uStack_214 = local_258._4_4_;
                plVar8 = &local_220;
                local_260 = 0;
                local_258 = 0;
                puVar15 = local_250;
                uVar26 = local_268;
              }
              lVar9 = *plVar8;
              *plVar8 = 0;
              local_200 = lVar9;
              local_1f8 = (int)plVar8[1];
              uStack_1f4 = *(undefined4 *)((longlong)plVar8 + 0xc);
              plVar8[1] = 0;
              if (((uVar26 & 8) != 0) && (uVar26 = uVar26 & 0xfffffff7, local_198[0] != 0)) {
                FUN_141c537c0();
              }
              if (((uVar26 & 4) != 0) && (uVar26 = uVar26 & 0xfffffffb, local_220 != 0)) {
                FUN_141c537c0();
              }
              if (((uVar26 & 2) != 0) &&
                 (uVar26 = uVar26 & 0xfffffffd, puVar15 != (undefined2 *)0x0)) {
                FUN_141c537c0(puVar15);
              }
              if (((uVar26 & 1) != 0) &&
                 (uVar26 = uVar26 & 0xfffffffe, local_1a8 != (undefined1 *)0x0)) {
                FUN_141c537c0();
              }
              uVar6 = FUN_140a4d4a0(local_188,&local_200);
              FUN_141d10930(&local_2a0,uVar6);
              FUN_14386c1f0(&local_e8,&local_2b0,&local_2a0);
              lVar9 = local_200;
              if (uStack_290 != 0) {
                FUN_141c537c0();
                lVar9 = local_200;
              }
              goto LAB_1438847ba;
            }
          }
          else {
            if ((int)local_90 != local_64) {
              if (iVar4 == 0) {
                puVar20 = &DAT_144d28840;
              }
              else {
                iVar16 = iVar4 + -1;
                puVar20 = local_2b0;
              }
              uVar2 = FUN_140a4d160(iVar16,puVar20);
              puVar17 = local_60;
              if (local_58 != (undefined1 *)0x0) {
                puVar17 = local_58;
              }
              iVar16 = *(int *)(puVar17 + (longlong)(int)(uVar2 & local_50 - 1U) * 4);
              lVar9 = local_98;
              while (iVar16 != -1) {
                lVar10 = (longlong)iVar16 * 0x20;
                iVar22 = *(int *)(lVar9 + 8 + lVar10);
                if (iVar22 == iVar4) {
                  if (1 < iVar22) {
                    iVar4 = FUN_141c369c0(*(undefined8 *)(lVar9 + lVar10),local_2b0);
                    bVar27 = iVar4 == 0;
                    lVar9 = local_98;
                    iVar4 = local_2a8;
                    goto LAB_14388406a;
                  }
LAB_1438840e5:
                  if (iVar16 != -1) {
                    pcVar14 = (char *)(lVar9 + lVar10 + 0x10);
                    if (lVar9 + lVar10 == 0) {
                      pcVar14 = (char *)0x0;
                    }
                    if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) goto LAB_1438847cb;
                  }
                  break;
                }
                bVar27 = iVar22 + iVar4 == 1;
LAB_14388406a:
                if (bVar27) goto LAB_1438840e5;
                iVar16 = *(int *)(lVar9 + 0x18 + lVar10);
              }
            }
            lVar9 = *(longlong *)(lVar5 + 0x10);
            if (lVar9 == DAT_1469173d0) {
              FUN_141d10910(&local_2a0,L"{DpadUp}");
              iVar4 = local_b8;
              if (local_b4 == 0) {
                iVar4 = (int)local_e0;
                uVar19 = local_e0 & 0xffffffff;
                iVar16 = (int)local_e0 + 1;
                local_e0 = CONCAT44(local_e0._4_4_,iVar16);
                if (local_e0._4_4_ < iVar16) {
                  FUN_140c05800(&local_e8,uVar19,1);
                }
                iVar16 = local_c0;
                if (local_c0 == 0) {
                  iVar22 = 0;
LAB_14388415a:
                  if (local_bc < local_c0 + 1) {
                    uVar2 = local_c0 + 0x20U >> 5;
                    if (uVar2 < 5) {
                      local_bc = 4;
                    }
                    else {
                      if (local_bc + 0x1fU < 0x20) {
                        uVar19 = 4;
                        if (4 < (ulonglong)uVar2) {
                          uVar19 = (ulonglong)uVar2;
                        }
                      }
                      else {
                        uVar19 = (ulonglong)uVar2 + 0x10 + ((ulonglong)uVar2 * 3 >> 3);
                      }
                      uVar19 = FUN_141c60ae0(uVar19 * 4,0);
                      local_bc = (int)(uVar19 >> 2);
                      if (local_bc < (int)uVar2) {
                        local_bc = 0x7fffffff;
                      }
                    }
                    local_bc = local_bc << 5;
                    FUN_140a5b2e0(local_d8,local_c0);
                  }
                  local_c0 = local_c0 + 1;
                  uVar18 = local_c0 >> 0x1f & 0x1f;
                  uVar2 = local_c0 + uVar18;
                  iVar25 = (uVar2 & 0x1f) - uVar18;
                  if (iVar25 != 0) {
                    puVar17 = local_d8;
                    if (local_c8 != (undefined1 *)0x0) {
                      puVar17 = local_c8;
                    }
                    *(uint *)(puVar17 + (longlong)((int)uVar2 >> 5) * 4) =
                         *(uint *)(puVar17 + (longlong)((int)uVar2 >> 5) * 4) &
                         0xffffffffU >> (0x20U - (char)iVar25 & 0x1f);
                  }
                }
                else {
                  iVar22 = (int)(local_c0 + (local_c0 >> 0x1f & 0x1fU)) >> 5;
                  if (iVar22 != (int)((local_c0 + -1 >> 0x1f & 0x1fU) + local_c0 + -1) >> 5)
                  goto LAB_14388415a;
                  local_c0 = local_c0 + 1;
                }
                puVar17 = local_d8;
                if (local_c8 != (undefined1 *)0x0) {
                  puVar17 = local_c8;
                }
                *(uint *)(puVar17 + (longlong)iVar22 * 4) =
                     *(uint *)(puVar17 + (longlong)iVar22 * 4) & ~(1 << ((byte)iVar16 & 0x1f));
              }
              else {
                local_b4 = local_b4 + -1;
                local_b8 = *(int *)((longlong)local_b8 * 0x38 + 4 + local_e8);
                if (local_b4 != 0) {
                  *(undefined4 *)((longlong)local_b8 * 0x38 + local_e8) = 0xffffffff;
                }
              }
              puVar17 = local_d8;
              if (local_c8 != (undefined1 *)0x0) {
                puVar17 = local_c8;
              }
              iVar16 = iVar4;
              if (iVar4 < 0) {
                iVar16 = iVar4 + 0x1f;
              }
              *(uint *)(puVar17 + (longlong)(iVar16 >> 5) * 4) =
                   *(uint *)(puVar17 + (longlong)(iVar16 >> 5) * 4) | 1 << ((byte)iVar4 & 0x1f);
              puVar23 = (undefined8 *)((longlong)iVar4 * 0x38 + local_e8);
              if (puVar23 == (undefined8 *)0x0) {
                puVar23 = (undefined8 *)0x0;
              }
              else {
                FUN_140a4d4a0(puVar23,&local_2b0);
                FUN_141d10890(puVar23 + 2,&local_2a0);
                *(undefined4 *)(puVar23 + 6) = 0xffffffff;
              }
              iVar16 = 0;
              if (*(int *)(puVar23 + 1) == 0) {
                puVar20 = &DAT_144d28840;
              }
              else {
                puVar20 = (undefined2 *)*puVar23;
                iVar16 = *(int *)(puVar23 + 1) + -1;
              }
              uVar3 = FUN_140a4d160(iVar16,puVar20);
              local_2c0 = 0;
              local_2c8 = iVar4;
              FUN_1425b1080(&local_e8,&local_228,uVar3,puVar23);
              lVar9 = uStack_290;
            }
            else if (lVar9 == DAT_1469173e8) {
              FUN_141d10910(&local_2a0,L"{DpadDown}");
              iVar4 = local_b8;
              if (local_b4 == 0) {
                iVar4 = (int)local_e0;
                uVar19 = local_e0 & 0xffffffff;
                iVar16 = (int)local_e0 + 1;
                local_e0 = CONCAT44(local_e0._4_4_,iVar16);
                if (local_e0._4_4_ < iVar16) {
                  FUN_140c05800(&local_e8,uVar19,1);
                }
                iVar16 = local_c0;
                if (local_c0 == 0) {
                  iVar22 = 0;
LAB_1438843f4:
                  if (local_bc < local_c0 + 1) {
                    uVar2 = local_c0 + 0x20U >> 5;
                    if (uVar2 < 5) {
                      local_bc = 4;
                    }
                    else {
                      if (local_bc + 0x1fU < 0x20) {
                        uVar19 = 4;
                        if (4 < (ulonglong)uVar2) {
                          uVar19 = (ulonglong)uVar2;
                        }
                      }
                      else {
                        uVar19 = (ulonglong)uVar2 + 0x10 + ((ulonglong)uVar2 * 3 >> 3);
                      }
                      uVar19 = FUN_141c60ae0(uVar19 * 4,0);
                      local_bc = (int)(uVar19 >> 2);
                      if (local_bc < (int)uVar2) {
                        local_bc = 0x7fffffff;
                      }
                    }
                    local_bc = local_bc << 5;
                    FUN_140a5b2e0(local_d8,local_c0);
                  }
                  local_c0 = local_c0 + 1;
                  uVar18 = local_c0 >> 0x1f & 0x1f;
                  uVar2 = local_c0 + uVar18;
                  iVar25 = (uVar2 & 0x1f) - uVar18;
                  if (iVar25 != 0) {
                    puVar17 = local_d8;
                    if (local_c8 != (undefined1 *)0x0) {
                      puVar17 = local_c8;
                    }
                    *(uint *)(puVar17 + (longlong)((int)uVar2 >> 5) * 4) =
                         *(uint *)(puVar17 + (longlong)((int)uVar2 >> 5) * 4) &
                         0xffffffffU >> (0x20U - (char)iVar25 & 0x1f);
                  }
                }
                else {
                  iVar22 = (int)(local_c0 + (local_c0 >> 0x1f & 0x1fU)) >> 5;
                  if (iVar22 != (int)((local_c0 + -1 >> 0x1f & 0x1fU) + local_c0 + -1) >> 5)
                  goto LAB_1438843f4;
                  local_c0 = local_c0 + 1;
                }
                puVar17 = local_d8;
                if (local_c8 != (undefined1 *)0x0) {
                  puVar17 = local_c8;
                }
                *(uint *)(puVar17 + (longlong)iVar22 * 4) =
                     *(uint *)(puVar17 + (longlong)iVar22 * 4) & ~(1 << ((byte)iVar16 & 0x1f));
              }
              else {
                local_b4 = local_b4 + -1;
                local_b8 = *(int *)((longlong)local_b8 * 0x38 + 4 + local_e8);
                if (local_b4 != 0) {
                  *(undefined4 *)((longlong)local_b8 * 0x38 + local_e8) = 0xffffffff;
                }
              }
              puVar17 = local_d8;
              if (local_c8 != (undefined1 *)0x0) {
                puVar17 = local_c8;
              }
              iVar16 = iVar4;
              if (iVar4 < 0) {
                iVar16 = iVar4 + 0x1f;
              }
              *(uint *)(puVar17 + (longlong)(iVar16 >> 5) * 4) =
                   *(uint *)(puVar17 + (longlong)(iVar16 >> 5) * 4) | 1 << ((byte)iVar4 & 0x1f);
              puVar23 = (undefined8 *)((longlong)iVar4 * 0x38 + local_e8);
              if (puVar23 == (undefined8 *)0x0) {
                puVar23 = (undefined8 *)0x0;
              }
              else {
                FUN_140a4d4a0(puVar23,&local_2b0);
                FUN_141d10890(puVar23 + 2,&local_2a0);
                *(undefined4 *)(puVar23 + 6) = 0xffffffff;
              }
              iVar16 = 0;
              if (*(int *)(puVar23 + 1) == 0) {
                puVar20 = &DAT_144d28840;
              }
              else {
                puVar20 = (undefined2 *)*puVar23;
                iVar16 = *(int *)(puVar23 + 1) + -1;
              }
              uVar3 = FUN_140a4d160(iVar16,puVar20);
              local_2c0 = 0;
              local_2c8 = iVar4;
              FUN_1425b1080(&local_e8,&local_22c,uVar3,puVar23);
              lVar9 = uStack_290;
            }
            else if (lVar9 == DAT_146917418) {
              FUN_141d10910(&local_2a0,L"{DpadLeft}");
              FUN_141c797e0(&local_e8,&local_1f0);
              puVar23 = (undefined8 *)CONCAT44(uStack_1e4,local_1e8);
              puVar24 = (undefined8 *)0x0;
              if (puVar23 != (undefined8 *)0x0) {
                FUN_140a4d4a0(puVar23,&local_2b0);
                FUN_141d10890(puVar23 + 2,&local_2a0);
                *(undefined4 *)(puVar23 + 6) = 0xffffffff;
                puVar24 = puVar23;
              }
              iVar4 = *(int *)(puVar24 + 1);
              if (iVar4 == 0) {
                puVar20 = &DAT_144d28840;
              }
              else {
                puVar20 = (undefined2 *)*puVar24;
              }
              puVar23 = (undefined8 *)(ulonglong)(iVar4 - 1);
              if (iVar4 == 0) {
                puVar23 = (undefined8 *)0x0;
              }
              uVar3 = FUN_140a4d160(puVar23,puVar20);
              local_2c0 = 0;
              local_2c8 = (int)local_1f0;
              FUN_1425b1080(&local_e8,&local_230,uVar3,puVar24);
              lVar9 = uStack_290;
            }
            else {
              if (lVar9 == DAT_146917400) {
                pwVar21 = L"{DpadRight}";
              }
              else if (lVar9 == DAT_146917358) {
                pwVar21 = L"{FaceTop}";
              }
              else if (lVar9 == DAT_146917310) {
                pwVar21 = L"{FaceBottom}";
              }
              else if (lVar9 == DAT_146917340) {
                pwVar21 = L"{FaceLeft}";
              }
              else if (lVar9 == DAT_146917328) {
                pwVar21 = L"{FaceRight}";
              }
              else if (lVar9 == DAT_146917370) {
                pwVar21 = L"{LeftShoulder}";
              }
              else if (lVar9 == DAT_1469173a0) {
                pwVar21 = L"{LeftTrigger}";
              }
              else if (lVar9 == DAT_146917280) {
                pwVar21 = L"{LeftThumbstick}";
              }
              else if (lVar9 == DAT_146917388) {
                pwVar21 = L"{RightShoulder}";
              }
              else if (lVar9 == DAT_1469173b8) {
                pwVar21 = L"{RightTrigger}";
              }
              else if (lVar9 == DAT_146917298) {
                pwVar21 = L"{RightThumbstick}";
              }
              else if (lVar9 == DAT_1469172f8) {
                pwVar21 = L"{RightSpecial}";
              }
              else if (lVar9 == DAT_1469172b0) {
                pwVar21 = L"{LeftSpecial}";
              }
              else {
                if (lVar9 != DAT_1469176a0) {
                  local_2b8 = 0;
                  goto LAB_1438847cb;
                }
                pwVar21 = L"{Touchpad}";
              }
              FUN_141d10910(&local_2a0,pwVar21);
              FUN_14386c1f0(&local_e8,&local_2b0,&local_2a0);
              lVar9 = uStack_290;
            }
LAB_1438847ba:
            if (lVar9 != 0) {
              FUN_141c537c0();
            }
          }
LAB_1438847cb:
          FUN_14386c0a0(&local_98,&local_2b0);
          if (local_2b0 != (undefined2 *)0x0) {
            FUN_141c537c0();
          }
          lVar5 = lVar5 + 0x28;
          plVar8 = local_1b8[0];
        } while (lVar5 != local_208);
      }
      lVar5 = *plVar8;
      lVar9 = (longlong)(int)plVar8[1] * 0x28 + lVar5;
      puVar15 = local_250;
      local_208 = lVar9;
      if (lVar5 != lVar9) {
        do {
          FUN_141d55b60(lVar5,&local_2b0);
          piVar11 = (int *)FUN_141afb270(&local_e8,local_178,&local_2b0);
          if (*piVar11 == -1) {
            FUN_141d10910(&local_2a0,L"{Unbound}");
            FUN_14386c1f0(&local_e8,&local_2b0,&local_2a0);
            if (uStack_290 != 0) {
              FUN_141c537c0();
            }
          }
          local_2b8 = 1;
          if (local_2b7 == '\0') {
            cVar1 = FUN_141f8e4e0(lVar5 + 0x10);
            if (cVar1 == '\0') {
              bVar27 = false;
              uVar6 = (**(code **)(*local_210 + 0x160))();
              lVar9 = FUN_14386c850(uVar6);
              plVar8 = *(longlong **)(lVar9 + 0x60);
              plVar7 = plVar8 + (longlong)*(int *)(lVar9 + 0x68) * 4;
              if (plVar8 == plVar7) {
LAB_143884a72:
                uVar26 = uVar26 | 0x80;
                plVar8 = (longlong *)FUN_141f8eb40(lVar5 + 0x10,local_160);
              }
              else {
                do {
                  lStack_298 = plVar8[1];
                  local_2a0 = (longlong *)*plVar8;
                  uStack_290 = plVar8[2];
                  if (uStack_290 != 0) {
                    *(int *)(uStack_290 + 8) = *(int *)(uStack_290 + 8) + 1;
                  }
                  if (local_2a0 == *(longlong **)(lVar5 + 0x10)) {
                    bVar27 = true;
                  }
                  uStack_288 = CONCAT44(uStack_288._4_4_,(int)plVar8[3]);
                  FUN_141f636b0(&local_2a0);
                  plVar8 = plVar8 + 4;
                } while (plVar8 != plVar7);
                puVar15 = local_250;
                if (!bVar27) goto LAB_143884a72;
                local_268 = uVar26 | 0x70;
                puVar23 = (undefined8 *)FUN_141f8eb40(lVar5 + 0x10,local_188);
                local_278 = (undefined2 *)0x0;
                local_270 = 0;
                uVar19 = 0;
                iVar4 = *(int *)(puVar23 + 1) + -1;
                if (*(int *)(puVar23 + 1) == 0) {
                  iVar4 = 0;
                }
                iVar22 = iVar4 + 2;
                iVar16 = 0;
                if (0 < iVar22) {
                  FUN_140a4add0(&local_278,iVar22,0);
                  uVar19 = local_270 & 0xffffffff;
                  iVar16 = local_270._4_4_;
                }
                iVar25 = iVar22 + (int)uVar19;
                local_270._0_4_ = iVar25;
                if (iVar16 < iVar25) {
                  FUN_140a4ad40(&local_278,uVar19,iVar22 == 1);
                  iVar16 = local_270._4_4_;
                }
                iVar22 = (int)local_270;
                puVar15 = local_278;
                *local_278 = 0x7b;
                memcpy(local_278 + 1,*puVar23,(longlong)iVar4 * 2);
                puVar15[(longlong)iVar4 + 1] = 0;
                local_278 = (undefined2 *)0x0;
                local_270 = 0;
                local_250 = puVar15;
                local_248 = iVar22;
                local_244 = iVar16;
                FUN_140a4cc40(&local_260,&local_250,2 - (uint)(iVar22 != 0));
                FUN_141c060e0(&local_260,&DAT_144d3e56c,1);
                local_200 = local_260;
                local_1f8 = (int)local_258;
                uStack_1f4 = local_258._4_4_;
                plVar8 = &local_200;
                local_260 = 0;
                local_258 = 0;
                puVar15 = local_250;
                uVar26 = local_268;
              }
              lVar10 = *plVar8;
              *plVar8 = 0;
              iVar4 = (int)plVar8[1];
              uStack_1e4 = *(undefined4 *)((longlong)plVar8 + 0xc);
              local_1f0 = lVar10;
              local_1e8 = iVar4;
              plVar8[1] = 0;
              if (((char)uVar26 < '\0') && (uVar26 = uVar26 & 0xffffff7f, local_160[0] != 0)) {
                FUN_141c537c0();
              }
              if (((uVar26 & 0x40) != 0) && (uVar26 = uVar26 & 0xffffffbf, local_200 != 0)) {
                FUN_141c537c0();
              }
              if (((uVar26 & 0x20) != 0) &&
                 (uVar26 = uVar26 & 0xffffffdf, puVar15 != (undefined2 *)0x0)) {
                FUN_141c537c0(puVar15);
              }
              if (((uVar26 & 0x10) != 0) && (uVar26 = uVar26 & 0xffffffef, local_188[0] != 0)) {
                FUN_141c537c0();
              }
              lVar9 = (**(code **)(*local_210 + 0x160))();
              lVar12 = FUN_143b910e0();
              if ((lVar12 == 0) || (lVar13 = FUN_143b910e0(), lVar13 == 0)) {
LAB_143884b48:
                lVar12 = 0;
              }
              else if ((*(int *)(lVar12 + 0x38) < *(int *)(lVar13 + 0x38)) ||
                      (*(longlong *)
                        (*(longlong *)(lVar12 + 0x30) + (longlong)*(int *)(lVar13 + 0x38) * 8) !=
                       lVar13 + 0x30)) goto LAB_143884b48;
              lVar9 = FUN_1439adac0(lVar9 + 0x858,lVar12);
              if ((lVar9 == 0) || (cVar1 = FUN_14386d4f0(lVar9), cVar1 == '\0')) {
                lVar9 = 0;
              }
              lVar12 = *(longlong *)(lVar9 + 0x70);
              if (lVar12 == 0) {
                FUN_14387ce70(lVar9);
                lVar12 = *(longlong *)(lVar9 + 0x70);
              }
              piVar11 = (int *)FUN_141afb270(&local_e8,local_1b8,&local_2b0);
              if (*piVar11 == -1) {
LAB_143884d70:
                local_220 = 0;
                local_218 = iVar4;
                if (iVar4 == 0) {
                  uStack_214 = 0;
                }
                else {
                  FUN_140a5ba50(&local_220,iVar4,0);
                  memcpy(local_220,lVar10,(longlong)iVar4 * 2);
                }
                FUN_141d10930(&local_2a0,&local_220);
                FUN_14386c1f0(&local_e8,&local_2b0,&local_2a0);
                if (uStack_290 != 0) {
                  FUN_141c537c0();
                }
              }
              else {
                FUN_141afb270(&local_e8,&local_230,&local_2b0);
                if (local_230 == -1) {
                  lVar9 = 0;
                }
                else {
                  lVar9 = (longlong)local_230 * 0x38 + local_e8;
                }
                lVar13 = 0;
                if ((*(int *)(lVar9 + 0x28) < 2) ||
                   (cVar1 = FUN_141c90cd0(lVar12 + 0x1d8), cVar1 != '\0')) goto LAB_143884d70;
                FUN_141afb270(&local_e8,&local_22c,&local_2b0);
                lVar9 = lVar13;
                if (local_22c != -1) {
                  lVar9 = (longlong)local_22c * 0x38 + local_e8;
                }
                uVar6 = FUN_140a4d4a0(local_108,lVar9 + 0x20);
                FUN_141d10930(local_148,uVar6);
                uVar6 = FUN_140a4d4a0(local_f8,&local_1f0);
                FUN_141d10930(local_128,uVar6);
                local_1a8 = local_148;
                local_1a0 = local_108;
                FUN_140a9d560(local_198,&local_1a8);
                puVar23 = (undefined8 *)FUN_141ca2500(lVar12 + 0x1d8);
                if (*(int *)(puVar23 + 1) == 0) {
                  puVar20 = &DAT_144d28840;
                }
                else {
                  puVar20 = (undefined2 *)*puVar23;
                }
                uVar6 = FUN_141d1ef90(&local_1e0,puVar20,local_198);
                FUN_141d10930(&local_2a0,uVar6);
                FUN_141afb270(&local_e8,&local_228,&local_2b0);
                if (local_228 != -1) {
                  lVar13 = (longlong)local_228 * 0x38 + local_e8;
                }
                *(undefined4 *)(lVar13 + 0x10) = local_2a0._0_4_;
                *(longlong *)(lVar13 + 0x18) = lStack_298;
                *(longlong *)(lVar13 + 0x18) = lStack_298;
                *(longlong *)(lVar13 + 0x18) = lStack_298;
                *(longlong *)(lVar13 + 0x18) = lStack_298;
                FUN_140a5d860(lVar13 + 0x20,&uStack_290);
                if (uStack_290 != 0) {
                  FUN_141c537c0();
                }
                FUN_140aa0d80(local_198);
                lVar9 = 2;
                puVar17 = local_f8;
                do {
                  plVar8 = (longlong *)(puVar17 + -0x20);
                  puVar17 = puVar17 + -0x20;
                  lVar9 = lVar9 + -1;
                  if (*plVar8 != 0) {
                    FUN_141c537c0();
                  }
                  lVar10 = local_1f0;
                } while (lVar9 != 0);
              }
              lVar9 = local_208;
              if (lVar10 != 0) {
                FUN_141c537c0(lVar10);
                lVar9 = local_208;
              }
            }
          }
          else {
            FUN_140bf52b0(&local_98,&local_224,&local_2b0);
            if (local_224 != -1) {
              lVar10 = (longlong)local_224 * 0x20 + local_98;
              pcVar14 = (char *)(lVar10 + 0x10);
              if (lVar10 == 0) {
                pcVar14 = (char *)0x0;
              }
              if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) goto LAB_143884de6;
            }
            lVar10 = *(longlong *)(lVar5 + 0x10);
            if (lVar10 == DAT_1469171d8) {
              pwVar21 = L"{LeftThumbstickX}";
            }
            else if (lVar10 == DAT_1469171f0) {
              pwVar21 = L"{LeftThumbstickY}";
            }
            else if (lVar10 == DAT_146917220) {
              pwVar21 = L"{RightThumbstickX}";
            }
            else {
              if (lVar10 != DAT_146917238) {
                local_2b8 = 0;
                goto LAB_143884de6;
              }
              pwVar21 = L"{RightThumbstickY}";
            }
            FUN_141d10910(&local_2a0,pwVar21);
            FUN_14386c1f0(&local_e8,&local_2b0,&local_2a0);
            if (uStack_290 != 0) {
              FUN_141c537c0();
            }
          }
LAB_143884de6:
          FUN_14386c0a0(&local_98,&local_2b0,&local_2b8);
          if (local_2b0 != (undefined2 *)0x0) {
            FUN_141c537c0();
          }
          lVar5 = lVar5 + 0x28;
        } while (lVar5 != lVar9);
      }
      local_1e0._4_4_ = 1;
      uStack_1d8 = local_88;
      local_1e0._0_4_ = 0;
      local_1d0 = 0xffffffff;
      iStack_1cc = 0;
      uStack_1c8 = 0;
      if (local_70 != 0) {
        FUN_140a52de0(&local_1e0);
      }
      iVar16 = local_70;
      iVar4 = iStack_1cc;
      uVar26 = local_1d0;
      puVar17 = uStack_1d8;
      lStack_298 = CONCAT44(local_1e0._4_4_,(undefined4)local_1e0);
      local_2a0 = &local_98;
      uStack_288 = CONCAT44(iStack_1cc,local_1d0);
      uStack_280 = CONCAT44(iStack_1c4,uStack_1c8);
      uStack_290 = CONCAT44(local_70,-1 << ((byte)local_70 & 0x1f));
      uStack_1d8 = (undefined1 *)CONCAT44(local_1e0._4_4_,(undefined4)local_1e0);
      local_1d0 = (uint)puVar17;
      iStack_1cc = (int)((ulonglong)puVar17 >> 0x20);
      uStack_1c8 = uVar26;
      iStack_1c4 = iVar4;
      local_1c0 = uStack_280;
      local_1e0 = local_2a0;
      while (((iStack_1c4 != iVar16 || ((undefined1 *)CONCAT44(iStack_1cc,local_1d0) != local_88))
             || (local_1e0 != &local_98))) {
        lVar5 = (longlong)iStack_1c4 * 0x20 + *local_1e0;
        if (*(char *)(lVar5 + 0x10) == '\0') {
          FUN_141d10910(&local_2a0,&DAT_144d28840);
          FUN_14386c1f0(&local_e8,lVar5,&local_2a0);
          if (uStack_290 != 0) {
            FUN_141c537c0();
          }
        }
        uStack_1c8 = uStack_1c8 & ~uStack_1d8._4_4_;
        FUN_140a52de0(&uStack_1d8);
      }
      if (*(int *)(local_170 + 1) == 0) {
        puVar15 = &DAT_144d28840;
      }
      else {
        puVar15 = (undefined2 *)*local_170;
      }
      FUN_141d1f0b0(&local_240,puVar15,&local_e8);
      plVar8 = (longlong *)FUN_143881fb0(local_188,local_210,&local_240);
      if (&local_240 != plVar8) {
        if (local_240 != 0) {
          FUN_141c537c0();
        }
        local_240 = *plVar8;
        *plVar8 = 0;
        local_238 = plVar8[1];
        plVar8[1] = 0;
      }
      if (local_188[0] != 0) {
        FUN_141c537c0();
      }
      lVar5 = local_240;
      local_240 = 0;
      *local_168 = lVar5;
      *(undefined4 *)(local_168 + 1) = (undefined4)local_238;
      *(undefined4 *)((longlong)local_168 + 0xc) = local_238._4_4_;
      local_238 = 0;
      local_a0 = 0;
      if (local_a8 != (undefined1 *)0x0) {
        FUN_141c537c0();
      }
      FUN_141b688b0(&local_e8,0);
      if (local_c8 != (undefined1 *)0x0) {
        FUN_141c537c0();
      }
      if (local_e8 != 0) {
        FUN_141c537c0();
      }
      local_50 = 0;
      if (local_58 != (undefined1 *)0x0) {
        FUN_141c537c0();
      }
      FUN_140c13e60(&local_98);
      goto LAB_14388511f;
    }
  }
  FUN_140a4d4a0(param_1,param_3);
LAB_14388511f:
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_2e8);
  return;
}

