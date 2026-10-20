// 14389f8f0  FUN_14389f8f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14389f8f0(longlong *param_1,byte param_2)

{
  longlong lVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong **pplVar15;
  int *piVar16;
  undefined1 uVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  char cVar20;
  int iVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong *puVar24;
  ulonglong uVar25;
  longlong *plVar26;
  ulonglong *puVar27;
  undefined1 uVar28;
  int iVar29;
  longlong *plVar30;
  uint uVar31;
  longlong *plVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong *plVar35;
  longlong unaff_GS_OFFSET;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined1 auStack_1f8 [32];
  longlong **local_1d8;
  undefined8 local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  undefined1 local_1b8;
  undefined1 local_1b0;
  longlong *local_1a8;
  byte local_198;
  byte local_197;
  char local_196;
  byte local_195;
  byte local_194;
  char local_193;
  char local_192;
  byte local_191;
  longlong *local_190;
  char local_188;
  char local_187;
  undefined1 local_186;
  int local_180 [2];
  longlong *local_178;
  undefined8 local_170;
  int local_168;
  undefined3 local_164;
  char local_158;
  char local_157;
  undefined1 local_156;
  uint local_154;
  undefined8 local_150;
  float local_148;
  longlong *local_140;
  undefined8 local_138;
  longlong *local_130;
  longlong local_128;
  longlong *local_120;
  longlong *local_118;
  longlong local_110;
  longlong *local_108;
  undefined8 local_100;
  longlong **local_f8;
  undefined8 local_f0;
  float local_e8;
  undefined8 local_e0;
  float local_d8;
  longlong *local_d0;
  byte *local_c8;
  byte *local_c0;
  longlong **local_b8;
  byte *local_b0;
  byte *local_a8;
  longlong local_98;
  undefined8 local_90;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 *local_58;
  int local_50;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_1f8;
  local_190 = param_1;
  if (param_1[0x20] == 0) {
    *(undefined1 *)((longlong)param_1 + 0x20b) = 0;
    goto LAB_1438a0d9d;
  }
  plVar26 = param_1 + 0x3a;
  local_120 = (longlong *)0x0;
  local_138 = plVar26;
  FUN_140af0580(plVar26,&local_120);
  lVar10 = (**(code **)(*param_1 + 0x160))(param_1);
  plVar32 = *(longlong **)(lVar10 + 0x148);
  local_110 = lVar10;
  plVar11 = (longlong *)(**(code **)(*plVar32 + 0x738))(plVar32);
  lVar14 = *(longlong *)(param_1[0x20] + 0x28);
  local_130 = plVar11;
  local_128 = lVar14;
  if (lVar14 == 0) {
LAB_14389f9fa:
    local_118 = (longlong *)0x0;
  }
  else {
    FUN_140bf4f10(param_1 + 7,local_180,lVar14);
    if (((local_180[0] == -1) || (lVar34 = param_1[7] + (longlong)local_180[0] * 0x18, lVar34 == 0))
       || (puVar12 = (undefined8 *)(lVar34 + 8), puVar12 == (undefined8 *)0x0)) goto LAB_14389f9fa;
    local_118 = (longlong *)*puVar12;
  }
  cVar5 = FUN_142f85c70(lVar14 + 0xd0);
  if (cVar5 == '\0') {
    cVar5 = FUN_142f861b0(lVar14 + 0xd0,plVar11);
    local_193 = '\0';
    if (cVar5 != '\0') goto LAB_14389fa2a;
  }
  else {
LAB_14389fa2a:
    local_193 = '\x01';
  }
  lVar34 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  if ((*(int *)(lVar34 + 0x498) < DAT_146a632b8) &&
     (FUN_144ba5290(&DAT_146a632b8), DAT_146a632b8 == -1)) {
    FUN_141d47ef0(&local_120,L"Level.Void.IsVisible",1);
    FUN_142f88c60(&DAT_146a632b0,&local_120,0);
    FUN_144ba5230(&DAT_146a632b8);
  }
  if ((*(int *)(lVar34 + 0x498) < DAT_146a632e0) &&
     (FUN_144ba5290(&DAT_146a632e0), DAT_146a632e0 == -1)) {
    FUN_142f7f8b0(&DAT_146a632c0,&DAT_146a632b0);
    FUN_144ba50f0(FUN_144c699a0);
    FUN_144ba5230(&DAT_146a632e0);
  }
  cVar5 = FUN_141d4b580(DAT_146a632b0,0);
  plVar11 = local_130;
  local_194 = 1;
  if (_DAT_146a632b4 != 0 || cVar5 == '\0') {
    plVar35 = (longlong *)*local_130;
    plVar30 = plVar35 + (int)local_130[1];
    for (; plVar35 != plVar30; plVar35 = plVar35 + 1) {
      if (*plVar35 == CONCAT44(_DAT_146a632b4,DAT_146a632b0)) goto LAB_14389fae7;
    }
    plVar35 = (longlong *)local_130[2];
    plVar30 = plVar35 + (int)local_130[3];
    for (; plVar35 != plVar30; plVar35 = plVar35 + 1) {
      if (*plVar35 == CONCAT44(_DAT_146a632b4,DAT_146a632b0)) goto LAB_14389fae7;
    }
  }
  local_194 = 0;
LAB_14389fae7:
  *(byte *)(lVar10 + 0x133) = *(byte *)(lVar10 + 0x133) & 0xfd;
  *(byte *)(lVar10 + 0x133) = *(byte *)(lVar10 + 0x133) | local_194 * '\x02';
  uVar13 = DAT_1468dd9b8;
  if (local_194 == 0) {
    uVar13 = *(undefined8 *)(lVar10 + 0x128);
  }
  *(undefined8 *)(lVar10 + 0x128) = uVar13;
  local_158 = local_194 != *(byte *)((longlong)local_190 + 0x38a);
  fVar38 = *(float *)(local_190 + 0x7e);
  *(byte *)((longlong)local_190 + 0x38a) = local_194;
  local_154 = (uint)param_2;
  if ((bool)local_158) {
    local_154 = 0;
  }
  fVar36 = (float)(**(code **)(*plVar32 + 0x740))(plVar32);
  lVar34 = local_128;
  if (((int)local_190[0x80] == *(int *)(local_128 + 0x68)) &&
     ((int)local_190[0x84] == *(int *)(lVar14 + 0x58))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((fVar38 < fVar36) || (bVar3)) {
    uVar37 = (**(code **)(*plVar32 + 0x740))(plVar32);
    local_140 = plVar11;
    *(undefined4 *)(local_190 + 0x7e) = uVar37;
    plVar32 = local_190 + 0x7f;
    iVar9 = (int)local_190[0x80];
    iVar8 = *(int *)(lVar34 + 0x68);
    if (iVar9 < iVar8) {
      *(int *)(local_190 + 0x80) = iVar8;
      if (*(int *)((longlong)local_190 + 0x404) < iVar8) {
        FUN_140aba1e0(plVar32,iVar9,iVar8 - iVar9 == 1);
      }
    }
    else if ((iVar8 < iVar9) && (iVar8 != iVar9)) {
      *(int *)(local_190 + 0x80) = iVar8;
    }
    FUN_14388b350(&local_140,lVar34 + 0x60,DAT_146a62c88,plVar32);
    iVar8 = *(int *)(lVar14 + 0x58);
    plVar32 = local_190 + 0x83;
    iVar9 = (int)local_190[0x84];
    if (iVar9 < iVar8) {
      *(int *)(local_190 + 0x84) = iVar8;
      iVar21 = iVar8 - iVar9;
      if (*(int *)((longlong)local_190 + 0x424) < iVar8) {
        FUN_140b22e70(plVar32,iVar9,iVar21 == 1);
      }
      puVar12 = (undefined8 *)((longlong)iVar9 * 0x20 + *plVar32);
      if (iVar21 != 0) {
        lVar34 = (longlong)puVar12 + 0x1c;
        do {
          *puVar12 = 0;
          puVar12 = puVar12 + 4;
          *(undefined8 *)(lVar34 + -0x14) = 0;
          *(undefined8 *)(lVar34 + -0xc) = 0;
          *(undefined8 *)(lVar34 + -4) = 0;
          lVar34 = lVar34 + 0x20;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      iVar8 = *(int *)(lVar14 + 0x58);
      local_108 = local_190;
    }
    else {
      local_108 = local_190;
      if (iVar8 < iVar9) {
        FUN_143897150(plVar32,iVar8,iVar9 - iVar8,0);
        iVar8 = *(int *)(lVar14 + 0x58);
        local_108 = local_190;
      }
    }
    local_f8 = &local_140;
    local_178 = (longlong *)&LAB_14388e150;
    local_170 = &local_108;
    local_190 = local_108;
    local_100 = lVar14 + 0x50;
    FUN_140c3c650(iVar8,&local_178,0);
  }
  plVar11 = (longlong *)local_190[5];
  local_198 = 0;
  local_197 = 0;
  plVar32 = plVar11 + (int)local_190[6];
  pplVar15 = DAT_146a62c88;
  plVar30 = local_190;
  for (; DAT_146a62c88 = pplVar15, local_190 = plVar30, plVar11 != plVar32; plVar11 = plVar11 + 1) {
    lVar14 = *plVar11;
    if (lVar14 != 0) {
      local_1d8._1_7_ = (undefined7)((ulonglong)local_1d8 >> 8);
      local_1d8 = (longlong **)CONCAT71(local_1d8._1_7_,1);
      cVar5 = FUN_14387cba0(lVar14,1,0xc,1);
      if (cVar5 == '\0') {
        local_198 = 1;
      }
      else {
        cVar5 = FUN_14387cd20(lVar14);
        if (cVar5 != '\0') {
          local_197 = 1;
        }
      }
    }
    pplVar15 = DAT_146a62c88;
    plVar30 = local_190;
  }
  local_c8 = &local_194;
  local_c0 = &local_198;
  local_b8 = &local_118;
  local_b0 = &local_197;
  local_a8 = &local_191;
  local_191 = 0;
  local_d0 = plVar30;
  if (*(int *)(local_128 + 0x68) == (int)plVar30[0x80]) {
    uVar22 = 0;
    local_195 = 0;
    uVar25 = uVar22;
    uVar33 = uVar22;
    if (0 < *(int *)(local_128 + 0x68)) {
      do {
        lVar14 = *(longlong *)(local_128 + 0x60);
        lVar10 = plVar30[0x7f];
        if ((*(longlong *)(uVar33 + 0x10 + lVar14) != 0) &&
           (lVar34 = uVar33 + lVar14, *(longlong *)(uVar33 + 0x70 + lVar14) != 0)) {
          FUN_140bf4f10(plVar30 + 7);
          if ((local_180[0] == -1) ||
             ((lVar14 = plVar30[7] + (longlong)local_180[0] * 0x18, lVar14 == 0 ||
              (plVar26 = (longlong *)(lVar14 + 8), plVar26 == (longlong *)0x0)))) {
            plVar26 = (longlong *)0x0;
LAB_14389fe37:
            lVar14 = 0;
LAB_14389fe3a:
            bVar6 = 0;
          }
          else {
            plVar26 = (longlong *)*plVar26;
            if (plVar26 == (longlong *)0x0) goto LAB_14389fe37;
            lVar14 = FUN_14387aa70(plVar26,pplVar15,0,1);
            if (lVar14 == 0) goto LAB_14389fe3a;
            bVar6 = 1;
          }
          bVar2 = *(byte *)(lVar10 + uVar25);
          if (local_194 == 0) {
            if (local_193 == '\0') goto LAB_14389fe77;
LAB_14389fe6c:
            iVar9 = 0xc;
            if ((bVar2 & 4) == 0) goto LAB_14389fe77;
          }
          else {
            if (local_194 == (bVar2 >> 1 & 1)) goto LAB_14389fe6c;
LAB_14389fe77:
            iVar9 = 0xb;
          }
          plVar30 = local_190;
          if ((bVar2 & 1) == bVar6) {
            if ((bVar6 != 0) && (*(int *)(lVar14 + 0x10) != iVar9)) {
              FUN_14387e560(plVar26,pplVar15,local_118,0);
              local_178 = local_118;
              local_164 = 0x10001;
              local_170 = pplVar15;
              local_168 = iVar9;
              FUN_1438704b0(plVar26,&local_178,0,0);
              local_191 = 1;
              plVar30 = local_190;
            }
          }
          else if ((bVar2 & 1) == 0) {
            if ((plVar26 != (longlong *)0x0) &&
               (cVar5 = FUN_14387c370(plVar26,pplVar15), plVar30 = local_190, cVar5 != '\0')) {
              FUN_14387e560(plVar26,pplVar15,local_118,0);
              cVar5 = FUN_14387cda0(plVar26);
              plVar30 = local_190;
              if ((cVar5 == '\0') && (*(char *)(*(longlong *)(lVar34 + 0x70) + 200) != '\0')) {
                FUN_140c03bf0(local_190 + 0x43);
                plVar30 = local_190;
              }
            }
          }
          else if ((local_198 == 0) ||
                  ((plVar26 != (longlong *)0x0 &&
                   (cVar5 = FUN_14387c370(plVar26,DAT_146a62d70), plVar30 = local_190, cVar5 != '\0'
                   )))) {
            if (plVar26 == (longlong *)0x0) {
              plVar26 = (longlong *)
                        (**(code **)(*local_190 + 0x350))(local_190,*(undefined8 *)(lVar34 + 0x70));
            }
            local_178 = local_118;
            local_168 = 0;
            local_164 = 0x10000;
            local_170 = pplVar15;
            if ((*(char *)(*(longlong *)(lVar34 + 0x70) + 0xc9) != '\0') ||
               (cVar5 = (**(code **)(*plVar26 + 0x278))(plVar26), local_168 = iVar9, cVar5 == '\0'))
            {
              local_168 = 7;
            }
            local_164 = CONCAT21(local_164._1_2_,1);
            FUN_1438704b0(plVar26,&local_178,0,0);
            local_195 = 1;
            cVar5 = FUN_14387cda0(plVar26);
            plVar30 = local_190;
            if ((cVar5 == '\0') && (*(char *)(*(longlong *)(lVar34 + 0x70) + 200) != '\0')) {
              FUN_140c0f010(local_190 + 0x43,&local_140,lVar34 + 0x70,0);
              plVar30 = local_190;
            }
          }
        }
        uVar31 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar31;
        uVar25 = uVar25 + 1;
        lVar10 = local_110;
        uVar33 = uVar33 + 0x78;
      } while ((int)uVar31 < *(int *)(local_128 + 0x68));
    }
    local_198 = local_198 | local_195;
    plVar26 = local_138;
  }
  lVar14 = local_128;
  local_e0 = CONCAT44(DAT_1468b25d4,DAT_1468b25d0);
  local_150 = (longlong *)CONCAT44(DAT_1468b25d4,DAT_1468b25d0);
  local_148 = DAT_1468b25d8;
  local_98 = 0;
  local_90 = 0;
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  local_6c = 0x80;
  local_68 = -1;
  local_64 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  local_d8 = DAT_1468b25d8;
  FUN_141d4b580((int)plVar30[0x3c],0);
  local_195 = 0;
  lVar10 = FUN_143a34410(lVar10);
  plVar32 = local_190;
  if (lVar10 != 0) {
    if (*(char *)((longlong)local_190 + 0x389) == '\0') {
      plVar11 = *(longlong **)(lVar10 + 0x280);
      if (plVar11 == (longlong *)0x0) {
        cVar5 = FUN_1438bf800(local_190 + 0x2b);
        if ((cVar5 != '\0') && (0 < (int)plVar32[0x2c])) {
          local_195 = 1;
          uVar25 = *(ulonglong *)(plVar32[0x2b] + 8);
          cVar5 = FUN_141d4b580(uVar25 & 0xffffffff,0);
          if (((int)(uVar25 >> 0x20) != 0 || cVar5 == '\0') && (uVar25 != plVar32[0x3c])) {
            FUN_143899590(plVar32,uVar25);
          }
          lVar14 = plVar32[0x2f];
          if (lVar14 != 0) {
            lVar10 = FUN_143ba0570();
            if ((*(int *)(lVar10 + 0x38) <= *(int *)(*(longlong *)(lVar14 + 0x10) + 0x38)) &&
               (*(longlong *)
                 (*(longlong *)(*(longlong *)(lVar14 + 0x10) + 0x30) +
                 (longlong)*(int *)(lVar10 + 0x38) * 8) == lVar10 + 0x30)) {
              lVar14 = *(longlong *)(lVar14 + 0x160);
              if (lVar14 == 0) {
                local_178 = (longlong *)CONCAT44(DAT_1468b25d4,DAT_1468b25d0);
                local_148 = DAT_1468b25d8;
              }
              else {
                local_178 = *(longlong **)(lVar14 + 0x280);
                local_148 = *(float *)(lVar14 + 0x288);
              }
              local_170 = (longlong **)CONCAT44(local_170._4_4_,local_148);
              local_150 = local_178;
            }
          }
        }
      }
      else {
        lVar10 = plVar11[0x2c];
        if (lVar10 == 0) {
          local_178 = (longlong *)CONCAT44(DAT_1468b25d4,DAT_1468b25d0);
          local_148 = DAT_1468b25d8;
        }
        else {
          local_178 = *(longlong **)(lVar10 + 0x280);
          local_148 = *(float *)(lVar10 + 0x288);
        }
        local_170 = (longlong **)CONCAT44(local_170._4_4_,local_148);
        local_150 = local_178;
        puVar12 = (undefined8 *)(**(code **)(*plVar11 + 800))(plVar11,&local_178);
        plVar11 = (longlong *)*plVar26;
        local_e0 = *puVar12;
        local_d8 = *(float *)(puVar12 + 1);
        plVar26 = plVar11 + (int)plVar26[1];
        for (; plVar11 != plVar26; plVar11 = plVar11 + 1) {
          lVar10 = *plVar11;
          lVar34 = *(longlong *)(lVar10 + 0x160);
          if (lVar34 == 0) {
            uVar25 = (ulonglong)local_100 >> 0x20;
            local_100 = CONCAT44((int)uVar25,DAT_1468b25d8);
            pplVar15 = &local_108;
            local_108 = (longlong *)CONCAT44(DAT_1468b25d4,DAT_1468b25d0);
          }
          else {
            pplVar15 = &local_178;
            local_170._4_4_ = (undefined4)((ulonglong)local_170 >> 0x20);
            local_170 = (longlong **)CONCAT44(local_170._4_4_,*(undefined4 *)(lVar34 + 0x288));
            local_178 = *(longlong **)(lVar34 + 0x280);
          }
          local_f0 = *pplVar15;
          local_150._4_4_ = (float)((ulonglong)local_150 >> 0x20);
          fVar38 = (float)local_150 - SUB84(local_f0,0);
          local_e8 = *(float *)(pplVar15 + 1);
          fVar36 = local_150._4_4_ - (float)((ulonglong)local_f0 >> 0x20);
          fVar38 = fVar36 * fVar36 + fVar38 * fVar38 +
                   (local_148 - local_e8) * (local_148 - local_e8);
          plVar32 = local_190;
          if (fVar38 < *(float *)(lVar10 + 0x308) || fVar38 == *(float *)(lVar10 + 0x308)) {
            cVar5 = FUN_1438b3840(lVar10,&local_150);
            iVar9 = local_68;
            if (cVar5 == '\0') {
              if ((*(longlong *)(lVar10 + 0x250) != local_190[0x3c]) &&
                 (plVar32 = local_190, *(longlong *)(lVar10 + 600) != local_190[0x3c]))
              goto LAB_1438a0563;
            }
            else {
              if (local_64 == 0) {
                iVar9 = (int)local_90;
                uVar25 = local_90 & 0xffffffff;
                iVar8 = (int)local_90 + 1;
                local_90 = CONCAT44(local_90._4_4_,iVar8);
                if (local_90._4_4_ < iVar8) {
                  FUN_140a5bd80(&local_98,uVar25,1);
                }
                iVar8 = FUN_140a4ecb0(local_88,1);
                bVar6 = (byte)iVar8 & 0x1f;
                if (iVar8 < 0) {
                  iVar8 = iVar8 + 0x1f;
                  bVar6 = bVar6 - 0x20;
                }
                puVar19 = local_88;
                if (local_78 != (undefined1 *)0x0) {
                  puVar19 = local_78;
                }
                *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) =
                     *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) & ~(1 << (bVar6 & 0x1f));
              }
              else {
                local_64 = local_64 + -1;
                local_68 = *(int *)(local_98 + 4 + (longlong)local_68 * 0x10);
                if (local_64 != 0) {
                  *(undefined4 *)(local_98 + (longlong)local_68 * 0x10) = 0xffffffff;
                }
              }
              puVar19 = local_88;
              if (local_78 != (undefined1 *)0x0) {
                puVar19 = local_78;
              }
              iVar8 = iVar9;
              if (iVar9 < 0) {
                iVar8 = iVar9 + 0x1f;
              }
              *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) =
                   *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) | 1 << ((byte)iVar9 & 0x1f);
              puVar24 = (ulonglong *)((longlong)iVar9 * 0x10 + local_98);
              if (puVar24 == (ulonglong *)0x0) {
                puVar24 = (ulonglong *)0x0;
              }
              else {
                *puVar24 = *(ulonglong *)(lVar10 + 0x250);
                *(undefined4 *)(puVar24 + 1) = 0xffffffff;
              }
              uVar25 = *puVar24;
              iVar8 = FUN_141d4f650(uVar25 & 0xffffffff);
              puVar27 = (ulonglong *)0x0;
              local_1d0 = 0;
              local_1d8 = (longlong **)CONCAT44(local_1d8._4_4_,iVar9);
              FUN_140bf3350(&local_98,local_180,(int)(uVar25 >> 0x20) + iVar8,puVar24);
              iVar9 = local_68;
              if (local_64 == 0) {
                iVar9 = (int)local_90;
                uVar25 = local_90 & 0xffffffff;
                iVar8 = (int)local_90 + 1;
                local_90 = CONCAT44(local_90._4_4_,iVar8);
                if (local_90._4_4_ < iVar8) {
                  FUN_140a5bd80(&local_98,uVar25,1);
                }
                iVar8 = FUN_140a4ecb0(local_88,1);
                bVar6 = (byte)iVar8 & 0x1f;
                if (iVar8 < 0) {
                  iVar8 = iVar8 + 0x1f;
                  bVar6 = bVar6 - 0x20;
                }
                puVar19 = local_88;
                if (local_78 != (undefined1 *)0x0) {
                  puVar19 = local_78;
                }
                *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) =
                     *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) & ~(1 << (bVar6 & 0x1f));
              }
              else {
                local_64 = local_64 + -1;
                local_68 = *(int *)(local_98 + 4 + (longlong)local_68 * 0x10);
                if (local_64 != 0) {
                  *(undefined4 *)(local_98 + (longlong)local_68 * 0x10) = 0xffffffff;
                }
              }
              puVar19 = local_88;
              if (local_78 != (undefined1 *)0x0) {
                puVar19 = local_78;
              }
              iVar8 = iVar9;
              if (iVar9 < 0) {
                iVar8 = iVar9 + 0x1f;
              }
              *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) =
                   *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) | 1 << ((byte)iVar9 & 0x1f);
              puVar24 = (ulonglong *)((longlong)iVar9 * 0x10 + local_98);
              if (puVar24 != (ulonglong *)0x0) {
                *puVar24 = *(ulonglong *)(lVar10 + 600);
                *(undefined4 *)(puVar24 + 1) = 0xffffffff;
                puVar27 = puVar24;
              }
              uVar25 = *puVar27;
              iVar8 = FUN_141d4f650(uVar25 & 0xffffffff);
              local_1d0 = 0;
              local_1d8 = (longlong **)CONCAT44(local_1d8._4_4_,iVar9);
              FUN_140bf3350(&local_98,&local_140,(int)(uVar25 >> 0x20) + iVar8,puVar27);
              lVar14 = local_128;
            }
            FUN_1438af700(lVar10,&local_138,&local_150,&local_e0);
            puVar12 = *(undefined8 **)(lVar14 + 0x50);
            puVar18 = puVar12 + (longlong)*(int *)(lVar14 + 0x58) * 0xb;
            for (; puVar12 != puVar18; puVar12 = puVar12 + 0xb) {
              if ((longlong *)*puVar12 == local_138) goto LAB_1438a0524;
            }
            puVar12 = (undefined8 *)0x0;
LAB_1438a0524:
            cVar5 = FUN_141d4b580((ulonglong)local_138 & 0xffffffff,0);
            plVar32 = local_190;
            if (((local_138._4_4_ != 0 || cVar5 == '\0') &&
                (local_138 != (longlong *)local_190[0x3c])) && (puVar12 != (undefined8 *)0x0)) {
              FUN_143899590(local_190);
            }
          }
LAB_1438a0563:
        }
      }
    }
    else {
      local_150 = *(longlong **)((longlong)local_190 + 0x394);
      local_148 = *(float *)((longlong)local_190 + 0x39c);
    }
  }
  iVar9 = local_68;
  puVar24 = (ulonglong *)0x0;
  if (local_64 == 0) {
    iVar9 = (int)local_90;
    uVar25 = local_90 & 0xffffffff;
    iVar8 = (int)local_90 + 1;
    local_90 = CONCAT44(local_90._4_4_,iVar8);
    if (local_90._4_4_ < iVar8) {
      FUN_140a5bd80(&local_98,uVar25,1);
    }
    iVar8 = FUN_140a4ecb0(local_88,1);
    uVar31 = iVar8 >> 0x1f & 0x1f;
    iVar8 = iVar8 + uVar31;
    puVar19 = local_88;
    if (local_78 != (undefined1 *)0x0) {
      puVar19 = local_78;
    }
    *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) =
         *(uint *)(puVar19 + (longlong)(iVar8 >> 5) * 4) &
         ~(1 << (((byte)iVar8 & 0x1f) - (char)uVar31 & 0x1f));
  }
  else {
    local_64 = local_64 + -1;
    local_68 = *(int *)(local_98 + 4 + (longlong)local_68 * 0x10);
    if (local_64 != 0) {
      *(undefined4 *)(local_98 + (longlong)local_68 * 0x10) = 0xffffffff;
    }
  }
  puVar19 = local_88;
  if (local_78 != (undefined1 *)0x0) {
    puVar19 = local_78;
  }
  *(uint *)(puVar19 + (longlong)((int)(iVar9 + (iVar9 >> 0x1f & 0x1fU)) >> 5) * 4) =
       *(uint *)(puVar19 + (longlong)((int)(iVar9 + (iVar9 >> 0x1f & 0x1fU)) >> 5) * 4) |
       1 << ((byte)iVar9 & 0x1f);
  puVar27 = (ulonglong *)((longlong)iVar9 * 0x10 + local_98);
  if (puVar27 != (ulonglong *)0x0) {
    *puVar27 = plVar32[0x3c];
    *(undefined4 *)(puVar27 + 1) = 0xffffffff;
    puVar24 = puVar27;
  }
  uVar25 = *puVar24;
  iVar8 = FUN_141d4f650(uVar25 & 0xffffffff);
  local_1d0 = 0;
  local_1d8 = (longlong **)CONCAT44(local_1d8._4_4_,iVar9);
  FUN_140bf3350(&local_98,local_180,(int)(uVar25 >> 0x20) + iVar8,puVar24);
  bVar6 = FUN_141d4b580((int)plVar32[0x3c],0);
  lVar14 = local_128;
  if ((*(int *)((longlong)plVar32 + 0x1e4) == 0 & bVar6) == 0) {
    plVar26 = plVar32 + 0x81;
    plVar11 = plVar32 + 0x65;
    local_170 = (longlong **)CONCAT44(local_170._4_4_,local_148);
    local_1d8 = &local_178;
    local_1d0 = CONCAT71(local_1d0._1_7_,1);
    local_178 = local_150;
    local_1c8 = plVar11;
    local_1c0 = plVar26;
    FUN_143891020(plVar32,local_128,plVar32[0x3c],local_130);
    plVar30 = *(longlong **)(lVar14 + 0x50);
    plVar35 = plVar30 + (longlong)*(int *)(lVar14 + 0x58) * 0xb;
joined_r0x0001438a082c:
    if (plVar30 != plVar35) {
      if (*plVar30 != plVar32[0x3c]) goto code_r0x0001438a0836;
      local_157 = (**(code **)(*plVar32 + 0x410))(plVar32);
      iVar8 = DAT_14650d4b8;
      iVar9 = (int)plVar32[0x66];
      if (((0 < iVar9) && ((char)plVar30[5] != '\0')) ||
         (local_188 = '\x01', *(char *)((longlong)plVar32 + 0x38c) != '\0')) {
        local_188 = '\0';
      }
      if ((0 < (int)plVar30[7]) || (local_187 = '\0', 0 < (int)plVar30[9])) {
        local_187 = '\x01';
      }
      if (iVar9 == (int)plVar32[0x82]) {
        iVar21 = (int)plVar32[0x85];
        iVar29 = DAT_14650d35c;
        if (DAT_14650d4b8 + DAT_14650d35c < iVar9) {
          if (DAT_14650d35c <= iVar21) {
            iVar29 = iVar21;
          }
          local_140 = (longlong *)CONCAT44(local_140._4_4_,iVar29);
          *(int *)(plVar32 + 0x85) = iVar29;
          if ((char)local_154 != '\0') {
            if (iVar9 <= iVar29) {
              local_140 = (longlong *)CONCAT44(local_140._4_4_,DAT_14650d35c);
              iVar29 = DAT_14650d35c;
            }
            iVar8 = iVar29 + iVar8;
            if (iVar8 < iVar9) {
              *(int *)(plVar32 + 0x85) = iVar8;
              iVar9 = iVar8;
            }
            else {
              *(int *)(plVar32 + 0x85) = DAT_14650d35c;
            }
          }
        }
        else {
          local_154 = local_154 & 0xffffff00;
          if (DAT_14650d35c <= iVar21) {
            iVar29 = iVar21;
          }
          local_140 = (longlong *)CONCAT44(local_140._4_4_,iVar29);
          *(int *)(plVar32 + 0x85) = iVar29;
        }
        local_178 = (longlong *)(longlong)iVar9;
        local_180[0] = 0;
        local_110 = 0;
        if (0 < (longlong)local_178) {
          local_108 = (longlong *)(longlong)iVar29;
          do {
            lVar14 = local_110;
            plVar11 = (longlong *)*plVar11;
            plVar35 = (longlong *)(local_110 * 3);
            local_120 = (longlong *)
                        ((longlong)*(int *)(*plVar26 + local_110 * 4) * 0x20 + plVar32[0x83]);
            local_138 = plVar11;
            local_130 = plVar35;
            if ((*(char *)((longlong)plVar11 + local_110 * 0x18 + 0x15) == '\0') &&
               (piVar16 = (int *)FUN_1431c6640(plVar32 + 0x67,&local_128), *piVar16 == -1)) {
              cVar5 = '\0';
            }
            else {
              cVar5 = '\x01';
            }
            local_156 = *(float *)(plVar11 + lVar14 * 3 + 2) <= 3.4028235e+38 &&
                        *(float *)(plVar11 + lVar14 * 3 + 2) != 3.4028235e+38;
            if ((*(char *)((longlong)plVar11 + lVar14 * 0x18 + 0x14) != '\0') ||
               (local_186 = 0, cVar5 != '\0')) {
              local_186 = 1;
            }
            plVar26 = (longlong *)plVar11[lVar14 * 3 + 1];
            local_192 = cVar5;
            local_f0 = plVar26;
            if ((int)local_90 != local_64) {
              iVar9 = FUN_141d4f650((ulonglong)plVar26 & 0xffffffff);
              puVar19 = local_60;
              if (local_58 != (undefined1 *)0x0) {
                puVar19 = local_58;
              }
              for (iVar9 = *(int *)(puVar19 +
                                   (longlong)(int)(local_50 - 1U & iVar9 + local_f0._4_4_) * 4);
                  iVar9 != -1; iVar9 = *(int *)(local_98 + 8 + (longlong)iVar9 * 0x10)) {
                if (*(longlong **)(local_98 + (longlong)iVar9 * 0x10) == plVar26)
                goto LAB_1438a0a4e;
              }
            }
            iVar9 = -1;
LAB_1438a0a4e:
            local_196 = local_188;
            cVar20 = local_188;
            if ((plVar11[lVar14 * 3 + 1] != plVar32[0x3c]) &&
               (lVar10 = plVar11[lVar14 * 3], *(int *)(lVar10 + 0x20) != 0)) {
              if (cVar5 == '\0') {
LAB_1438a0ae7:
                cVar20 = local_196;
                if (local_187 != '\0') {
                  lVar14 = *(longlong *)(lVar10 + 0x18);
                  lVar10 = (longlong)*(int *)(lVar10 + 0x20) * 0x78 + lVar14;
                  plVar11 = local_138;
                  plVar35 = local_130;
                  if (lVar14 != lVar10) {
                    lVar34 = lVar14 + 0x10;
                    do {
                      lVar23 = plVar30[6];
                      lVar1 = lVar23 + (longlong)(int)plVar30[7] * 0x28;
                      for (; lVar23 != lVar1; lVar23 = lVar23 + 0x28) {
                        cVar5 = FUN_141f32a40(lVar23 + 0x10,lVar34);
                        if (cVar5 != '\0') {
                          plVar11 = local_138;
                          plVar35 = local_130;
                          cVar20 = '\0';
                          goto LAB_1438a0b93;
                        }
                      }
                      lVar23 = plVar30[8];
                      lVar1 = lVar23 + (longlong)(int)plVar30[9] * 0x28;
                      cVar20 = local_196;
                      plVar11 = local_138;
                      plVar35 = local_130;
                      for (; local_196 = cVar20, local_138 = plVar11, local_130 = plVar35,
                          lVar23 != lVar1; lVar23 = lVar23 + 0x28) {
                        cVar5 = FUN_141f32a40(lVar23 + 0x10,lVar34);
                        plVar11 = local_138;
                        plVar35 = local_130;
                        if (cVar5 != '\0') {
                          cVar20 = '\x01';
                          goto LAB_1438a0b93;
                        }
                        cVar20 = local_196;
                      }
                      lVar14 = lVar14 + 0x78;
                      lVar34 = lVar34 + 0x78;
                    } while (lVar14 != lVar10);
                  }
                }
              }
              else {
                uVar22 = 0;
                uVar25 = uVar22;
                uVar33 = uVar22;
                if (0 < *(int *)(lVar10 + 0x10)) {
                  do {
                    if ((((*(byte *)(uVar22 + *local_120) & 1) != 0) &&
                        (lVar10 = FUN_143891550(local_190,
                                                *(undefined8 *)
                                                 (uVar25 + 0x70 + *(longlong *)(lVar10 + 8))),
                        lVar10 != 0)) && (iVar8 = FUN_143878b90(), iVar8 < 0xb)) {
                      lVar10 = plVar11[lVar14 * 3];
                      local_192 = '\0';
                      goto LAB_1438a0ae7;
                    }
                    lVar10 = plVar11[lVar14 * 3];
                    uVar31 = (int)uVar33 + 1;
                    uVar22 = uVar22 + 1;
                    uVar25 = uVar25 + 0x78;
                    uVar33 = (ulonglong)uVar31;
                    cVar20 = local_196;
                  } while ((int)uVar31 < *(int *)(lVar10 + 0x10));
                }
              }
            }
LAB_1438a0b93:
            plVar26 = local_120;
            cVar4 = local_157;
            cVar5 = local_192;
            if (((local_195 == 0) && (local_158 == '\0')) && (iVar9 == -1)) {
              local_1b8 = 0;
              uVar28 = 0;
            }
            else {
              local_1b8 = 1;
              if ((iVar9 == -1) && (local_195 == 0)) {
                uVar28 = 0;
              }
              else {
                uVar28 = 1;
              }
            }
            if ((local_157 == '\0') && (iVar9 == -1)) {
              uVar17 = 0;
            }
            else {
              uVar17 = 1;
            }
            if ((local_192 == '\0') || (local_193 == '\0')) {
              uVar7 = 0;
            }
            else {
              uVar7 = 1;
            }
            local_1a8 = local_120;
            local_1b0 = 0;
            local_1d8._0_1_ = local_186;
            local_1c0._0_1_ = uVar28;
            local_1c8._0_1_ = uVar17;
            local_1d0._0_1_ = uVar7;
            FUN_14388adf0(&local_d0,plVar11[(longlong)plVar35] + 8,plVar11[(longlong)plVar35 + 1],
                          local_156);
            if (((cVar5 == '\0') && (cVar20 != '\0')) && (local_193 != '\0')) {
              uVar28 = 1;
            }
            else {
              uVar28 = 0;
            }
            local_1a8 = plVar26 + 2;
            local_1b0 = 0;
            local_1b8 = 1;
            local_1c0 = (longlong *)CONCAT71(local_1c0._1_7_,local_195);
            local_1c8 = (longlong *)CONCAT71(local_1c8._1_7_,cVar4);
            local_1d0 = CONCAT71(local_1d0._1_7_,uVar28);
            local_1d8 = (longlong **)CONCAT71(local_1d8._1_7_,1);
            FUN_14388adf0(&local_d0,plVar11[(longlong)plVar35] + 0x18,plVar11[(longlong)plVar35 + 1]
                         );
            local_197 = local_197 | local_191;
            if (((char)local_154 != '\0') && (local_180[0] == DAT_14650d35c + -1)) {
              local_180[0] = (int)local_140 + -1;
              local_110 = (longlong)local_108 + -1;
            }
            local_180[0] = local_180[0] + 1;
            local_110 = local_110 + 1;
            plVar26 = local_190 + 0x81;
            plVar11 = local_190 + 0x65;
            plVar32 = local_190;
          } while (local_110 < (longlong)local_178);
        }
        if ((local_198 != 0) || (local_197 != 0)) goto LAB_1438a0d22;
        uVar28 = 0;
        goto LAB_1438a0d24;
      }
      goto LAB_1438a0d2b;
    }
  }
  if ((local_198 == 0) && (local_197 == 0)) {
    uVar28 = 0;
  }
  else {
LAB_1438a0d22:
    uVar28 = 1;
  }
LAB_1438a0d24:
  *(undefined1 *)((longlong)plVar32 + 0x20b) = uVar28;
LAB_1438a0d2b:
  local_50 = 0;
  if (local_58 != (undefined1 *)0x0) {
    FUN_141c537c0();
  }
  FUN_140bc24c0(&local_98,0);
  if (local_78 != (undefined1 *)0x0) {
    FUN_141c537c0();
  }
  if (local_98 != 0) {
    FUN_141c537c0();
  }
LAB_1438a0d9d:
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_1f8);
  return;
code_r0x0001438a0836:
  plVar30 = plVar30 + 0xb;
  goto joined_r0x0001438a082c;
}

