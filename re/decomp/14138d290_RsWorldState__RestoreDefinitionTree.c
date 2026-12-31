// 14138d290  RsWorldState::RestoreDefinitionTree  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void RsWorldState__RestoreDefinitionTree(longlong *param_1,longlong param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  byte bVar7;
  longlong *plVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong lVar18;
  longlong **pplVar19;
  uint *puVar20;
  int iVar21;
  longlong **pplVar22;
  longlong local_res10 [2];
  undefined8 local_258;
  uint *puStack_250;
  undefined4 local_248;
  int iStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined **local_238;
  undefined8 uStack_230;
  uint *local_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined **local_208;
  undefined8 uStack_200;
  uint *local_1f8;
  undefined8 uStack_1f0;
  undefined1 local_1e8 [16];
  undefined **local_1d8;
  undefined2 local_1d0;
  longlong *local_1c8;
  undefined8 uStack_1c0;
  uint *puStack_1b8;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined **local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  uint **local_f8;
  undefined8 local_f0;
  undefined **local_e8 [5];
  byte local_bf;
  byte local_bd;
  undefined1 local_48;
  longlong **pplVar13;
  
  if ((*(byte *)(param_2 + 0x2b) & 4) != 0) {
    bVar7 = *(byte *)(param_2 + 0x28);
    local_res10[0] = param_2;
    if ((bVar7 & 1) != 0) {
      FUN_14138aa10(param_1,1);
      FUN_140a9c5f0(param_1 + 0x24,0);
      bVar7 = *(byte *)(param_2 + 0x28);
    }
    if ((bVar7 & 2) != 0) {
      FUN_1413879d0(param_1 + 0x11,(int)param_1[8] - *(int *)((longlong)param_1 + 0x6c));
      iVar10 = 0;
      local_238 = (undefined **)(param_1 + 7);
      local_258 = (undefined8 *)0x100000000;
      iVar21 = (int)param_1[0xc];
      puStack_250 = (uint *)(param_1 + 9);
      iStack_244 = 0;
      uStack_240 = 0;
      if (iVar21 != 0) {
        puVar20 = puStack_250;
        if ((uint *)param_1[0xb] != (uint *)0x0) {
          puVar20 = (uint *)param_1[0xb];
        }
        uVar11 = *puVar20;
        uStack_240 = 0;
        while (uVar11 == 0) {
          iVar10 = iVar10 + 1;
          uStack_240 = uStack_240 + 0x20;
          local_258._4_4_ = (undefined4)((ulonglong)local_258 >> 0x20);
          local_258 = (undefined8 *)CONCAT44(local_258._4_4_,iVar10);
          if ((int)((iVar21 + -1 >> 0x1f & 0x1fU) + iVar21 + -1) >> 5 < iVar10) goto LAB_14138d3ca;
          uVar11 = puVar20[iVar10];
        }
        local_258 = (undefined8 *)CONCAT44(-uVar11 & uVar11,(undefined4)local_258);
        uVar12 = (ulonglong)(-uVar11 & uVar11) * 2 | 1;
        lVar18 = 0x3f;
        if (uVar12 != 0) {
          for (; uVar12 >> lVar18 == 0; lVar18 = lVar18 + -1) {
          }
        }
        iStack_244 = uStack_240 + -1 + (int)lVar18;
        if (iVar21 < iStack_244) {
LAB_14138d3ca:
          iStack_244 = iVar21;
        }
      }
      local_248 = 0xffffffff;
      uStack_1b0 = CONCAT44(iStack_244,0xffffffff);
      iStack_1a8 = uStack_240;
      uStack_1a4 = uStack_23c;
      uStack_1c0 = local_258;
      uStack_230 = local_258;
      auStack_220._8_4_ = uStack_240;
      auStack_220._12_4_ = uStack_23c;
      auStack_220._0_8_ = uStack_1b0;
      iVar10 = iStack_244;
      local_228 = puStack_250;
      local_1c8 = (longlong *)local_238;
      puStack_1b8 = puStack_250;
      if (iStack_244 < iVar21) {
        do {
          ppuVar6 = local_238;
          puStack_250 = (uint *)0x0;
          local_248 = 0;
          iStack_244 = 0;
          lVar18 = (longlong)*local_238;
          lVar17 = (longlong)iVar10 * 0x38;
          local_258 = (undefined8 *)
                      CONCAT71((int7)((ulonglong)local_258 >> 8),
                               *(undefined1 *)(lVar18 + 0x10 + lVar17));
          if (*(longlong *)(lVar18 + 0x18 + lVar17) != 0) {
            local_res10[1] = 0;
            local_198 = (undefined **)0x0;
            uStack_190 = 0;
            local_108 = 0;
            local_188 = 0;
            uStack_180 = 0;
            local_178 = 0;
            uStack_170 = 0;
            local_168 = 0;
            uStack_160 = 0;
            local_158 = 0;
            uStack_150 = 0;
            local_148 = 0;
            uStack_140 = 0;
            local_138 = 0;
            uStack_130 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_118 = 0;
            uStack_110 = 0;
            FUN_141d3a010(&local_198);
            local_100 = 0;
            local_198 = &PTR_FUN_144d3de48;
            local_f8 = &puStack_250;
            local_f0 = 0;
            FUN_141d43c80(&local_198,1);
            (*(code *)local_198[0x1b])(&local_198,1);
            FUN_141d39e10(local_e8,&local_198);
            plVar8 = *(longlong **)(lVar18 + 0x18 + lVar17);
            local_bd = local_bd | 4;
            local_bf = local_bf | 0x80;
            local_e8[0] = &PTR_FUN_144ea79c8;
            local_48 = 0;
            (**(code **)(*plVar8 + 0xa0))(plVar8,local_e8);
            FUN_141d3aa50(local_e8);
            FUN_141d3aaa0(&local_198);
          }
          FUN_141385cb0(param_1 + 0x11,(longlong)*ppuVar6 + lVar17,&local_258);
          if (puStack_250 != (uint *)0x0) {
            FUN_141c537c0();
          }
          auStack_220._0_4_ = auStack_220._0_4_ & ~uStack_230._4_4_;
          FUN_140a52de0(&uStack_230);
          param_2 = local_res10[0];
          iVar10 = auStack_220._4_4_;
        } while ((int)auStack_220._4_4_ < (int)local_228[6]);
      }
    }
    pplVar22 = (longlong **)0x0;
    (**(code **)(*param_1 + 0xa0))(param_1,param_2);
    if ((*(byte *)(param_2 + 0x28) & 1) != 0) {
      FUN_140a4f810(param_1 + 0x26);
      local_238 = (undefined **)(param_1 + 7);
      iVar21 = (int)param_1[0xc];
      puStack_250 = (uint *)(param_1 + 9);
      local_258 = (undefined8 *)0x100000000;
      iStack_244 = 0;
      uStack_240 = 0;
      if (iVar21 != 0) {
        puVar20 = puStack_250;
        if ((uint *)param_1[0xb] != (uint *)0x0) {
          puVar20 = (uint *)param_1[0xb];
        }
        pplVar13 = pplVar22;
        pplVar19 = pplVar22;
        for (uVar11 = *puVar20; uVar11 == 0; uVar11 = puVar20[(int)uVar11]) {
          uVar11 = (int)pplVar13 + 1;
          pplVar13 = (longlong **)(ulonglong)uVar11;
          uStack_240 = (int)pplVar19 + 0x20;
          pplVar19 = (longlong **)(ulonglong)uStack_240;
          local_258._4_4_ = (undefined4)((ulonglong)local_258 >> 0x20);
          local_258 = (undefined8 *)CONCAT44(local_258._4_4_,uVar11);
          if ((int)((iVar21 + -1 >> 0x1f & 0x1fU) + iVar21 + -1) >> 5 < (int)uVar11)
          goto LAB_14138d66b;
        }
        local_258 = (undefined8 *)CONCAT44(-uVar11 & uVar11,(undefined4)local_258);
        uVar12 = (ulonglong)(-uVar11 & uVar11) * 2 | 1;
        lVar18 = 0x3f;
        if (uVar12 != 0) {
          for (; uVar12 >> lVar18 == 0; lVar18 = lVar18 + -1) {
          }
        }
        iStack_244 = (int)pplVar19 + -1 + (int)lVar18;
        if (iVar21 < iStack_244) {
LAB_14138d66b:
          iStack_244 = iVar21;
        }
      }
      local_248 = 0xffffffff;
      uStack_1f0 = CONCAT44(iStack_244,0xffffffff);
      auStack_220._8_4_ = uStack_240;
      auStack_220._0_8_ = uStack_1f0;
      auStack_220._12_4_ = uStack_23c;
      uStack_230 = local_258;
      local_1d0 = 0;
      uStack_210._0_4_ = SUB84(local_238,0);
      uStack_210._4_4_ = (undefined4)((ulonglong)local_238 >> 0x20);
      uStack_200 = local_258;
      local_1e8._8_4_ = (undefined4)uStack_210;
      local_1e8._0_8_ = auStack_220._8_8_;
      local_1e8._12_4_ = uStack_210._4_4_;
      local_228 = puStack_250;
      uStack_210 = local_238;
      local_208 = local_238;
      local_1f8 = puStack_250;
      local_1d8 = local_238;
      if (iStack_244 < (int)param_1[0xc]) {
        iVar21 = iStack_244;
        do {
          ppuVar6 = local_208;
          lVar18 = (longlong)iVar21 * 0x38;
          FUN_141387de0(param_1 + 0x11,local_res10,*local_208 + lVar18);
          if ((int)local_res10[0] == -1) {
LAB_14138d827:
            (*ppuVar6)[lVar18 + 0x10] = 0;
            (*ppuVar6)[lVar18 + 0x11] = 0;
          }
          else {
            lVar17 = (longlong)(int)local_res10[0] * 0x30 + param_1[0x11];
            pplVar13 = (longlong **)(lVar17 + 0x10);
            if (lVar17 == 0) {
              pplVar13 = pplVar22;
            }
            if (pplVar13 == (longlong **)0x0) goto LAB_14138d827;
            puVar1 = *ppuVar6;
            puVar1[lVar18 + 0x10] = *(undefined1 *)pplVar13;
            puVar1[lVar18 + 0x11] = *(undefined1 *)pplVar13;
            if (0 < *(int *)(pplVar13 + 2)) {
              local_198 = (undefined **)0x0;
              uStack_190 = 0;
              local_108 = 0;
              local_188 = 0;
              uStack_180 = 0;
              local_178 = 0;
              uStack_170 = 0;
              local_168 = 0;
              uStack_160 = 0;
              local_158 = 0;
              uStack_150 = 0;
              local_148 = 0;
              uStack_140 = 0;
              local_138 = 0;
              uStack_130 = 0;
              local_128 = 0;
              uStack_120 = 0;
              local_118 = 0;
              uStack_110 = 0;
              FUN_141d3a010(&local_198);
              local_100 = 0;
              local_f0 = 0x7fffffffffffffff;
              local_198 = &PTR_FUN_144ea7588;
              local_f8 = (uint **)(pplVar13 + 1);
              FUN_141d43c60(&local_198,1);
              (*(code *)local_198[0x1b])(&local_198,1);
              FUN_141d39e10(local_e8,&local_198);
              local_bd = local_bd | 4;
              local_bf = local_bf | 0x80;
              local_e8[0] = &PTR_FUN_144ea79c8;
              local_48 = 0;
              (**(code **)(**(longlong **)(puVar1 + lVar18 + 0x18) + 0xa0))
                        (*(longlong **)(puVar1 + lVar18 + 0x18),local_e8);
              FUN_141d3aa50(local_e8);
              FUN_141d3aaa0(&local_198);
            }
          }
          uStack_1f0 = CONCAT44(uStack_1f0._4_4_,(uint)uStack_1f0 & ~uStack_200._4_4_);
          FUN_140a52de0(&uStack_200);
          iVar21 = uStack_1f0._4_4_;
        } while (uStack_1f0._4_4_ < (int)local_1f8[6]);
        iVar21 = 1;
        if (((char)local_1d0 != '\0') && (local_1d0._1_1_ != '\0')) {
          uVar11 = *(int *)(local_1d8 + 1) - *(int *)((longlong)local_1d8 + 0x34);
          if (3 < uVar11) {
            uVar14 = (ulonglong)((uVar11 >> 1) + 7) * 2 | 1;
            uVar12 = (ulonglong)((uVar11 >> 1) + 8) * 2 | 1;
            lVar18 = 0x3f;
            if (uVar12 != 0) {
              for (; uVar12 >> lVar18 == 0; lVar18 = lVar18 + -1) {
              }
            }
            lVar17 = 0x3f;
            if (uVar14 != 0) {
              for (; uVar14 >> lVar17 == 0; lVar17 = lVar17 + -1) {
              }
            }
            iVar21 = 1 << (~(byte)((-0x20 - (int)lVar18) * 0x4000000 >> 0x1f) & (byte)lVar17 & 0x1f)
            ;
          }
          if ((0 < (int)uVar11) &&
             (((iVar10 = *(int *)(local_1d8 + 9), iVar10 == 0 || (iVar10 < iVar21)) ||
              (iVar21 < iVar10)))) {
            *(int *)(local_1d8 + 9) = iVar21;
            FUN_14138c620(local_1d8);
          }
        }
      }
      plVar8 = (longlong *)FUN_141390d80();
      lVar18 = plVar8[0x24];
      if (lVar18 == 0) {
        (**(code **)(*plVar8 + 0x3a0))(plVar8);
        lVar18 = plVar8[0x24];
      }
      lVar18 = FUN_140a5e640(lVar18);
      if (lVar18 != 0) {
        DAT_146831fa8 = &local_1c8;
        local_1c8 = (longlong *)CONCAT35(local_1c8._5_3_,1);
        puStack_1b8 = (uint *)0x0;
        uStack_1b0 = 0;
        uStack_1c0 = 0;
        local_258 = (undefined8 *)0x0;
        puStack_250 = (uint *)0x0;
        FUN_14138be60(lVar18,&local_258);
        if (0 < (int)puStack_250) {
          uVar9 = (**(code **)(*param_1 + 0x160))(param_1);
          lVar18 = FUN_1413881f0(uVar9);
          puVar16 = local_258;
          iVar21 = (int)puStack_250;
          local_228 = (uint *)0x0;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = auStack_220._8_8_;
          auStack_220 = auVar5 << 0x40;
          local_208 = &PTR_FUN_144e7ce60;
          uStack_200 = (undefined8 *)0x0;
          local_1e8._1_7_ = local_1e8._1_7_;
          local_1e8[0] = local_1c8._0_1_;
          local_1e8._8_8_ = 0;
          local_1d8 = (undefined **)((ulonglong)puStack_250 & 0xffffffff);
          local_1f8 = (uint *)0x0;
          uStack_1f0 = 0;
          if ((int)puStack_250 != 0) {
            FUN_140ab9dc0(local_1e8 + 8,(ulonglong)puStack_250 & 0xffffffff,0);
            puVar15 = (undefined4 *)(local_1e8._8_8_ + 0x10);
            puVar16 = puVar16 + 2;
            do {
              *(undefined ***)(puVar15 + -4) = &PTR_FUN_144e7ce60;
              *(undefined8 *)(puVar15 + -2) = puVar16[-1];
              uVar2 = *(undefined4 *)((longlong)puVar16 + 4);
              uVar3 = *(undefined4 *)(puVar16 + 1);
              uVar4 = *(undefined4 *)((longlong)puVar16 + 0xc);
              *puVar15 = *(undefined4 *)puVar16;
              puVar15[1] = uVar2;
              puVar15[2] = uVar3;
              puVar15[3] = uVar4;
              iVar21 = iVar21 + -1;
              puVar15 = puVar15 + 8;
              puVar16 = puVar16 + 4;
            } while (iVar21 != 0);
          }
          FUN_140a9c5f0(lVar18 + 0x110,&local_208);
          puVar16 = (undefined8 *)local_1e8._8_8_;
          for (iVar21 = (int)local_1d8; iVar21 != 0; iVar21 = iVar21 + -1) {
            *puVar16 = &PTR_FUN_144e7ce60;
            puVar16 = puVar16 + 4;
          }
          if ((undefined8 *)local_1e8._8_8_ != (undefined8 *)0x0) {
            FUN_141c537c0();
          }
        }
        puVar16 = local_258;
        for (iVar21 = (int)puStack_250; iVar21 != 0; iVar21 = iVar21 + -1) {
          *puVar16 = &PTR_FUN_144e7ce60;
          puVar16 = puVar16 + 4;
        }
        if (local_258 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (DAT_146831fa8 == &local_1c8) {
          DAT_146831fa8 = pplVar22;
        }
        if (puStack_1b8 != (uint *)0x0) {
          FUN_141c537c0();
        }
      }
      FUN_140a4f810(param_1 + 0x29);
    }
  }
  return;
}

