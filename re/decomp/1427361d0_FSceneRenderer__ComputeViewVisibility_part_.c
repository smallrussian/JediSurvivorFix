// 1427361d0  FSceneRenderer::ComputeViewVisibility_part_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x0001427365e3) */
/* WARNING: Removing unreachable block (ram,0x00014273660a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FSceneRenderer__ComputeViewVisibility_part_
               (longlong param_1,longlong param_2,longlong *param_3,undefined1 param_4,
               undefined1 param_5,ulonglong param_6,undefined8 param_7)

{
  int iVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined ***pppuVar15;
  int *piVar16;
  int *piVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  int *piVar21;
  longlong lVar22;
  longlong unaff_GS_OFFSET;
  undefined1 local_res20 [8];
  undefined1 auStack_298 [32];
  ulonglong local_278;
  undefined1 local_270;
  byte local_268 [8];
  int local_260;
  int iStack_25c;
  undefined8 local_258;
  int local_250;
  undefined8 local_248;
  undefined8 local_240;
  longlong *local_238;
  longlong local_230;
  int *local_228;
  longlong *local_220;
  ulonglong local_218;
  longlong local_210;
  ulonglong local_208;
  longlong local_200;
  longlong local_1f8;
  longlong *local_1f0;
  undefined ***local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8;
  undefined1 local_1d7;
  undefined1 local_1d6;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 *local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  longlong *local_1a0;
  undefined **local_198;
  longlong *local_190;
  longlong *local_188;
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  longlong *local_168;
  longlong *local_160;
  undefined4 local_158;
  int local_154;
  longlong local_150;
  longlong *local_148;
  longlong *local_140;
  undefined1 *local_138;
  undefined1 *local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  undefined1 *local_108 [2];
  undefined8 local_f8;
  undefined **local_e8;
  longlong **local_e0;
  longlong local_c8;
  longlong local_c0;
  longlong *local_a8;
  int local_a0;
  undefined4 local_9c;
  undefined1 *local_98 [2];
  undefined ***local_88;
  undefined **local_78;
  undefined8 *local_70;
  ulonglong local_58;
  
  local_58 = DAT_14675c458 ^ (ulonglong)auStack_298;
  local_218 = param_6;
  local_258 = param_7;
  local_res20[0] = param_4;
  local_230 = param_2;
  FUN_141d14940("FetchVisibilityForPrimitives");
  uVar20 = param_3[1];
  DAT_1469cf6bc = 1 - DAT_1469cf6bc;
  local_248 = uVar20;
  iVar8 = FUN_1426f4b70(*(undefined4 *)(local_230 + 8));
  local_250 = *(int *)(uVar20 + 0x214);
  local_260 = iVar8;
  if ((DAT_1469cde58 != 0) && (DAT_146a0504b != '\0')) {
    piVar17 = (int *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x498);
    if ((*piVar17 < DAT_1469cf6c4) && (FUN_144ba5290(&DAT_1469cf6c4), DAT_1469cf6c4 == -1)) {
      plVar12 = (longlong *)FUN_141c09500();
      iVar8 = (**(code **)(*plVar12 + 0x18))(plVar12);
      DAT_1469cf6c0 = 0x10;
      if (iVar8 + 1 < 0x11) {
        DAT_1469cf6c0 = iVar8 + 1;
      }
      FUN_144ba5230(&DAT_1469cf6c4);
    }
    plVar12 = (longlong *)0x0;
    if ((*piVar17 < DAT_1469cf8d0) && (FUN_144ba5290(&DAT_1469cf8d0), DAT_1469cf8d0 == -1)) {
      _DAT_1469cf6d0 = 0;
      _DAT_1469cf6d8 = 0;
      _DAT_1469cf6e0 = 0;
      _DAT_1469cf6e8 = 0;
      _DAT_1469cf6f0 = 0;
      _DAT_1469cf6f8 = 0;
      _DAT_1469cf700 = 0;
      _DAT_1469cf708 = 0;
      _DAT_1469cf710 = 0;
      _DAT_1469cf718 = 0;
      _DAT_1469cf720 = 0;
      _DAT_1469cf728 = 0;
      _DAT_1469cf730 = 0;
      _DAT_1469cf738 = 0;
      _DAT_1469cf740 = 0;
      _DAT_1469cf748 = 0;
      _DAT_1469cf750 = 0;
      _DAT_1469cf758 = 0;
      _DAT_1469cf760 = 0;
      _DAT_1469cf768 = 0;
      _DAT_1469cf770 = 0;
      _DAT_1469cf778 = 0;
      _DAT_1469cf780 = 0;
      _DAT_1469cf788 = 0;
      _DAT_1469cf790 = 0;
      _DAT_1469cf798 = 0;
      _DAT_1469cf7a0 = 0;
      _DAT_1469cf7a8 = 0;
      _DAT_1469cf7b0 = 0;
      _DAT_1469cf7b8 = 0;
      _DAT_1469cf7c0 = 0;
      _DAT_1469cf7c8 = 0;
      _DAT_1469cf7d0 = 0;
      _DAT_1469cf7d8 = 0;
      _DAT_1469cf7e0 = 0;
      _DAT_1469cf7e8 = 0;
      _DAT_1469cf7f0 = 0;
      _DAT_1469cf7f8 = 0;
      _DAT_1469cf800 = 0;
      _DAT_1469cf808 = 0;
      _DAT_1469cf810 = 0;
      _DAT_1469cf818 = 0;
      _DAT_1469cf820 = 0;
      _DAT_1469cf828 = 0;
      _DAT_1469cf830 = 0;
      _DAT_1469cf838 = 0;
      _DAT_1469cf840 = 0;
      _DAT_1469cf848 = 0;
      _DAT_1469cf850 = 0;
      _DAT_1469cf858 = 0;
      _DAT_1469cf860 = 0;
      _DAT_1469cf868 = 0;
      _DAT_1469cf870 = 0;
      _DAT_1469cf878 = 0;
      _DAT_1469cf880 = 0;
      _DAT_1469cf888 = 0;
      _DAT_1469cf890 = 0;
      _DAT_1469cf898 = 0;
      _DAT_1469cf8a0 = 0;
      _DAT_1469cf8a8 = 0;
      DAT_1469cf8b0 = 0;
      _DAT_1469cf8b8 = 0;
      DAT_1469cf8c0 = 0;
      _DAT_1469cf8c8 = 0;
      FUN_144ba50f0(FUN_144c3a0f0);
      FUN_144ba5230(&DAT_1469cf8d0);
    }
    lVar18 = param_3[0x3ef];
    if (0 < (int)lVar18) {
      plVar10 = (longlong *)FUN_141aeba70(0x20);
      if (plVar10 != (longlong *)0x0) {
        *(undefined4 *)(plVar10 + 1) = 1;
        *(undefined4 *)((longlong)plVar10 + 0xc) = 1;
        *plVar10 = (longlong)&PTR_FUN_14545fdd8;
        plVar10[2] = 0;
        plVar10[3] = 0;
        *(undefined4 *)(plVar10 + 2) = 0;
        *(undefined4 *)((longlong)plVar10 + 0x14) = 0;
        FUN_141c07b40(plVar10 + 3);
        plVar12 = plVar10;
      }
      local_240 = plVar12 + 2;
      local_238 = plVar12;
      FUN_140a516a0(&local_240,local_240,local_240);
      local_168 = local_240;
      local_160 = local_238;
      if (local_238 != (longlong *)0x0) {
        LOCK();
        *(int *)(local_238 + 1) = (int)local_238[1] + 1;
        UNLOCK();
      }
      local_148 = &local_230;
      local_138 = local_res20;
      local_158 = 100;
      local_130 = &param_5;
      local_118 = param_1 + 0x880;
      local_110 = param_1 + 0x980;
      local_e0 = &local_168;
      local_e8 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_144d384a0;
      local_108[0] = &LAB_14272abd0;
      local_f8 = 0;
      local_278 = CONCAT44(local_278._4_4_,0x16ff);
      local_154 = (int)lVar18;
      local_150 = param_1;
      local_140 = param_3;
      local_128 = param_1 + 0x600;
      local_120 = param_1 + 0x780;
      FUN_140a64790(&local_260,local_108,local_268[0],0);
      uVar14 = local_258;
      lVar18 = *(longlong *)(param_1 + 0xa90);
      if ((((local_230 != 0) && (*(longlong *)(local_230 + 0x28) != 0)) &&
          (0 < *(int *)(lVar18 + 0xf8))) && (*(char *)(lVar18 + 0x1229) == '\0')) {
        lVar22 = *(longlong *)(lVar18 + 0xf0);
        *(undefined1 *)(lVar18 + 0x1229) = 1;
        if (((*(char *)(lVar22 + 0x14e1) == '\0') && (*(char *)(lVar22 + 0x14de) == '\0')) &&
           (*(char *)(lVar22 + 0x14e0) == '\0')) {
          uVar11 = 1;
        }
        else {
          uVar11 = 0;
        }
        (**(code **)(**(longlong **)(local_230 + 0x28) + 0x58))
                  (*(longlong **)(local_230 + 0x28),local_258,uVar11);
      }
      if (((lVar18 != 0) && ((*(byte *)(*param_3 + 0x2c) & 4) != 0)) && (DAT_1464cd7f0 != 0)) {
        uVar11 = FUN_141c09500();
        FUN_140ba3b50(uVar11,lVar18 + 0x1240,0xff);
        uVar6 = DAT_1469e2190;
        local_70 = &local_240;
        local_88 = (undefined ***)0x0;
        local_78 = &PTR_FUN_144d7b020;
        DAT_1469e2190 = 1;
        local_98[0] = &LAB_14272abb0;
        FUN_1427d3b10(lVar18,uVar14,local_98);
        DAT_1469e2190 = uVar6;
        if (local_98[0] != (undefined1 *)0x0) {
          pppuVar15 = &local_78;
          if (local_88 != (undefined ***)0x0) {
            pppuVar15 = local_88;
          }
          (*(code *)(*pppuVar15)[2])();
        }
      }
      FUN_14271e610(&local_168,0);
      cVar7 = '\x01';
      LOCK();
      uVar20 = *(ulonglong *)(local_240[1] + 8);
      if (uVar20 == 0) {
        *(ulonglong *)(local_240[1] + 8) = 0;
        uVar20 = 0;
      }
      UNLOCK();
      while (((uVar20 >> 0x1a & 1) == 0 && (cVar7 != '\0'))) {
        plVar12 = (longlong *)FUN_141c09500();
        cVar7 = (**(code **)(*plVar12 + 0x70))(plVar12,1);
        LOCK();
        uVar20 = *(ulonglong *)(local_240[1] + 8);
        if (uVar20 == 0) {
          *(ulonglong *)(local_240[1] + 8) = 0;
          uVar20 = 0;
        }
        UNLOCK();
      }
      local_c8 = local_240[1];
      if (local_c8 != 0) {
        LOCK();
        *(int *)(local_c8 + 0x48) = *(int *)(local_c8 + 0x48) + 1;
        UNLOCK();
      }
      local_9c = 4;
      local_a0 = 2;
      local_a8 = (longlong *)0x0;
      local_c0 = CONCAT44(iStack_25c,local_260);
      if (local_c0 != 0) {
        LOCK();
        *(int *)(local_c0 + 0x48) = *(int *)(local_c0 + 0x48) + 1;
        UNLOCK();
      }
      plVar12 = (longlong *)FUN_141c09500();
      (**(code **)(*plVar12 + 0x48))(plVar12,&local_c8,DAT_1464b4ca0);
      *(int *)(param_1 + 0xa80) = DAT_1469cf6c0;
      plVar12 = &local_c8;
      iVar8 = local_a0;
      if (local_a8 != (longlong *)0x0) {
        plVar12 = local_a8;
      }
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        if (*plVar12 != 0) {
          LOCK();
          piVar17 = (int *)(*plVar12 + 0x48);
          iVar1 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar1 == 1) {
            FUN_141c14e60();
          }
        }
        plVar12 = plVar12 + 1;
      }
      if (local_a8 != (longlong *)0x0) {
        FUN_141c537c0();
      }
      if (CONCAT44(iStack_25c,local_260) != 0) {
        LOCK();
        piVar17 = (int *)(CONCAT44(iStack_25c,local_260) + 0x48);
        iVar8 = *piVar17;
        *piVar17 = *piVar17 + -1;
        UNLOCK();
        if (iVar8 == 1) {
          FUN_141c14e60(CONCAT44(iStack_25c,local_260));
        }
      }
      plVar12 = local_160;
      if (local_160 != (longlong *)0x0) {
        LOCK();
        plVar10 = local_160 + 1;
        lVar18 = *plVar10;
        *(int *)plVar10 = (int)*plVar10 + -1;
        UNLOCK();
        if ((int)lVar18 == 1) {
          (**(code **)*local_160)(local_160);
          LOCK();
          piVar17 = (int *)((longlong)plVar12 + 0xc);
          iVar8 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar8 == 1) {
            (**(code **)(*plVar12 + 8))(plVar12,1);
          }
        }
      }
      plVar12 = local_238;
      if (local_238 != (longlong *)0x0) {
        LOCK();
        plVar10 = local_238 + 1;
        lVar18 = *plVar10;
        *(int *)plVar10 = (int)*plVar10 + -1;
        UNLOCK();
        if ((int)lVar18 == 1) {
          (**(code **)*local_238)(local_238);
          LOCK();
          piVar17 = (int *)((longlong)plVar12 + 0xc);
          iVar8 = *piVar17;
          *piVar17 = *piVar17 + -1;
          UNLOCK();
          if (iVar8 == 1) {
            (**(code **)(*plVar12 + 8))(plVar12,1);
          }
        }
      }
    }
    goto LAB_142736d30;
  }
  piVar17 = (int *)0x0;
  plVar12 = param_3 + (longlong)DAT_1469cf6bc * 2 + 0x3e1;
  *(undefined4 *)(plVar12 + 1) = 0;
  if (*(int *)((longlong)plVar12 + 0xc) < 0) {
    FUN_140af4e90(plVar12,0,0);
  }
  piVar16 = (int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                   + 0x498);
  if ((*piVar16 < DAT_1469cf8e8) && (FUN_144ba5290(&DAT_1469cf8e8), DAT_1469cf8e8 == -1)) {
    FUN_144ba50f0(&LAB_144c3a2a0);
    FUN_144ba5230(&DAT_1469cf8e8);
  }
  DAT_1469cf8e0 = 0;
  if ((DAT_1469cf8e4 < 0) && (DAT_1469cf8e4 != 0)) {
    FUN_140af4c00(&DAT_1469cf8d8,0,0);
  }
  if ((*piVar16 < DAT_1469cf900) && (FUN_144ba5290(&DAT_1469cf900), DAT_1469cf900 == -1)) {
    FUN_144ba50f0(&LAB_144c3a2c0);
    FUN_144ba5230(&DAT_1469cf900);
  }
  DAT_1469cf8f8 = 0;
  if ((DAT_1469cf8fc < 0) && (DAT_1469cf8fc != 0)) {
    TArray<8_byte>__ResizeTo(&DAT_1469cf8f0,0,0);
  }
  local_198 = &PTR_FUN_1453f7c50;
  local_1f8 = local_230;
  local_1dc = (undefined4)param_3[0x3ef];
  local_1d8 = local_res20[0];
  local_1d7 = param_5;
  local_180 = (undefined8 *)0x0;
  uStack_178 = 0;
  local_170 = 0;
  local_1e0 = 0;
  local_1d6 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = &DAT_1469cf8d8;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1f0 = param_3;
  local_1e8 = &local_198;
  local_1a0 = plVar12;
  local_190 = param_3;
  local_188 = param_3;
  FUN_14270e5a0(&local_1f8,local_218);
  uVar6 = local_1d6;
  uVar5 = DAT_1469cf8e0;
  lVar18 = (longlong)(int)DAT_1469cf8e0;
  local_258 = CONCAT44(local_258._4_4_,DAT_1469cf8e0);
  if (DAT_1469cf8e0 != 0) {
    iVar1 = (int)param_3[0x1326];
    iVar9 = 2;
    if (iVar8 < 3) {
      iVar9 = iVar8;
    }
    iVar9 = DAT_1464dc528 / iVar9;
    if (iVar9 < (int)(iVar1 + DAT_1469cf8e0)) {
      uVar4 = (int)(DAT_1469cf8e0 + 9) / 10;
      uVar19 = iVar9 - iVar1;
      if (iVar9 <= (int)(uVar4 + iVar1)) {
        uVar19 = uVar4;
      }
      if (uVar19 == DAT_1469cf8e0) goto LAB_142736b35;
      if (DAT_1469cf8fc < (int)DAT_1469cf8e0) {
        TArray<8_byte>__ResizeTo(&DAT_1469cf8f0,DAT_1469cf8e0,0);
      }
      if (0 < (int)uVar5) {
        uVar20 = (ulonglong)uVar5;
        piVar16 = piVar17;
        do {
          iVar8 = DAT_1469cf8f8;
          lVar18 = (longlong)DAT_1469cf8f8;
          lVar22 = DAT_1469cf8d8 + (longlong)piVar16;
          DAT_1469cf8f8 = DAT_1469cf8f8 + 1;
          if (DAT_1469cf8fc < DAT_1469cf8f8) {
            FUN_140a5bb30(&DAT_1469cf8f0,iVar8,1);
          }
          piVar16 = piVar16 + 10;
          *(longlong *)(DAT_1469cf8f0 + lVar18 * 8) = lVar22;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      local_268[0] = 0;
      FUN_1427152c0(DAT_1469cf8f0,DAT_1469cf8f8,0,local_268);
      uVar20 = local_248;
      if (0 < (longlong)(int)uVar19) {
        local_240 = param_3 + 0x131c;
        local_208 = (longlong)local_250 % (longlong)local_260 & 0xffffffff;
        local_210 = local_208 * 4 + 0x38;
        local_200 = ((longlong)local_250 % (longlong)local_260 & 0xffffffffU) << 4;
        piVar16 = piVar17;
        do {
          lVar18 = local_200;
          puVar2 = *(ulonglong **)(DAT_1469cf8f0 + (longlong)piVar16 * 8);
          uVar3 = *puVar2;
          if (*(int *)(uVar20 + 0x2030) != *(int *)(uVar20 + 0x205c)) {
            lVar22 = uVar20 + 0x2060;
            if (*(longlong *)(uVar20 + 0x2068) != 0) {
              lVar22 = *(longlong *)(uVar20 + 0x2068);
            }
            iVar8 = *(int *)(lVar22 + ((uVar3 >> 0x34 ^ (longlong)(int)uVar3) &
                                      (longlong)*(int *)(uVar20 + 0x2070) - 1U) * 4);
            if (iVar8 != -1) {
              local_248._4_4_ = (int)(uVar3 >> 0x20);
              do {
                piVar21 = (int *)((longlong)iVar8 * 0x70 + *(longlong *)(uVar20 + 0x2028));
                local_260 = *piVar21;
                iStack_25c = piVar21[0x17];
                if ((local_260 == (int)uVar3) && (iStack_25c == local_248._4_4_)) {
                  if (iVar8 != -1) goto LAB_142736a60;
                  break;
                }
                iVar8 = piVar21[0x1a];
              } while (iVar8 != -1);
            }
          }
          piVar21 = piVar17;
LAB_142736a60:
          local_270 = 0;
          local_278 = local_218;
          local_248 = uVar3;
          puVar13 = (undefined8 *)
                    FUN_1426e9ab0(local_240,&local_228,puVar2 + 1,(longlong)puVar2 + 0x14);
          FUN_1426a27b0((longlong)piVar21 + lVar18 + 8);
          plVar12 = local_220;
          *(undefined8 *)(lVar18 + 8 + (longlong)piVar21) = *puVar13;
          *(undefined8 *)(lVar18 + 0x10 + (longlong)piVar21) = puVar13[1];
          *puVar13 = 0;
          puVar13[1] = 0;
          *(int *)(local_210 + (longlong)piVar21) = local_250;
          *(undefined1 *)(local_208 + 0x61 + (longlong)piVar21) = 0;
          *(undefined1 *)(piVar21 + 0x19) = local_1d6;
          if ((local_228 != (int *)0x0) && (*local_228 = *local_228 + -1, *local_228 == 0)) {
            if ((local_220[1] != 0) && ((longlong *)*local_220 != (longlong *)0x0)) {
              (**(code **)(*(longlong *)*local_220 + 8))();
              (**(code **)(*(longlong *)plVar12[1] + 0x10))((longlong *)plVar12[1],plVar12);
              plVar12[1] = 0;
            }
            FUN_140d20b50(plVar12);
            thunk_FUN_141c537c0(local_220);
          }
          piVar16 = (int *)((longlong)piVar16 + 1);
          local_220 = (longlong *)0x0;
          local_228 = (int *)0x0;
        } while ((longlong)piVar16 < (longlong)(int)uVar19);
      }
    }
    else {
LAB_142736b35:
      piVar16 = piVar17;
      if (0 < (int)DAT_1469cf8e0) {
        do {
          plVar12 = *(longlong **)(DAT_1469cf8d8 + (longlong)piVar16);
          if (*(int *)(uVar20 + 0x2030) != *(int *)(uVar20 + 0x205c)) {
            lVar22 = uVar20 + 0x2060;
            if (*(longlong *)(uVar20 + 0x2068) != 0) {
              lVar22 = *(longlong *)(uVar20 + 0x2068);
            }
            iVar8 = *(int *)(lVar22 + (((ulonglong)plVar12 >> 0x34 ^ (longlong)(int)plVar12) &
                                      (longlong)*(int *)(uVar20 + 0x2070) - 1U) * 4);
            if (iVar8 != -1) {
              local_240._4_4_ = (int)((ulonglong)plVar12 >> 0x20);
              do {
                piVar21 = (int *)((longlong)iVar8 * 0x70 + *(longlong *)(uVar20 + 0x2028));
                local_248 = CONCAT44(piVar21[0x17],*piVar21);
                if ((*piVar21 == (int)plVar12) && (piVar21[0x17] == local_240._4_4_)) {
                  if (iVar8 != -1) goto LAB_142736bfe;
                  break;
                }
                iVar8 = piVar21[0x1a];
              } while (iVar8 != -1);
            }
          }
          piVar21 = piVar17;
LAB_142736bfe:
          local_270 = 0;
          local_278 = local_218;
          local_240 = plVar12;
          uVar14 = FUN_1426e9ab0(param_3 + 0x131c,&local_228,DAT_1469cf8d8 + 8 + (longlong)piVar16,
                                 DAT_1469cf8d8 + 0x14 + (longlong)piVar16);
          local_270 = uVar6;
          local_278 = local_278 & 0xffffffffffffff00;
          FUN_142748630(piVar21,local_250,uVar14,local_260);
          plVar12 = local_220;
          if ((local_228 != (int *)0x0) && (*local_228 = *local_228 + -1, *local_228 == 0)) {
            if ((local_220[1] != 0) && ((longlong *)*local_220 != (longlong *)0x0)) {
              (**(code **)(*(longlong *)*local_220 + 8))();
              (**(code **)(*(longlong *)plVar12[1] + 0x10))((longlong *)plVar12[1],plVar12);
              plVar12[1] = 0;
            }
            FUN_140d20b50(plVar12);
            thunk_FUN_141c537c0(local_220);
          }
          local_220 = (longlong *)0x0;
          local_228 = (int *)0x0;
          lVar18 = lVar18 + -1;
          piVar16 = piVar16 + 10;
        } while (lVar18 != 0);
      }
    }
    iVar8 = DAT_1469cf8e4 - DAT_1469cf8e0;
    DAT_1469cf8e0 = 0;
    if ((int)local_258 * 4 < iVar8) {
      if (DAT_1469cf8e4 != 0) {
        FUN_140af4c00(&DAT_1469cf8d8,0,0);
      }
    }
    else {
      if ((DAT_1469cf8e4 < 0) && (DAT_1469cf8e4 != 0)) {
        FUN_140af4c00(&DAT_1469cf8d8,0,0);
      }
      if (-1 < DAT_1469cf8fc) {
        DAT_1469cf8f8 = 0;
        goto LAB_142736d09;
      }
    }
    DAT_1469cf8f8 = 0;
    if (DAT_1469cf8fc != 0) {
      TArray<8_byte>__ResizeTo(&DAT_1469cf8f0,0,0);
    }
  }
LAB_142736d09:
  if (local_180 != (undefined8 *)0x0) {
    piVar17 = (int *)(local_180 + 1);
    *piVar17 = *piVar17 + -1;
    if (*piVar17 == 0) {
      (**(code **)*local_180)(local_180,1);
    }
  }
  local_198 = &PTR_FUN_1453f6468;
LAB_142736d30:
  FUN_141d1a9b0("FetchVisibilityForPrimitives");
  FUN_144ba54c0(local_58 ^ (ulonglong)auStack_298);
  return;
}

