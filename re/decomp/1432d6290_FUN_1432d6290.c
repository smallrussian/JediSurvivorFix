// 1432d6290  FUN_1432d6290  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1432d6290(longlong *param_1,int param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint *puVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  byte bVar19;
  ulonglong *puVar20;
  int iVar21;
  undefined1 auStack_208 [32];
  undefined1 local_1e8 [4];
  uint local_1e4;
  uint local_1e0;
  longlong *local_1d8;
  undefined8 local_1d0;
  uint *puStack_1c8;
  undefined4 local_1c0;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  int local_1b0;
  undefined8 local_1a8;
  longlong *local_1a0;
  undefined4 local_198;
  uint uStack_194;
  undefined8 uStack_190;
  uint local_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  longlong local_168;
  undefined8 local_160;
  uint local_158 [4];
  uint *local_148;
  int local_140;
  uint local_13c;
  int local_138;
  int local_134;
  undefined1 local_130 [8];
  undefined1 *local_128;
  uint local_120;
  undefined1 local_118 [192];
  undefined1 *local_58;
  uint local_50;
  undefined4 local_4c;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_208;
  local_1b0 = 0x7fffffff;
  if (param_2 != 0) {
    local_1b0 = param_2;
  }
  local_1d8 = param_1;
  local_178 = param_3;
  uVar5 = (**(code **)(*param_1 + 0x160))();
  uVar18 = 0;
  local_1a8 = uVar5;
  if (((((*(byte *)((longlong)param_1 + 0x59) & 0x40) != 0) ||
       (cVar2 = FUN_143a37dc0(uVar5), cVar2 == '\0')) &&
      (cVar2 = FUN_141f55710(param_1,0x30), cVar2 == '\0')) &&
     ((*(byte *)((longlong)param_1 + 0x7f) & 1) == 0)) {
    puStack_1c8 = (uint *)local_1e8;
    local_1e8[0] = 0;
    local_1d0 = FUN_1432c7980;
    lVar6 = FUN_141c53d50(&local_1d0,&DAT_146509c28);
    (**(code **)(*param_1 + 0x590))(param_1,1);
    *(byte *)((longlong)param_1 + 0x7f) = *(byte *)((longlong)param_1 + 0x7f) | 1;
    *(undefined8 *)(lVar6 + 0x10) = 0;
    uVar5 = local_1a8;
  }
  lVar6 = param_1[0x2c];
  if (((lVar6 != 0) && ((*(byte *)(lVar6 + 0x108) & 1) == 0)) &&
     ((*(byte *)(lVar6 + 0x109) & 4) != 0)) {
    FUN_14341b140(lVar6,uVar5,param_3);
  }
  local_1e4 = 0;
  local_1e0 = 0;
  local_58 = (undefined1 *)0x0;
  local_4c = 0x18;
  local_50 = 0;
  uVar7 = FUN_143a521d0();
  if ((uVar7 != 0) && (lVar6 = FUN_143a521d0(), lVar6 != 0)) {
    if ((*(int *)(lVar6 + 0x38) <= *(int *)(uVar7 + 0x38)) &&
       (uVar14 = uVar7,
       *(longlong *)(*(longlong *)(uVar7 + 0x30) + (longlong)*(int *)(lVar6 + 0x38) * 8) ==
       lVar6 + 0x30)) goto LAB_1432d63f8;
  }
  uVar14 = uVar18;
LAB_1432d63f8:
  uVar8 = FUN_143a521d0();
  if (uVar14 == uVar8) {
    FUN_140be56d0();
  }
  else {
    FUN_140be58f0(param_1,uVar7,local_118);
  }
  puVar11 = (undefined1 *)0x0;
  local_168 = 0;
  local_160 = 0;
  local_148 = (uint *)0x0;
  local_140 = 0;
  local_13c = 0x80;
  local_138 = -1;
  local_134 = 0;
  local_128 = (undefined1 *)0x0;
  local_120 = 0;
  uVar12 = 0;
  if (0 < (int)local_50) {
    lVar6 = 0;
    uVar7 = uVar18;
    uVar14 = uVar18;
    while( true ) {
      iVar21 = (int)uVar7;
      uVar12 = (uint)uVar18;
      uVar16 = (uint)uVar14;
      param_1 = local_1d8;
      if (local_1b0 <= (int)uVar16) break;
      puVar9 = local_118;
      if (local_58 != (undefined1 *)0x0) {
        puVar9 = local_58;
      }
      uVar18 = *(ulonglong *)(puVar9 + lVar6);
      if (((*(byte *)(uVar18 + 0x108) & 1) == 0) && ((*(byte *)(uVar18 + 0x109) & 4) != 0)) {
        iVar4 = *(int *)(uVar18 + 0xc);
        if (iVar4 < DAT_146915e84) {
          uVar15 = iVar4 >> 0x1f & 0xffff;
          uVar3 = iVar4 + uVar15;
          lVar10 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
                   (longlong)(int)((uVar3 & 0xffff) - uVar15) * 0x18;
        }
        else {
          lVar10 = 0;
        }
        if ((*(uint *)(lVar10 + 8) >> 0x1d & 1) == 0) {
          uVar7 = 0;
          lVar10 = FUN_143baa9d0();
          if ((*(int *)(lVar10 + 0x38) <= *(int *)(*(longlong *)(uVar18 + 0x10) + 0x38)) &&
             (uVar14 = uVar18,
             *(longlong *)
              (*(longlong *)(*(longlong *)(uVar18 + 0x10) + 0x30) +
              (longlong)*(int *)(lVar10 + 0x38) * 8) == lVar10 + 0x30)) {
            while ((uVar14 = *(ulonglong *)(uVar14 + 0x170), uVar14 != 0 &&
                   ((*(longlong *)(uVar14 + 0x148) == *(longlong *)(uVar18 + 0x148) &&
                    ((*(byte *)(uVar14 + 0x108) & 1) == 0))))) {
              if ((*(byte *)(uVar14 + 0x109) & 4) != 0) {
                uVar3 = *(uint *)(uVar14 + 0xc);
                if ((int)uVar3 < DAT_146915e84) {
                  uVar15 = uVar3 & 0xffff;
                  if ((int)uVar3 < 0) {
                    uVar3 = uVar3 + 0xffff;
                    uVar15 = uVar15 - 0x10000;
                  }
                  lVar10 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
                           (longlong)(int)uVar15 * 0x18;
                }
                else {
                  lVar10 = 0;
                }
                if ((*(uint *)(lVar10 + 8) >> 0x1d & 1) == 0) {
                  uVar7 = uVar14;
                }
              }
            }
            if (uVar7 != 0) {
              if (local_134 == 0) {
                uVar18 = local_160 & 0xffffffff;
                iVar4 = (int)local_160 + 1;
                local_160 = CONCAT44(local_160._4_4_,iVar4);
                if (local_160._4_4_ < iVar4) {
                  FUN_140a5bd80(&local_168,uVar18,CONCAT71((int7)(uVar14 >> 8),1));
                }
                iVar4 = FUN_140a4ecb0(local_158,1);
                bVar19 = (byte)iVar4 & 0x1f;
                if (iVar4 < 0) {
                  iVar4 = iVar4 + 0x1f;
                  bVar19 = bVar19 - 0x20;
                }
                puVar13 = local_158;
                if (local_148 != (uint *)0x0) {
                  puVar13 = local_148;
                }
                puVar13[iVar4 >> 5] = puVar13[iVar4 >> 5] & ~(1 << (bVar19 & 0x1f));
              }
              else {
                uVar18 = (ulonglong)local_138;
                local_134 = local_134 + -1;
                local_138 = *(int *)(local_168 + 4 + uVar18 * 0x10);
                if (local_134 != 0) {
                  *(undefined4 *)(local_168 + (longlong)local_138 * 0x10) = 0xffffffff;
                }
              }
              puVar13 = local_158;
              if (local_148 != (uint *)0x0) {
                puVar13 = local_148;
              }
              iVar17 = (int)uVar18;
              iVar4 = iVar17;
              if (iVar17 < 0) {
                iVar4 = iVar17 + 0x1f;
              }
              puVar13[iVar4 >> 5] = puVar13[iVar4 >> 5] | 1 << ((byte)uVar18 & 0x1f);
              puVar20 = (ulonglong *)((longlong)iVar17 * 0x10 + local_168);
              if (puVar20 == (ulonglong *)0x0) {
                puVar20 = (ulonglong *)0x0;
              }
              else {
                *puVar20 = uVar7;
                *(undefined4 *)(puVar20 + 1) = 0xffffffff;
              }
              uVar14 = *puVar20;
              uVar3 = (int)local_160 - local_134;
              iVar4 = (int)(uVar14 >> 4);
              uVar16 = iVar4 << 8 ^ 0x9e3779b9U - iVar4;
              uVar15 = -(iVar4 + uVar16) ^ uVar16 >> 0xd;
              uVar12 = (iVar4 - uVar15) - uVar16 ^ uVar15 >> 0xc;
              uVar16 = (uVar16 - uVar12) - uVar15 ^ uVar12 << 0x10;
              uVar15 = (uVar15 - uVar12) - uVar16 ^ uVar16 >> 5;
              uVar12 = (uVar12 - uVar15) - uVar16 ^ uVar15 >> 3;
              uVar16 = (uVar16 - uVar12) - uVar15 ^ uVar12 << 10;
              uVar12 = (uVar15 - uVar12) - uVar16 ^ uVar16 >> 0xf;
              if ((uVar3 != 1) && (uVar3 != 0)) {
                puVar11 = local_130;
                if (local_128 != (undefined1 *)0x0) {
                  puVar11 = local_128;
                }
                for (iVar4 = *(int *)(puVar11 + (longlong)(int)(local_120 - 1 & uVar12) * 4);
                    iVar4 != -1; iVar4 = *(int *)(local_168 + 8 + (longlong)iVar4 * 0x10)) {
                  if (*(ulonglong *)(local_168 + (longlong)iVar4 * 0x10) == uVar14) {
                    if (iVar4 != -1) {
                      *(ulonglong *)(local_168 + (longlong)iVar4 * 0x10) = uVar14;
                      FUN_140af1630(&local_168,uVar18 & 0xffffffff,1);
                      puVar11 = local_128;
                      param_1 = local_1d8;
                      uVar12 = local_1e4;
                      goto LAB_1432d6b22;
                    }
                    break;
                  }
                }
              }
              if (uVar3 < 4) {
                uVar16 = 1;
              }
              else {
                uVar14 = (ulonglong)((uVar3 >> 1) + 7) * 2 | 1;
                uVar18 = (ulonglong)((uVar3 >> 1) + 8) * 2 | 1;
                lVar10 = 0x3f;
                if (uVar18 != 0) {
                  for (; uVar18 >> lVar10 == 0; lVar10 = lVar10 + -1) {
                  }
                }
                lVar1 = 0x3f;
                if (uVar14 != 0) {
                  for (; uVar14 >> lVar1 == 0; lVar1 = lVar1 + -1) {
                  }
                }
                uVar16 = 1 << (~(byte)((-0x20 - (int)lVar10) * 0x4000000 >> 0x1f) & (byte)lVar1 &
                              0x1f);
              }
              if (((int)uVar3 < 1) || ((local_120 != 0 && ((int)uVar16 <= (int)local_120)))) {
                uVar12 = local_120 - 1 & uVar12;
                *(uint *)((longlong)puVar20 + 0xc) = uVar12;
                puVar11 = local_130;
                if (local_128 != (undefined1 *)0x0) {
                  puVar11 = local_128;
                }
                *(undefined4 *)(puVar20 + 1) =
                     *(undefined4 *)(puVar11 + (longlong)(int)(local_120 - 1 & uVar12) * 4);
                puVar11 = local_130;
                if (local_128 != (undefined1 *)0x0) {
                  puVar11 = local_128;
                }
                *(int *)(puVar11 + (longlong)(int)(local_120 - 1 & uVar12) * 4) = iVar17;
              }
              else {
                local_120 = uVar16;
                if (local_128 != (undefined1 *)0x0) {
                  local_128 = (undefined1 *)FUN_141c60f60();
                }
                uVar12 = local_120;
                uVar18 = (ulonglong)local_120;
                if (local_120 != 0) {
                  if ((1 < local_120) || (local_128 != (undefined1 *)0x0)) {
                    local_128 = (undefined1 *)FUN_141c60f60();
                  }
                  if (0 < (int)uVar12) {
                    uVar14 = 0;
                    do {
                      uVar8 = (longlong)(int)(local_120 - 1) & uVar14;
                      puVar11 = local_130;
                      if (local_128 != (undefined1 *)0x0) {
                        puVar11 = local_128;
                      }
                      uVar14 = uVar14 + 1;
                      *(undefined4 *)(puVar11 + uVar8 * 4) = 0xffffffff;
                      uVar18 = uVar18 - 1;
                    } while (uVar18 != 0);
                  }
                  puStack_1c8 = local_158;
                  uVar12 = 0;
                  local_1d0 = (code *)0x100000000;
                  uStack_1bc = 0;
                  if (local_140 != 0) {
                    puVar13 = local_158;
                    if (local_148 != (uint *)0x0) {
                      puVar13 = local_148;
                    }
                    uVar16 = *puVar13;
                    iVar4 = 0;
                    while (uVar16 == 0) {
                      uVar12 = uVar12 + 0x20;
                      uStack_1bc = (ulonglong)uVar12 << 0x20;
                      local_1d0._4_4_ = (uint)((ulonglong)local_1d0 >> 0x20);
                      local_1d0 = (code *)CONCAT44(local_1d0._4_4_,iVar4 + 1);
                      if ((int)(local_140 + -1 + (local_140 + -1 >> 0x1f & 0x1fU)) >> 5 <= iVar4) {
                        uStack_1bc = CONCAT44(uVar12,local_140);
                        goto LAB_1432d68f1;
                      }
                      uVar16 = puVar13[(longlong)iVar4 + 1];
                      iVar4 = iVar4 + 1;
                    }
                    local_1d0 = (code *)CONCAT44(-uVar16 & uVar16,(undefined4)local_1d0);
                    uVar18 = (ulonglong)(-uVar16 & uVar16) * 2 | 1;
                    lVar10 = 0x3f;
                    if (uVar18 != 0) {
                      for (; uVar18 >> lVar10 == 0; lVar10 = lVar10 + -1) {
                      }
                    }
                    iVar4 = (uVar12 - 1) + (int)lVar10;
                    if (local_140 < iVar4) {
                      iVar4 = local_140;
                    }
                    uStack_1bc._4_4_ = (undefined4)((ulonglong)uStack_1bc >> 0x20);
                    uStack_1bc = CONCAT44(uStack_1bc._4_4_,iVar4);
                  }
LAB_1432d68f1:
                  local_1c0 = 0xffffffff;
                  local_1a0 = &local_168;
                  local_198 = (undefined4)local_1d0;
                  uStack_194 = local_1d0._4_4_;
                  local_188 = 0xffffffff;
                  iStack_184 = (int)uStack_1bc;
                  uStack_180 = uStack_1bc._4_4_;
                  uStack_17c = uStack_1b4;
                  uStack_190 = puStack_1c8;
                  if ((int)uStack_1bc < local_140) {
                    do {
                      puVar20 = (ulonglong *)((longlong)iStack_184 * 0x10 + *local_1a0);
                      iVar4 = (int)(*puVar20 >> 4);
                      uVar16 = iVar4 << 8 ^ 0x9e3779b9U - iVar4;
                      uVar3 = -(uVar16 + iVar4) ^ uVar16 >> 0xd;
                      uVar12 = (iVar4 - uVar16) - uVar3 ^ uVar3 >> 0xc;
                      uVar16 = (uVar16 - uVar12) - uVar3 ^ uVar12 << 0x10;
                      uVar3 = (uVar3 - uVar16) - uVar12 ^ uVar16 >> 5;
                      uVar12 = (uVar12 - uVar16) - uVar3 ^ uVar3 >> 3;
                      uVar16 = (uVar16 - uVar12) - uVar3 ^ uVar12 << 10;
                      uVar12 = ((uVar3 - uVar16) - uVar12 ^ uVar16 >> 0xf) & local_120 - 1;
                      *(uint *)((longlong)puVar20 + 0xc) = uVar12;
                      puVar11 = local_130;
                      if (local_128 != (undefined1 *)0x0) {
                        puVar11 = local_128;
                      }
                      *(undefined4 *)(puVar20 + 1) =
                           *(undefined4 *)(puVar11 + (longlong)(int)(local_120 - 1 & uVar12) * 4);
                      puVar11 = local_130;
                      if (local_128 != (undefined1 *)0x0) {
                        puVar11 = local_128;
                      }
                      local_188 = local_188 & ~uStack_194;
                      *(int *)(puVar11 + (longlong)(int)(local_120 - 1 & uVar12) * 4) = iStack_184;
                      FUN_140a52de0(&local_198);
                    } while (iStack_184 < (int)uStack_190[6]);
                  }
                }
              }
              iVar21 = iVar21 + -1;
              lVar6 = lVar6 + -8;
              uVar12 = local_1e4 - 1;
              uVar18 = uVar7;
              uVar16 = local_1e0;
            }
          }
          FUN_14341b140(uVar18,local_1a8,local_178);
          local_1e0 = uVar16 + 1;
          uVar14 = (ulonglong)local_1e0;
          puVar11 = local_128;
        }
      }
      uVar12 = uVar12 + 1;
      uVar18 = (ulonglong)uVar12;
      uVar7 = (ulonglong)(iVar21 + 1U);
      lVar6 = lVar6 + 8;
      param_1 = local_1d8;
      local_1e4 = uVar12;
      if ((int)local_50 <= (int)(iVar21 + 1U)) break;
    }
  }
LAB_1432d6b22:
  if (local_50 == uVar12) {
    (**(code **)(*param_1 + 0x518))(param_1);
    puVar11 = local_128;
  }
  local_120 = 0;
  if (puVar11 != (undefined1 *)0x0) {
    FUN_141c537c0(puVar11);
  }
  uVar18 = local_160 >> 0x20;
  local_160 = local_160 & 0xffffffff00000000;
  if ((int)uVar18 != 0) {
    FUN_140a5c200(&local_168,0,0);
  }
  local_134 = 0;
  local_140 = 0;
  local_138 = 0xffffffff;
  if (0x80 < local_13c) {
    local_13c = 0x80;
    FUN_140a5b2e0(local_158,0);
  }
  if (local_148 != (uint *)0x0) {
    FUN_141c537c0(local_148);
  }
  if (local_168 != 0) {
    FUN_141c537c0();
  }
  if (local_58 != (undefined1 *)0x0) {
    FUN_141c537c0();
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_208);
  return;
}

