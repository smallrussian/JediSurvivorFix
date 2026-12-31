// 1427c3b50  FSceneRenderer::AllocateShadowAtlas  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FSceneRenderer__AllocateShadowAtlas(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  int *piVar16;
  undefined1 auStack_218 [32];
  wchar_t *local_1f8;
  undefined1 local_1f0;
  undefined1 local_1e8;
  byte local_1d8 [4];
  int local_1d4;
  undefined2 local_1d0 [2];
  undefined2 uStack_1cc;
  int local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a4;
  undefined2 local_19c;
  undefined8 local_198;
  longlong lStack_190;
  ulonglong local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined8 *local_130;
  undefined4 local_128;
  undefined4 local_124;
  wchar_t *local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined1 local_e2;
  undefined4 local_d8;
  undefined8 local_d4;
  undefined2 local_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  undefined1 local_b8;
  uint7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_218;
  local_1b8 = param_2;
  local_1b0 = param_3;
  if (0 < (int)param_3[1]) {
    uVar4 = FUN_1425b1e40(param_2);
    FUN_1425b3e30(uVar4,local_1d0);
    iVar2 = *(int *)(param_1 + 0x10a8);
    local_118 = L"UnknownTexture2D";
    local_fc = DAT_1469ce778 | 0x20000000;
    local_100 = DAT_1464dd1a0;
    local_1a8 = 1;
    local_1a4 = 1;
    local_19c = 0;
    local_130 = (undefined8 *)0x0;
    local_124 = 5;
    local_128 = 1;
    local_198 = 0xffffffffffffffff;
    lStack_190 = (ulonglong)CONCAT22(uStack_1cc,local_1d0[0]) << 0x20;
    local_188 = local_188 & 0xffffffffffffff00;
    local_110 = _DAT_1464dd190;
    uStack_10c = uRam00000001464dd194;
    uStack_108 = uRam00000001464dd198;
    uStack_104 = uRam00000001464dd19c;
    local_e8 = 0x10000;
    local_e4 = 0x101;
    local_f4 = 0xc;
    local_f8 = 0xc;
    local_e2 = 0x10;
    local_1c8 = iVar2;
    FUN_1427b34d0(*param_3,(int)param_3[1],local_1d8[0],local_1d8);
    local_1d4 = 0;
    if (0 < (int)param_3[1]) {
      local_1c0 = 0;
      do {
        piVar16 = (int *)0x0;
        lVar1 = *(longlong *)(local_1c0 + *param_3);
        if ((((*(int *)(lVar1 + 0x40) == 0) && (*(int *)(lVar1 + 0x650) < 1)) &&
            (*(int *)(lVar1 + 0x8bc) < 1)) && (*(int *)(lVar1 + 0x6b8) < 1)) {
          lVar7 = *(longlong *)(param_1 + 8);
          piVar9 = piVar16;
          if (*(int *)(lVar7 + 0x2ef0) != *(int *)(lVar7 + 0x2f1c)) {
            iVar6 = *(int *)(*(longlong *)(lVar1 + 0x600) + 0x40);
            lVar15 = lVar7 + 0x2f20;
            if (*(longlong *)(lVar7 + 0x2f28) != 0) {
              lVar15 = *(longlong *)(lVar7 + 0x2f28);
            }
            iVar3 = *(int *)(lVar15 + ((longlong)*(int *)(lVar7 + 0x2f30) - 1U & (longlong)iVar6) *
                                      4);
            if (iVar3 != -1) {
              do {
                piVar9 = (int *)(*(longlong *)(lVar7 + 0x2ee8) + (longlong)iVar3 * 0x2e0);
                if (*piVar9 == iVar6) break;
                iVar3 = piVar9[0xb4];
                piVar9 = piVar16;
              } while (iVar3 != -1);
            }
          }
          *(uint *)(lVar1 + 0x570) = *(uint *)(lVar1 + 0x570) | 1;
          *(undefined8 *)(lVar1 + 0x540) = 0;
          FUN_1427c8a20(lVar1 + 0x28,piVar9 + 0x90);
        }
        else {
          if (*(int *)(param_1 + 0x10a8) == iVar2) {
            iVar2 = *(int *)(param_1 + 0x10a8);
            *(int *)(param_1 + 0x10a8) = iVar2 + 1;
            if (*(int *)(param_1 + 0x10ac) < iVar2 + 1) {
              FUN_1427db1b0(param_1 + 0x10a0,iVar2,1);
            }
            lVar7 = (longlong)iVar2 * 0x98 + *(longlong *)(param_1 + 0x10a0);
            *(undefined8 *)(lVar7 + 0x20) = 0;
            *(undefined4 *)(lVar7 + 0x28) = 0;
            *(undefined4 *)(lVar7 + 0x2c) = 4;
            *(undefined8 *)(lVar7 + 0x30) = 0;
            *(undefined8 *)(lVar7 + 0x38) = 0;
            *(undefined8 *)(lVar7 + 0x40) = 0;
            *(undefined8 *)(lVar7 + 0x58) = 0;
            *(undefined4 *)(lVar7 + 0x60) = 0;
            *(undefined4 *)(lVar7 + 100) = 0x80;
            *(undefined4 *)(lVar7 + 0x68) = 0xffffffff;
            *(undefined4 *)(lVar7 + 0x6c) = 0;
            *(undefined8 *)(lVar7 + 0x78) = 0;
            *(undefined4 *)(lVar7 + 0x80) = 0;
            *(undefined8 *)(lVar7 + 0x88) = 0;
            *(undefined8 *)(lVar7 + 0x90) = 0;
          }
          iVar2 = *(int *)(lVar1 + 0x550) * 2;
          uVar12 = *(int *)(lVar1 + 0x54c) + iVar2;
          uVar11 = *(int *)(lVar1 + 0x548) + iVar2;
          if ((uVar11 == 0) || (uVar12 == 0)) {
LAB_1427c4178:
            *(undefined8 *)(lVar1 + 0x540) = 0;
LAB_1427c4183:
            *(uint *)(lVar1 + 0x570) = *(uint *)(lVar1 + 0x570) | 1;
          }
          else {
            if (local_19c._1_1_ != '\0') {
              uVar11 = uVar11 + 3 & 0xfffffffc;
              uVar12 = uVar12 + 3 & 0xfffffffc;
            }
            local_1f8 = (wchar_t *)((ulonglong)local_1f8 & 0xffffffffffffff00);
            iVar2 = FUN_1427c0d90(&local_1a8,0,uVar11,uVar12);
            if (iVar2 != -1) {
LAB_1427c404d:
              puVar13 = &local_198;
              if (local_130 != (undefined8 *)0x0) {
                puVar13 = local_130;
              }
              lVar7 = (longlong)iVar2;
              *(undefined1 *)((longlong)puVar13 + lVar7 * 0x14 + 0x10) = 1;
              *(uint *)(lVar1 + 0x540) = (uint)*(ushort *)((longlong)puVar13 + lVar7 * 0x14 + 8);
              *(uint *)(lVar1 + 0x544) = (uint)*(ushort *)((longlong)puVar13 + lVar7 * 0x14 + 10);
              uVar11 = *(ushort *)((longlong)puVar13 + lVar7 * 0x14 + 8) + uVar11;
              if ((char)local_19c == '\0') {
                if (uVar11 <= local_1a8) {
                  uVar11 = local_1a8;
                }
                uVar12 = *(ushort *)((longlong)puVar13 + lVar7 * 0x14 + 10) + uVar12;
                if (uVar12 <= (uint)local_1a4) {
                  uVar12 = (uint)local_1a4;
                }
                local_1a4 = CONCAT44(local_1a4._4_4_,uVar12);
                local_1a8 = uVar11;
              }
              else {
                uVar5 = (ulonglong)uVar11 * 2 | 1;
                uVar8 = (ulonglong)(uVar11 - 1) * 2 | 1;
                lVar15 = 0x3f;
                if (uVar5 != 0) {
                  for (; uVar5 >> lVar15 == 0; lVar15 = lVar15 + -1) {
                  }
                }
                lVar14 = 0x3f;
                if (uVar8 != 0) {
                  for (; uVar8 >> lVar14 == 0; lVar14 = lVar14 + -1) {
                  }
                }
                uVar11 = 1 << (~(byte)((-0x20 - (int)lVar15) * 0x4000000 >> 0x1f) & (byte)lVar14 &
                              0x1f);
                if (uVar11 <= local_1a8) {
                  uVar11 = local_1a8;
                }
                uVar12 = *(ushort *)((longlong)puVar13 + lVar7 * 0x14 + 10) + uVar12;
                uVar8 = (ulonglong)(uVar12 - 1) * 2 | 1;
                uVar5 = (ulonglong)uVar12 * 2 | 1;
                lVar7 = 0x3f;
                if (uVar5 != 0) {
                  for (; uVar5 >> lVar7 == 0; lVar7 = lVar7 + -1) {
                  }
                }
                lVar15 = 0x3f;
                if (uVar8 != 0) {
                  for (; uVar8 >> lVar15 == 0; lVar15 = lVar15 + -1) {
                  }
                }
                uVar12 = 1 << (~(byte)((-0x20 - (int)lVar7) * 0x4000000 >> 0x1f) & (byte)lVar15 &
                              0x1f);
                if (uVar12 <= (uint)local_1a4) {
                  uVar12 = (uint)local_1a4;
                }
                local_1a4 = CONCAT44(local_1a4._4_4_,uVar12);
                if (local_1a4._4_4_ == 1) {
                  local_1a8 = uVar12 * 2;
                  if (uVar12 * 2 <= uVar11) {
                    local_1a8 = uVar11;
                  }
                  uVar11 = local_1a8 >> 1;
                  if (local_1a8 >> 1 <= uVar12) {
                    uVar11 = uVar12;
                  }
                  local_1a4 = CONCAT44(1,uVar11);
                }
                else {
                  local_1a8 = uVar11;
                  if (local_1a4._4_4_ == 2) {
                    if (uVar12 <= uVar11) {
                      uVar12 = uVar11;
                    }
                    local_1a4 = CONCAT44(2,uVar12);
                    local_1a8 = uVar12;
                  }
                }
              }
              goto LAB_1427c4183;
            }
            local_1f8 = (wchar_t *)CONCAT71(local_1f8._1_7_,1);
            iVar2 = FUN_1427c0d90(&local_1a8,0,uVar11,uVar12);
            if (iVar2 != -1) goto LAB_1427c404d;
            uStack_bc = local_1d0[0];
            uStack_ba = uStack_1cc;
            local_c8 = 0xffffffffffffffff;
            uStack_c0 = 0;
            lStack_190 = (ulonglong)CONCAT22(uStack_1cc,local_1d0[0]) << 0x20;
            local_198 = 0xffffffffffffffff;
            local_b8 = 0;
            local_188 = (ulonglong)uStack_b7 << 8;
            uStack_180 = uStack_b0;
            local_178 = local_a8;
            uStack_170 = uStack_a0;
            local_168 = local_98;
            uStack_160 = uStack_90;
            local_158 = local_88;
            uStack_154 = uStack_84;
            uStack_150 = uStack_80;
            uStack_14c = uStack_7c;
            local_d8 = 1;
            local_d4 = 1;
            local_cc = 0;
            local_60 = 0;
            local_54 = 5;
            local_58 = 1;
            local_1a8 = 1;
            local_1a4 = 1;
            local_19c = 0;
            local_148 = local_78;
            uStack_144 = uStack_74;
            uStack_140 = uStack_70;
            uStack_13c = uStack_6c;
            local_138 = local_68;
            if (local_130 != (undefined8 *)0x0) {
              FUN_141c537c0();
            }
            iVar2 = *(int *)(param_1 + 0x10a8);
            local_130 = (undefined8 *)0x0;
            local_128 = 1;
            local_124 = 5;
            *(int *)(param_1 + 0x10a8) = iVar2 + 1;
            if (*(int *)(param_1 + 0x10ac) < iVar2 + 1) {
              FUN_1427db1b0(param_1 + 0x10a0,iVar2,1);
            }
            lVar7 = (longlong)iVar2 * 0x98 + *(longlong *)(param_1 + 0x10a0);
            *(undefined8 *)(lVar7 + 0x20) = 0;
            *(undefined4 *)(lVar7 + 0x28) = 0;
            *(undefined4 *)(lVar7 + 0x2c) = 4;
            *(undefined8 *)(lVar7 + 0x30) = 0;
            *(undefined8 *)(lVar7 + 0x38) = 0;
            *(undefined8 *)(lVar7 + 0x40) = 0;
            *(undefined8 *)(lVar7 + 0x58) = 0;
            *(undefined4 *)(lVar7 + 0x60) = 0;
            *(undefined4 *)(lVar7 + 100) = 0x80;
            *(undefined4 *)(lVar7 + 0x68) = 0xffffffff;
            *(undefined4 *)(lVar7 + 0x6c) = 0;
            *(undefined8 *)(lVar7 + 0x78) = 0;
            *(undefined4 *)(lVar7 + 0x80) = 0;
            *(undefined8 *)(lVar7 + 0x88) = 0;
            *(undefined8 *)(lVar7 + 0x90) = 0;
            iVar2 = *(int *)(lVar1 + 0x550) * 2;
            uVar12 = *(int *)(lVar1 + 0x54c) + iVar2;
            uVar11 = *(int *)(lVar1 + 0x548) + iVar2;
            if ((uVar11 == 0) || (uVar12 == 0)) goto LAB_1427c4178;
            if (local_19c._1_1_ != '\0') {
              uVar11 = uVar11 + 3 & 0xfffffffc;
              uVar12 = uVar12 + 3 & 0xfffffffc;
            }
            local_1f8 = (wchar_t *)((ulonglong)local_1f8 & 0xffffffffffffff00);
            iVar2 = FUN_1427c0d90(&local_1a8,0,uVar11,uVar12);
            if (iVar2 != -1) goto LAB_1427c404d;
            local_1f8 = (wchar_t *)CONCAT71(local_1f8._1_7_,1);
            iVar2 = FUN_1427c0d90(&local_1a8,0,uVar11,uVar12);
            if (iVar2 != -1) goto LAB_1427c404d;
          }
          lVar7 = *(longlong *)(param_1 + 0x10a0) + -0x98 +
                  (longlong)*(int *)(param_1 + 0x10a8) * 0x98;
          if (((*(longlong *)(lVar7 + 0x30) == 0) && (*(int *)(lVar7 + 0x28) < 1)) ||
             (DAT_1469ce794 != '\0')) {
            local_1e8 = 0;
            local_1f0 = 0;
            local_1f8 = L"ShadowDepthAtlas";
            FRenderTargetPool__FindFreeElement(&PTR_PTR_1464dded0,param_2,&local_118,lVar7 + 0x30);
          }
          iVar2 = *(int *)(lVar7 + 0x28);
          lVar15 = (longlong)iVar2;
          iVar6 = *(int *)(lVar1 + 0x34);
          *(undefined4 *)(lVar1 + 0x30) = 0;
          if (iVar6 != iVar2) {
            FUN_140b95ce0(lVar1 + 0x28,iVar2,0);
            iVar6 = *(int *)(lVar1 + 0x34);
            piVar16 = (int *)(ulonglong)*(uint *)(lVar1 + 0x30);
          }
          iVar3 = iVar2 + (int)piVar16;
          *(int *)(lVar1 + 0x30) = iVar3;
          if (iVar6 < iVar3) {
            FUN_140b956c0(lVar1 + 0x28,piVar16,iVar2 == 1);
          }
          memset(*(longlong *)(lVar1 + 0x28) + (longlong)(int)piVar16 * 8,0,lVar15 * 8);
          param_2 = local_1b8;
          lVar14 = 0;
          if (0 < lVar15) {
            do {
              lVar10 = lVar7;
              if (*(longlong *)(lVar7 + 0x20) != 0) {
                lVar10 = *(longlong *)(lVar7 + 0x20);
              }
              *(undefined8 *)(*(longlong *)(lVar1 + 0x28) + lVar14 * 8) =
                   *(undefined8 *)(lVar10 + lVar14 * 8);
              lVar14 = lVar14 + 1;
            } while (lVar14 < lVar15);
          }
          *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(lVar7 + 0x30);
          FUN_142795e20(lVar1,local_1b8);
          iVar2 = *(int *)(lVar7 + 0x90);
          *(int *)(lVar7 + 0x90) = iVar2 + 1;
          if (*(int *)(lVar7 + 0x94) < iVar2 + 1) {
            FUN_140eb8030(lVar7 + 0x88,iVar2);
          }
          *(longlong *)(*(longlong *)(lVar7 + 0x88) + (longlong)iVar2 * 8) = lVar1;
          iVar2 = local_1c8;
        }
        local_1d4 = local_1d4 + 1;
        local_1c0 = local_1c0 + 8;
        param_3 = local_1b0;
      } while (local_1d4 < (int)local_1b0[1]);
    }
    if (local_130 != (undefined8 *)0x0) {
      FUN_141c537c0();
    }
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_218);
  return;
}

