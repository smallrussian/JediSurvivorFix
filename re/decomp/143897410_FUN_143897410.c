// 143897410  FUN_143897410  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143897410(longlong *param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  byte bVar11;
  uint uVar12;
  longlong *plVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  uint uVar20;
  float *pfVar21;
  undefined2 *puVar22;
  ulonglong *puVar23;
  undefined4 *puVar24;
  longlong *plVar25;
  longlong lVar26;
  longlong lVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_288 [32];
  undefined1 *local_268;
  undefined8 *local_260;
  undefined4 *local_258;
  int local_248 [2];
  char local_240;
  char local_23f [7];
  undefined4 local_238 [2];
  undefined1 local_230;
  undefined1 local_22f [3];
  int local_22c;
  undefined8 local_228;
  longlong local_220;
  longlong *local_218;
  undefined8 local_210;
  float local_208;
  longlong local_200;
  undefined8 local_1f8;
  int local_1f0 [2];
  longlong local_1e8;
  float local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  undefined1 local_1c0;
  int local_1b8;
  int local_1b4;
  undefined1 local_1b0 [8];
  longlong local_1a8;
  undefined8 local_1a0;
  undefined1 local_198 [16];
  undefined8 *local_188;
  char *local_180;
  undefined1 *local_178;
  undefined8 *local_170;
  int *local_168;
  undefined8 *local_160;
  int *local_158;
  int *local_150;
  undefined4 *local_148;
  undefined8 *local_140;
  longlong *local_138;
  char *local_130;
  undefined1 *local_128;
  undefined1 local_118 [32];
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  uint uStack_e4;
  float fStack_e0;
  uint uStack_dc;
  undefined8 local_d8;
  uint uStack_d0;
  uint uStack_cc;
  int local_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 *local_b8;
  int local_b0;
  ulonglong local_a8;
  
  local_a8 = DAT_14675c458 ^ (ulonglong)auStack_288;
  local_240 = DAT_146a62e1d;
  if ((DAT_146a62e1d != '\0') || (local_230 = 0, DAT_146a62e1e != '\0')) {
    local_230 = 1;
  }
  local_22f[0] = 1;
  local_248[0] = param_4;
  local_238[0] = param_3;
  local_228 = param_2;
  lVar5 = (**(code **)(*param_1 + 0x160))();
  local_1b8 = local_248[0];
  local_260 = (undefined8 *)&DAT_145333b50;
  if (0 < (int)param_1[0x1c]) {
    local_260 = (undefined8 *)&DAT_145333b60;
  }
  local_1a8 = lVar5;
  FUN_141c13a40(&local_200,L"BLOCKING LEVELS: %d");
  local_268 = (undefined1 *)FUN_1439dc520();
  local_258 = &DAT_145333b70;
  FUN_143a06020(local_228);
  if (local_200 != 0) {
    FUN_141c537c0();
  }
  local_248[0] = local_248[0] + 0x12;
  if ((char)param_1[0x40] != '\0') {
    local_268 = (undefined1 *)FUN_1439dc520();
    local_258 = &DAT_145333b70;
    local_260 = (undefined8 *)&DAT_145333b50;
    FUN_143a06020(local_228);
    bVar11 = *(byte *)(param_1 + 0x40);
    local_248[0] = local_248[0] + 0xc;
    if ((bVar11 & 1) != 0) {
      local_268 = (undefined1 *)FUN_1439dc520();
      local_258 = &DAT_145333b70;
      local_260 = (undefined8 *)&DAT_145333b50;
      FUN_143a06020(local_228);
      bVar11 = *(byte *)(param_1 + 0x40);
      local_248[0] = local_248[0] + 0xc;
    }
    if ((bVar11 & 2) != 0) {
      local_268 = (undefined1 *)FUN_1439dc520();
      local_258 = &DAT_145333b70;
      local_260 = (undefined8 *)&DAT_145333b50;
      FUN_143a06020(local_228);
      bVar11 = *(byte *)(param_1 + 0x40);
      local_248[0] = local_248[0] + 0xc;
    }
    if ((bVar11 & 4) != 0) {
      local_268 = (undefined1 *)FUN_1439dc520();
      local_258 = &DAT_145333b70;
      local_260 = (undefined8 *)&DAT_145333b50;
      FUN_143a06020(local_228);
      bVar11 = *(byte *)(param_1 + 0x40);
      local_248[0] = local_248[0] + 0xc;
    }
    if ((char)bVar11 < '\0') {
      local_268 = (undefined1 *)FUN_1439dc520();
      local_258 = &DAT_145333b70;
      local_260 = (undefined8 *)&DAT_145333b50;
      FUN_143a06020(local_228);
      local_248[0] = local_248[0] + 0xc;
    }
    local_248[0] = local_248[0] + 0xc;
  }
  if (param_1[0x20] != 0) {
    local_200 = 0;
    local_1f8 = 0;
    FUN_140a4add0(&local_200,7,0);
    uVar15 = local_1f8 & 0xffffffff;
    iVar18 = (int)local_1f8 + 7;
    local_1f8 = CONCAT44(local_1f8._4_4_,iVar18);
    if (local_1f8._4_4_ < iVar18) {
      FUN_140a4ad40(&local_200,uVar15,0);
    }
    FUN_141c2e2c0(local_200,L"Levels",0xe);
    local_268 = (undefined1 *)FUN_1439dc520();
    local_258 = &DAT_145333b70;
    local_260 = (undefined8 *)&DAT_145333b50;
    FUN_143a06020(local_228);
    local_248[0] = local_248[0] + 0xc;
    local_1d8 = (longlong *)0x0;
    local_188 = &local_f8;
    local_1d0 = 0;
    local_180 = &local_240;
    local_178 = &local_230;
    local_170 = &local_1d8;
    local_168 = local_248;
    local_160 = &local_228;
    local_158 = &local_1b8;
    local_150 = &local_22c;
    local_148 = local_238;
    local_140 = &local_1a0;
    local_130 = local_23f;
    local_128 = local_22f;
    local_f8 = 0;
    uStack_f0 = 0;
    local_d8 = (float *)0x0;
    uStack_d0 = 0;
    uStack_cc = 0x80;
    local_c8 = -1;
    iStack_c4 = 0;
    local_b8 = (undefined4 *)0x0;
    local_b0 = 0;
    local_1a0 = 0;
    local_23f[0] = '\0';
    lVar5 = *(longlong *)(param_1[0x20] + 0x28);
    local_22c = local_248[0];
    local_138 = param_1;
    FUN_141d47ef0(local_198,L"Global",1);
    FUN_14388a920(&local_188,param_1[0x20],local_198,0xc);
    lVar19 = *(longlong *)(lVar5 + 0x60);
    lVar26 = (longlong)*(int *)(lVar5 + 0x68) * 0x78 + lVar19;
    if (lVar19 != lVar26) {
      do {
        lVar27 = *(longlong *)(lVar19 + 0x70);
        if (lVar27 == 0) {
LAB_1438978d0:
          plVar9 = (longlong *)0x0;
        }
        else {
          FUN_140bf4f10(param_1 + 7,&local_220,lVar27);
          if ((int)local_220 == -1) {
LAB_1438978b5:
            if (local_240 == '\0') goto LAB_1438978d0;
            plVar9 = (longlong *)(**(code **)(*param_1 + 0x350))(param_1,lVar27);
          }
          else {
            lVar10 = param_1[7] + (longlong)(int)local_220 * 0x18;
            puVar7 = (undefined8 *)(lVar10 + 8);
            if (lVar10 == 0) {
              puVar7 = (undefined8 *)0x0;
            }
            if (puVar7 == (undefined8 *)0x0) goto LAB_1438978b5;
            plVar9 = (longlong *)*puVar7;
          }
        }
        if ((*(longlong *)(lVar19 + 0x10) != 0) && (plVar9 != (longlong *)0x0)) {
          for (plVar25 = local_1d8; plVar25 != local_1d8 + (int)(float)local_1d0;
              plVar25 = plVar25 + 1) {
            if ((longlong *)*plVar25 == plVar9) goto LAB_14389791d;
          }
          uVar3 = (**(code **)(*plVar9 + 0x270))(plVar9);
          FUN_14388a920(&local_188,plVar9,local_198,uVar3);
        }
LAB_14389791d:
        lVar19 = lVar19 + 0x78;
      } while (lVar19 != lVar26);
    }
    lVar19 = *(longlong *)(lVar5 + 0x50);
    local_1e8 = (longlong)*(int *)(lVar5 + 0x58) * 0x58 + lVar19;
    local_210 = lVar19;
    if (lVar19 != local_1e8) {
      local_218 = (longlong *)(lVar19 + 0x20);
      do {
        lVar5 = local_218[-3];
        lVar26 = (longlong)(int)local_218[-2] * 0x78 + lVar5;
        local_210 = lVar19;
        if (lVar5 != lVar26) {
          do {
            lVar27 = *(longlong *)(lVar5 + 0x70);
            if (lVar27 == 0) {
LAB_1438979e0:
              plVar9 = (longlong *)0x0;
            }
            else {
              FUN_140bf4f10(param_1 + 7,&local_220,lVar27);
              if ((int)local_220 == -1) {
LAB_1438979c5:
                if (local_240 == '\0') goto LAB_1438979e0;
                plVar9 = (longlong *)(**(code **)(*param_1 + 0x350))(param_1,lVar27);
              }
              else {
                lVar10 = param_1[7] + (longlong)(int)local_220 * 0x18;
                puVar7 = (undefined8 *)(lVar10 + 8);
                if (lVar10 == 0) {
                  puVar7 = (undefined8 *)0x0;
                }
                if (puVar7 == (undefined8 *)0x0) goto LAB_1438979c5;
                plVar9 = (longlong *)*puVar7;
              }
            }
            if ((*(longlong *)(lVar5 + 0x10) != 0) && (plVar9 != (longlong *)0x0)) {
              for (plVar25 = local_1d8; plVar25 != local_1d8 + (int)(float)local_1d0;
                  plVar25 = plVar25 + 1) {
                if ((longlong *)*plVar25 == plVar9) goto LAB_143897a2c;
              }
              uVar3 = (**(code **)(*plVar9 + 0x270))(plVar9);
              FUN_14388a920(&local_188,plVar9,lVar19,uVar3);
            }
LAB_143897a2c:
            lVar5 = lVar5 + 0x78;
          } while (lVar5 != lVar26);
        }
        plVar9 = local_218;
        if ((local_240 == '\0') && (DAT_146a62e1f == '\0')) {
          lVar5 = local_218[-1];
          lVar26 = (longlong)(int)*local_218 * 0x78 + lVar5;
          if (lVar5 != lVar26) {
            do {
              if (*(longlong *)(lVar5 + 0x70) != 0) {
                FUN_140bf4f10(param_1 + 7,&local_1b4);
                iVar18 = local_c8;
                if (local_1b4 != -1) {
                  lVar19 = param_1[7] + (longlong)local_1b4 * 0x18;
                  puVar6 = (ulonglong *)(lVar19 + 8);
                  if (lVar19 == 0) {
                    puVar6 = (ulonglong *)0x0;
                  }
                  if ((puVar6 != (ulonglong *)0x0) && (uVar15 = *puVar6, uVar15 != 0)) {
                    if (iStack_c4 == 0) {
                      iVar18 = (int)uStack_f0;
                      uVar17 = uStack_f0 & 0xffffffff;
                      iVar4 = (int)uStack_f0 + 1;
                      uStack_f0 = CONCAT44(uStack_f0._4_4_,iVar4);
                      if (uStack_f0._4_4_ < iVar4) {
                        FUN_140a5bd80(&local_f8,uVar17,1);
                      }
                      iVar4 = FUN_140a4ecb0(&local_e8,1);
                      bVar11 = (byte)iVar4 & 0x1f;
                      if (iVar4 < 0) {
                        iVar4 = iVar4 + 0x1f;
                        bVar11 = bVar11 - 0x20;
                      }
                      pfVar21 = &local_e8;
                      if (local_d8 != (float *)0x0) {
                        pfVar21 = local_d8;
                      }
                      pfVar21[iVar4 >> 5] =
                           (float)((uint)pfVar21[iVar4 >> 5] & ~(1 << (bVar11 & 0x1f)));
                    }
                    else {
                      iStack_c4 = iStack_c4 + -1;
                      local_c8 = *(int *)(local_f8 + 4 + (longlong)local_c8 * 0x10);
                      if (iStack_c4 != 0) {
                        *(undefined4 *)(local_f8 + (longlong)local_c8 * 0x10) = 0xffffffff;
                      }
                    }
                    pfVar21 = &local_e8;
                    if (local_d8 != (float *)0x0) {
                      pfVar21 = local_d8;
                    }
                    iVar4 = iVar18;
                    if (iVar18 < 0) {
                      iVar4 = iVar18 + 0x1f;
                    }
                    pfVar21[iVar4 >> 5] =
                         (float)((uint)pfVar21[iVar4 >> 5] | 1 << ((byte)iVar18 & 0x1f));
                    puVar23 = (ulonglong *)((longlong)iVar18 * 0x10 + local_f8);
                    puVar6 = (ulonglong *)0x0;
                    if (puVar23 != (ulonglong *)0x0) {
                      *puVar23 = uVar15;
                      *(undefined4 *)(puVar23 + 1) = 0xffffffff;
                      puVar6 = puVar23;
                    }
                    iVar4 = (int)(*puVar6 >> 4);
                    local_260 = (undefined8 *)0x0;
                    local_268 = (undefined1 *)CONCAT44(local_268._4_4_,iVar18);
                    uVar14 = iVar4 << 8 ^ 0x9e3779b9U - iVar4;
                    uVar20 = -(uVar14 + iVar4) ^ uVar14 >> 0xd;
                    uVar12 = (iVar4 - uVar20) - uVar14 ^ uVar20 >> 0xc;
                    uVar14 = (uVar14 - uVar12) - uVar20 ^ uVar12 << 0x10;
                    uVar20 = (uVar20 - uVar12) - uVar14 ^ uVar14 >> 5;
                    uVar12 = (uVar12 - uVar20) - uVar14 ^ uVar20 >> 3;
                    uVar14 = (uVar14 - uVar12) - uVar20 ^ uVar12 << 10;
                    FUN_140bf1540(&local_f8,local_1b0,(uVar20 - uVar12) - uVar14 ^ uVar14 >> 0xf);
                  }
                }
              }
              lVar5 = lVar5 + 0x78;
              lVar19 = local_210;
            } while (lVar5 != lVar26);
          }
        }
        else {
          lVar5 = local_218[-1];
          lVar26 = (longlong)(int)*local_218 * 0x78 + lVar5;
          if (lVar5 != lVar26) {
            do {
              lVar27 = *(longlong *)(lVar5 + 0x70);
              if (lVar27 == 0) {
LAB_143897cee:
                plVar9 = (longlong *)0x0;
              }
              else {
                FUN_140bf4f10(param_1 + 7,local_1f0,lVar27);
                if (local_1f0[0] == -1) {
LAB_143897cd3:
                  if (local_240 == '\0') goto LAB_143897cee;
                  plVar9 = (longlong *)(**(code **)(*param_1 + 0x350))(param_1,lVar27);
                }
                else {
                  lVar10 = param_1[7] + (longlong)local_1f0[0] * 0x18;
                  puVar7 = (undefined8 *)(lVar10 + 8);
                  if (lVar10 == 0) {
                    puVar7 = (undefined8 *)0x0;
                  }
                  if (puVar7 == (undefined8 *)0x0) goto LAB_143897cd3;
                  plVar9 = (longlong *)*puVar7;
                }
              }
              if ((*(longlong *)(lVar5 + 0x10) != 0) && (plVar9 != (longlong *)0x0)) {
                for (plVar25 = local_1d8; plVar25 != local_1d8 + (int)(float)local_1d0;
                    plVar25 = plVar25 + 1) {
                  if ((longlong *)*plVar25 == plVar9) goto LAB_143897d3c;
                }
                uVar3 = (**(code **)(*plVar9 + 0x270))(plVar9);
                FUN_14388a920(&local_188,plVar9,lVar19,uVar3);
              }
LAB_143897d3c:
              lVar5 = lVar5 + 0x78;
              plVar9 = local_218;
            } while (lVar5 != lVar26);
          }
        }
        lVar19 = lVar19 + 0x58;
        local_218 = plVar9 + 0xb;
        local_210 = lVar19;
      } while (lVar19 != local_1e8);
    }
    if (local_23f[0] == '\0') {
      puVar7 = (undefined8 *)FUN_141d55b60(param_1 + 0x3c,&local_210);
      if (*(int *)(puVar7 + 1) == 0) {
        puVar22 = &DAT_144d28840;
      }
      else {
        puVar22 = (undefined2 *)*puVar7;
      }
      FUN_141c13a40(&local_1e8,L"%s <-",puVar22);
      if (local_210 != 0) {
        FUN_141c537c0();
      }
      FUN_141caa770(&local_210,&DAT_145333c50);
      local_268 = (undefined1 *)FUN_1439dc520();
      local_258 = &DAT_145333b70;
      local_260 = &local_210;
      FUN_143a06020(local_228);
      local_248[0] = local_248[0] + 0xc;
      if (local_1e8 != 0) {
        FUN_141c537c0();
      }
    }
    puVar24 = local_b8;
    if (DAT_146a62e20 != '\0') {
      FUN_141d47ef0(&local_1e8,L"Unrooted",1);
      puVar23 = (ulonglong *)param_1[5];
      puVar6 = puVar23 + (int)param_1[6];
      puVar24 = local_b8;
      for (; puVar23 != puVar6; puVar23 = puVar23 + 1) {
        plVar9 = (longlong *)*puVar23;
        if (plVar9 != (longlong *)0x0) {
          if ((int)uStack_f0 != iStack_c4) {
            iVar18 = (int)((ulonglong)plVar9 >> 4);
            uVar20 = iVar18 << 8 ^ 0x9e3779b9U - iVar18;
            uVar12 = -(iVar18 + uVar20) ^ uVar20 >> 0xd;
            uVar14 = (iVar18 - uVar20) - uVar12 ^ uVar12 >> 0xc;
            uVar20 = (uVar20 - uVar14) - uVar12 ^ uVar14 << 0x10;
            uVar12 = (uVar12 - uVar20) - uVar14 ^ uVar20 >> 5;
            uVar14 = (uVar14 - uVar20) - uVar12 ^ uVar12 >> 3;
            uVar20 = (uVar20 - uVar14) - uVar12 ^ uVar14 << 10;
            puVar8 = &uStack_c0;
            if (puVar24 != (undefined4 *)0x0) {
              puVar8 = puVar24;
            }
            for (iVar18 = puVar8[((longlong)(int)((uVar12 - uVar20) - uVar14) ^
                                 (ulonglong)(uVar20 >> 0xf)) & (longlong)(local_b0 + -1)];
                iVar18 != -1; iVar18 = *(int *)(local_f8 + 8 + (longlong)iVar18 * 0x10)) {
              if (*(longlong **)(local_f8 + (longlong)iVar18 * 0x10) == plVar9) goto LAB_143897f72;
            }
          }
          uVar3 = (**(code **)(*plVar9 + 0x270))(plVar9);
          FUN_14388a920(&local_188,plVar9,&local_1e8,uVar3);
          puVar24 = local_b8;
        }
LAB_143897f72:
      }
    }
    local_b0 = 0;
    if (puVar24 != (undefined4 *)0x0) {
      FUN_141c537c0(puVar24);
    }
    uVar15 = uStack_f0 >> 0x20;
    uStack_f0 = uStack_f0 & 0xffffffff00000000;
    if ((int)uVar15 != 0) {
      FUN_140a5c200(&local_f8,0,0);
    }
    local_c8 = 0xffffffff;
    iStack_c4 = 0;
    uStack_d0 = 0;
    if (0x80 < uStack_cc) {
      uStack_cc = 0x80;
      FUN_140a5b2e0(&local_e8,0);
    }
    if (local_d8 != (float *)0x0) {
      FUN_141c537c0();
    }
    if (local_f8 != 0) {
      FUN_141c537c0();
    }
    if (local_1d8 != (longlong *)0x0) {
      FUN_141c537c0();
    }
    lVar5 = local_1a8;
    if (local_200 != 0) {
      FUN_141c537c0();
      lVar5 = local_1a8;
    }
  }
  if (((DAT_146a62e1d != '\0') || (DAT_146a62e21 != '\0')) &&
     (cVar2 = FUN_141d4b580((int)param_1[0x3c],0),
     *(int *)((longlong)param_1 + 0x1e4) != 0 || cVar2 == '\0')) {
    local_1e8 = _DAT_1468b25d0;
    local_1e0 = DAT_1468b25d8;
    lVar5 = FUN_143a34410(lVar5);
    if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x280) != 0)) {
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x280) + 0x160);
      if (lVar5 == 0) {
        local_210 = _DAT_1468b25d0;
        local_208 = DAT_1468b25d8;
      }
      else {
        local_210 = *(longlong *)(lVar5 + 0x280);
        local_208 = *(float *)(lVar5 + 0x288);
      }
      local_1e8 = local_210;
      local_1e0 = local_208;
    }
    plVar25 = (longlong *)param_1[0x3a];
    plVar9 = plVar25 + (int)param_1[0x3b];
    local_218 = plVar9;
    if (plVar25 != plVar9) {
      do {
        lVar5 = *plVar25;
        local_268 = local_1b0;
        local_220 = 0;
        cVar2 = FUN_1438c05b0(lVar5,param_1 + 0x3c,&local_220,&local_1b4);
        if (cVar2 != '\0') {
          local_22c = -0x10000;
          if (param_1[0x20] == 0) {
LAB_143898270:
            plVar13 = *(longlong **)(lVar5 + 0x310);
            fVar33 = *(float *)(plVar13 + 0x52);
            fVar31 = *(float *)((longlong)plVar13 + 0x294);
            fVar34 = *(float *)(plVar13 + 0x53);
            lVar19 = (**(code **)(*plVar13 + 0x4c8))(plVar13,local_118);
            lVar26 = local_1a8;
            local_268._0_1_ = 1;
            fVar33 = fVar33 * *(float *)(lVar19 + 0xc);
            local_1c8 = fVar31 * *(float *)(lVar19 + 0x10);
            local_1c4 = fVar34 * *(float *)(lVar19 + 0x14);
            lVar19 = *(longlong *)(lVar5 + 0x310);
            local_1d8 = (longlong *)CONCAT44(-local_1c8,-fVar33);
            local_1d0 = CONCAT44(fVar33,-local_1c4);
            local_1c0 = 1;
            fVar33 = *(float *)(lVar19 + 0x270);
            fVar31 = *(float *)(lVar19 + 0x274);
            fVar34 = *(float *)(lVar19 + 0x278);
            fVar35 = *(float *)(lVar19 + 0x27c);
            fVar28 = fVar31 + fVar31;
            fVar29 = fVar34 + fVar34;
            fVar32 = fVar33 * (fVar33 + fVar33);
            fVar30 = fVar35 * (fVar33 + fVar33);
            fStack_e0 = fVar30 + fVar31 * fVar29;
            local_e8 = fVar33 * fVar28 - fVar35 * fVar29;
            uStack_e4 = (uint)(fRam0000000146a62c94 - (fVar34 * fVar29 + fVar32)) &
                        uRam0000000146a62c44;
            uStack_d0 = (uint)(fRam0000000146a62c98 - (fVar31 * fVar28 + fVar32)) &
                        uRam0000000146a62c48;
            uStack_dc = (uint)(fRam0000000146a62c9c - (fVar32 + fVar32)) & uRam0000000146a62c4c;
            local_f8 = CONCAT44(fVar35 * fVar29 + fVar33 * fVar28,
                                (uint)(_DAT_146a62c90 - (fVar34 * fVar29 + fVar31 * fVar28)) &
                                _DAT_146a62c40);
            uStack_f0 = CONCAT44(uStack_dc,fVar33 * fVar29 - fVar35 * fVar28);
            local_d8 = (float *)CONCAT44(fVar31 * fVar29 - fVar30,fVar35 * fVar28 + fVar33 * fVar29)
            ;
            local_c8 = *(undefined4 *)(lVar19 + 0x280);
            iStack_c4 = *(undefined4 *)(lVar19 + 0x284);
            uStack_c0 = *(undefined4 *)(lVar19 + 0x288);
            fStack_bc = fRam0000000146a62c9c;
            uStack_cc = uStack_dc;
            FUN_143456260(*(undefined8 *)(local_1a8 + 0x40),&local_1d8,&local_f8,&local_22c);
            lVar19 = *(longlong *)(lVar5 + 0x310);
            fVar35 = (float)((uint)((float)local_1e8 - *(float *)(lVar19 + 0x280)) & _DAT_146a62c40)
            ;
            fVar36 = (float)((uint)((float)((ulonglong)local_1e8 >> 0x20) -
                                   *(float *)(lVar19 + 0x284)) & uRam0000000146a62c44);
            fVar37 = (float)((uint)(local_1e0 - *(float *)(lVar19 + 0x288)) & uRam0000000146a62c48);
            fVar29 = _DAT_146a62c30 * *(float *)(lVar19 + 0x270);
            fVar30 = fRam0000000146a62c34 * *(float *)(lVar19 + 0x274);
            fVar34 = fRam0000000146a62c38 * *(float *)(lVar19 + 0x278);
            fVar32 = fRam0000000146a62c3c * *(float *)(lVar19 + 0x27c);
            fVar33 = fVar37 * fVar30 - fVar36 * fVar34;
            fVar31 = fVar35 * fVar34 - fVar37 * fVar29;
            fVar28 = fVar36 * fVar29 - fVar35 * fVar30;
            fVar33 = fVar33 + fVar33;
            fVar31 = fVar31 + fVar31;
            fVar28 = fVar28 + fVar28;
            fVar35 = (fVar28 * fVar30 - fVar31 * fVar34) + fVar32 * fVar33 + fVar35;
            fVar34 = (fVar33 * fVar34 - fVar28 * fVar29) + fVar32 * fVar31 + fVar36;
            fVar31 = (fVar31 * fVar29 - fVar33 * fVar30) + fVar32 * fVar28 + fVar37;
            fVar33 = (float)local_1d8;
            if ((fVar35 < (float)local_1d8) || (fVar33 = local_1d0._4_4_, local_1d0._4_4_ < fVar35))
            {
              fVar35 = fVar33;
            }
            fVar33 = local_1d8._4_4_;
            if ((fVar34 < local_1d8._4_4_) || (fVar33 = local_1c8, local_1c8 < fVar34)) {
              fVar34 = fVar33;
            }
            fVar33 = (float)local_1d0;
            if ((fVar31 < (float)local_1d0) || (fVar33 = local_1c4, local_1c4 < fVar31)) {
              fVar31 = fVar33;
            }
            FUN_141caa770(&local_200,&local_22c);
            lVar5 = *(longlong *)(lVar5 + 0x310);
            local_258 = (undefined4 *)((ulonglong)local_258 & 0xffffffff00000000);
            auVar1 = *(undefined1 (*) [16])(lVar5 + 0x270);
            fVar33 = auVar1._0_4_;
            fVar28 = auVar1._4_4_;
            fVar29 = auVar1._8_4_;
            fVar30 = auVar1._12_4_;
            local_260 = (undefined8 *)((ulonglong)local_260 & 0xffffffff00000000);
            local_268 = (undefined1 *)CONCAT71(local_268._1_7_,1);
            fVar32 = fVar31 * fVar28 - fVar34 * fVar29;
            fVar36 = fVar35 * fVar29 - fVar31 * fVar33;
            fVar37 = fVar34 * fVar33 - fVar35 * fVar28;
            fVar32 = fVar32 + fVar32;
            fVar36 = fVar36 + fVar36;
            fVar37 = fVar37 + fVar37;
            local_208 = (fVar36 * fVar33 - fVar32 * fVar28) + fVar30 * fVar37 + fVar31 +
                        *(float *)(lVar5 + 0x288);
            local_210 = CONCAT44((fVar32 * fVar29 - fVar37 * fVar33) + fVar30 * fVar36 + fVar34 +
                                 *(float *)(lVar5 + 0x284),
                                 (fVar37 * fVar28 - fVar36 * fVar29) + fVar30 * fVar32 + fVar35 +
                                 *(float *)(lVar5 + 0x280));
            (**(code **)(**(longlong **)(lVar26 + 0x40) + 0x8c8))
                      (*(longlong **)(lVar26 + 0x40),&local_1e8,&local_210,&local_200);
          }
          else {
            lVar19 = *(longlong *)(param_1[0x20] + 0x28);
            plVar13 = *(longlong **)(lVar19 + 0x50);
            plVar16 = plVar13 + (longlong)*(int *)(lVar19 + 0x58) * 0xb;
            for (; plVar13 != plVar16; plVar13 = plVar13 + 0xb) {
              if (*plVar13 == local_220) {
                lVar19 = plVar13[1];
                lVar27 = (longlong)(int)plVar13[2] * 0x78 + lVar19;
                lVar26 = local_220;
                goto joined_r0x0001438981f5;
              }
            }
          }
        }
        plVar25 = plVar25 + 1;
      } while (plVar25 != plVar9);
    }
  }
  FUN_144ba54c0(local_a8 ^ (ulonglong)auStack_288);
  return;
joined_r0x0001438981f5:
  plVar9 = local_218;
  if (lVar19 == lVar27) goto LAB_143898270;
  if (*(longlong *)(lVar19 + 0x70) != 0) {
    FUN_140bf4f10(param_1 + 7,local_1f0);
    if (local_1f0[0] != -1) {
      lVar10 = param_1[7] + (longlong)local_1f0[0] * 0x18;
      plVar9 = (longlong *)(lVar10 + 8);
      if (lVar10 == 0) {
        plVar9 = (longlong *)0x0;
      }
      if (((plVar9 != (longlong *)0x0) && (*plVar9 != 0)) &&
         (lVar10 = FUN_14387aa70(*plVar9,lVar26,param_1[0x20],0), lVar26 = local_220, lVar10 != 0))
      {
        plVar9 = local_218;
        if (*(int *)(lVar10 + 0x10) == 0xc) {
          local_22c = -0xff0100;
        }
        else if (*(int *)(lVar10 + 0x10) == 0xb) {
          local_22c = -0xffff01;
        }
        goto LAB_143898270;
      }
    }
  }
  lVar19 = lVar19 + 0x78;
  goto joined_r0x0001438981f5;
}

