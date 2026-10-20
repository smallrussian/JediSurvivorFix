// 143881fb0  FUN_143881fb0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143881fb0(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined2 *puVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined1 auStack_188 [32];
  int local_168;
  undefined8 local_160;
  undefined8 *local_158;
  undefined8 local_150;
  longlong *local_148;
  undefined8 uStack_140;
  longlong local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  longlong lStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *local_100;
  undefined1 local_f8 [8];
  undefined8 local_f0;
  undefined8 local_e8;
  longlong *local_e0;
  undefined4 local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  longlong *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong local_98;
  undefined8 local_90;
  undefined1 local_88 [16];
  undefined1 *local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  longlong local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_188;
  local_e0 = param_2;
  local_d0 = param_1;
  local_c8 = param_3;
  if ((param_2 != (longlong *)0x0) && (lVar8 = (**(code **)(*param_2 + 0x160))(param_2), lVar8 != 0)
     ) {
    uVar9 = (**(code **)(*param_2 + 0x160))(param_2);
    lVar8 = FUN_14386c850(uVar9);
    if (lVar8 != 0) {
      local_98 = 0;
      local_90 = 0;
      local_78 = (undefined1 *)0x0;
      local_70 = 0;
      local_64 = 0;
      local_58 = 0;
      local_50 = 0;
      local_6c = 0x80;
      local_68 = -1;
      uVar9 = (**(code **)(*param_2 + 0x160))(param_2);
      lVar10 = FUN_14386c850(uVar9);
      lVar8 = *(longlong *)(lVar10 + 0x70);
      if (lVar8 == 0) {
        FUN_14387ce70(lVar10);
        lVar8 = *(longlong *)(lVar10 + 0x70);
      }
      if (lVar8 != 0) {
        lVar10 = FUN_1439db270(DAT_146a6b6c8,0);
        if (((((lVar10 == 0) || (lVar11 = FUN_1439db470(DAT_146a6b6c8,lVar10), lVar11 == 0)) ||
             (lVar10 = FUN_1437dd0b0(lVar11,lVar10), lVar10 == 0)) ||
            ((*(longlong *)(lVar10 + 0x378) == 0 ||
             (*(char *)(*(longlong *)(lVar10 + 0x378) + 0x3a8) != '\0')))) &&
           ((DAT_1469191f8 != (longlong *)0x0 &&
            (cVar2 = (**(code **)(*DAT_1469191f8 + 0x98))(), cVar2 != '\0')))) {
          cVar2 = (**(code **)(*DAT_1469191f8 + 0xb0))();
          if (cVar2 == '\0') {
            cVar2 = (**(code **)(*DAT_1469191f8 + 0xa8))();
            lVar10 = 0x180;
            if (cVar2 != '\0') {
              lVar10 = 0x84;
            }
          }
          else {
            lVar10 = 0xd8;
          }
        }
        else {
          lVar10 = 0x30;
        }
        puVar22 = (undefined4 *)(lVar8 + lVar10);
        local_100 = puVar22;
        uVar9 = FUN_143886b10(&local_120,*(undefined4 *)(lVar8 + 0x40 + lVar10));
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,7,0);
        uVar13 = local_150 & 0xffffffff;
        local_150._0_4_ = (int)local_150 + 7;
        if (local_150._4_4_ < (int)local_150) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        iVar1 = local_150._4_4_;
        iVar7 = (int)local_150;
        puVar23 = local_158;
        FUN_141c2e2c0(local_158,L"DpadUp",0xe);
        iVar20 = local_68;
        if (local_64 == 0) {
          iVar20 = (int)local_90;
          uVar13 = local_90 & 0xffffffff;
          iVar4 = (int)local_90 + 1;
          local_90 = CONCAT44(local_90._4_4_,iVar4);
          if (local_90._4_4_ < iVar4) {
            FUN_140c05800(&local_98,uVar13,1);
          }
          iVar4 = local_70;
          if (local_70 == 0) {
            iVar6 = -1;
          }
          else {
            iVar6 = (int)((local_70 + -1 >> 0x1f & 0x1fU) + local_70 + -1) >> 5;
          }
          iVar5 = (int)(local_70 + (local_70 >> 0x1f & 0x1fU)) >> 5;
          if (iVar5 == iVar6) {
            local_70 = local_70 + 1;
          }
          else {
            if (local_6c < local_70 + 1) {
              uVar21 = local_70 + 0x20U >> 5;
              if (uVar21 < 5) {
                local_6c = 4;
              }
              else {
                if (local_6c + 0x1fU < 0x20) {
                  uVar13 = 4;
                  if (4 < (ulonglong)uVar21) {
                    uVar13 = (ulonglong)uVar21;
                  }
                }
                else {
                  uVar13 = (ulonglong)uVar21 + 0x10 + ((ulonglong)uVar21 * 3 >> 3);
                }
                uVar13 = FUN_141c60ae0(uVar13 * 4,0);
                local_6c = (int)(uVar13 >> 2);
                if (local_6c < (int)uVar21) {
                  local_6c = 0x7fffffff;
                }
              }
              local_6c = local_6c << 5;
              FUN_140a5b2e0(local_88,local_70);
            }
            local_70 = local_70 + 1;
            uVar15 = local_70 >> 0x1f & 0x1f;
            uVar21 = local_70 + uVar15;
            iVar6 = (uVar21 & 0x1f) - uVar15;
            puVar22 = local_100;
            if (iVar6 != 0) {
              puVar14 = local_88;
              if (local_78 != (undefined1 *)0x0) {
                puVar14 = local_78;
              }
              *(uint *)(puVar14 + (longlong)((int)uVar21 >> 5) * 4) =
                   *(uint *)(puVar14 + (longlong)((int)uVar21 >> 5) * 4) &
                   0xffffffffU >> (0x20U - (char)iVar6 & 0x1f);
            }
          }
          puVar14 = local_88;
          if (local_78 != (undefined1 *)0x0) {
            puVar14 = local_78;
          }
          *(uint *)(puVar14 + (longlong)iVar5 * 4) =
               *(uint *)(puVar14 + (longlong)iVar5 * 4) & ~(1 << ((byte)iVar4 & 0x1f));
        }
        else {
          local_64 = local_64 + -1;
          local_68 = *(int *)((longlong)local_68 * 0x38 + 4 + local_98);
          if (local_64 != 0) {
            *(undefined4 *)((longlong)local_68 * 0x38 + local_98) = 0xffffffff;
          }
        }
        puVar14 = local_88;
        if (local_78 != (undefined1 *)0x0) {
          puVar14 = local_78;
        }
        *(uint *)(puVar14 + (longlong)((int)(iVar20 + (iVar20 >> 0x1f & 0x1fU)) >> 5) * 4) =
             *(uint *)(puVar14 + (longlong)((int)(iVar20 + (iVar20 >> 0x1f & 0x1fU)) >> 5) * 4) |
             1 << ((byte)iVar20 & 0x1f);
        plVar17 = (longlong *)((longlong)iVar20 * 0x38 + local_98);
        if (plVar17 == (longlong *)0x0) {
          plVar17 = (longlong *)0x0;
        }
        else {
          *plVar17 = (longlong)puVar23;
          *(int *)(plVar17 + 1) = iVar7;
          puVar23 = (undefined8 *)0x0;
          *(int *)((longlong)plVar17 + 0xc) = iVar1;
          FUN_141d10890(plVar17 + 2,&local_148);
          *(undefined4 *)(plVar17 + 6) = 0xffffffff;
        }
        iVar7 = 0;
        if ((int)plVar17[1] == 0) {
          puVar16 = &DAT_144d28840;
        }
        else {
          puVar16 = (undefined2 *)*plVar17;
          iVar7 = (int)plVar17[1] + -1;
        }
        uVar3 = FUN_140a4d160(iVar7,puVar16);
        local_160 = 0;
        local_168 = iVar20;
        FUN_1425b1080(&local_98,local_f8,uVar3,plVar17);
        if (puVar23 != (undefined8 *)0x0) {
          FUN_141c537c0(puVar23);
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0xe]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,9);
        uVar13 = local_150 & 0xffffffff;
        local_150._0_4_ = (int)local_150 + 9;
        if (local_150._4_4_ < (int)local_150) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        iVar1 = local_150._4_4_;
        iVar7 = (int)local_150;
        puVar23 = local_158;
        FUN_141c2e2c0(local_158,L"DpadDown",0x12);
        iVar20 = local_68;
        if (local_64 == 0) {
          iVar20 = (int)local_90;
          uVar13 = local_90 & 0xffffffff;
          iVar4 = (int)local_90 + 1;
          local_90 = CONCAT44(local_90._4_4_,iVar4);
          if (local_90._4_4_ < iVar4) {
            FUN_140c05800(&local_98,uVar13,1);
          }
          iVar4 = local_70;
          if (local_70 == 0) {
            iVar6 = -1;
          }
          else {
            iVar6 = (int)((local_70 + -1 >> 0x1f & 0x1fU) + local_70 + -1) >> 5;
          }
          iVar5 = (int)(local_70 + (local_70 >> 0x1f & 0x1fU)) >> 5;
          if (iVar5 == iVar6) {
            local_70 = local_70 + 1;
          }
          else {
            if (local_6c < local_70 + 1) {
              uVar21 = local_70 + 0x20U >> 5;
              if (uVar21 < 5) {
                local_6c = 4;
              }
              else {
                if (local_6c + 0x1fU < 0x20) {
                  uVar13 = 4;
                  if (4 < (ulonglong)uVar21) {
                    uVar13 = (ulonglong)uVar21;
                  }
                }
                else {
                  uVar13 = (ulonglong)uVar21 + 0x10 + ((ulonglong)uVar21 * 3 >> 3);
                }
                uVar13 = FUN_141c60ae0(uVar13 * 4,0);
                local_6c = (int)(uVar13 >> 2);
                if (local_6c < (int)uVar21) {
                  local_6c = 0x7fffffff;
                }
              }
              local_6c = local_6c << 5;
              FUN_140a5b2e0(local_88,local_70);
            }
            local_70 = local_70 + 1;
            uVar15 = local_70 >> 0x1f & 0x1f;
            uVar21 = local_70 + uVar15;
            iVar6 = (uVar21 & 0x1f) - uVar15;
            puVar22 = local_100;
            if (iVar6 != 0) {
              puVar14 = local_88;
              if (local_78 != (undefined1 *)0x0) {
                puVar14 = local_78;
              }
              *(uint *)(puVar14 + (longlong)((int)uVar21 >> 5) * 4) =
                   *(uint *)(puVar14 + (longlong)((int)uVar21 >> 5) * 4) &
                   0xffffffffU >> (0x20U - (char)iVar6 & 0x1f);
            }
          }
          puVar14 = local_88;
          if (local_78 != (undefined1 *)0x0) {
            puVar14 = local_78;
          }
          *(uint *)(puVar14 + (longlong)iVar5 * 4) =
               *(uint *)(puVar14 + (longlong)iVar5 * 4) & ~(1 << ((byte)iVar4 & 0x1f));
        }
        else {
          local_64 = local_64 + -1;
          local_68 = *(int *)((longlong)local_68 * 0x38 + 4 + local_98);
          if (local_64 != 0) {
            *(undefined4 *)((longlong)local_68 * 0x38 + local_98) = 0xffffffff;
          }
        }
        puVar24 = (undefined8 *)0x0;
        puVar14 = local_88;
        if (local_78 != (undefined1 *)0x0) {
          puVar14 = local_78;
        }
        *(uint *)(puVar14 + (longlong)((int)(iVar20 + (iVar20 >> 0x1f & 0x1fU)) >> 5) * 4) =
             *(uint *)(puVar14 + (longlong)((int)(iVar20 + (iVar20 >> 0x1f & 0x1fU)) >> 5) * 4) |
             1 << ((byte)iVar20 & 0x1f);
        puVar18 = (undefined8 *)((longlong)iVar20 * 0x38 + local_98);
        puVar19 = puVar24;
        if (puVar18 != (undefined8 *)0x0) {
          *puVar18 = puVar23;
          *(int *)(puVar18 + 1) = iVar7;
          *(int *)((longlong)puVar18 + 0xc) = iVar1;
          FUN_141d10890(puVar18 + 2,&local_148);
          *(undefined4 *)(puVar18 + 6) = 0xffffffff;
          puVar19 = puVar18;
          puVar23 = puVar24;
        }
        iVar7 = *(int *)(puVar19 + 1);
        if (iVar7 == 0) {
          puVar16 = &DAT_144d28840;
        }
        else {
          puVar16 = (undefined2 *)*puVar19;
        }
        puVar18 = (undefined8 *)(ulonglong)(iVar7 - 1);
        if (iVar7 == 0) {
          puVar18 = puVar24;
        }
        uVar3 = FUN_140a4d160(puVar18,puVar16);
        local_160 = 0;
        local_168 = iVar20;
        FUN_1425b1080(&local_98,local_f8,uVar3,puVar19);
        if (puVar23 != (undefined8 *)0x0) {
          FUN_141c537c0(puVar23);
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0xf]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,9);
        uVar13 = local_150 & 0xffffffff;
        local_150._0_4_ = (int)local_150 + 9;
        if (local_150._4_4_ < (int)local_150) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        iVar1 = local_150._4_4_;
        iVar7 = (int)local_150;
        puVar23 = local_158;
        FUN_141c2e2c0(local_158,L"DpadLeft",0x12);
        iVar20 = local_68;
        if (local_64 == 0) {
          iVar20 = (int)local_90;
          uVar13 = local_90 & 0xffffffff;
          iVar4 = (int)local_90 + 1;
          local_90 = CONCAT44(local_90._4_4_,iVar4);
          if (local_90._4_4_ < iVar4) {
            FUN_140c05800(&local_98,uVar13,1);
          }
          iVar4 = local_70;
          if (local_70 == 0) {
            iVar6 = -1;
          }
          else {
            iVar6 = (int)((local_70 + -1 >> 0x1f & 0x1fU) + local_70 + -1) >> 5;
          }
          iVar5 = (int)(local_70 + (local_70 >> 0x1f & 0x1fU)) >> 5;
          if (iVar5 == iVar6) {
            local_70 = local_70 + 1;
          }
          else {
            if (local_6c < local_70 + 1) {
              uVar21 = local_70 + 0x20U >> 5;
              if (uVar21 < 5) {
                local_6c = 4;
              }
              else {
                uVar13 = (ulonglong)uVar21;
                if (local_6c + 0x1fU < 0x20) {
                  uVar12 = 4;
                  if (4 < uVar13) {
                    uVar12 = uVar13;
                  }
                }
                else {
                  uVar12 = ((ulonglong)uVar21 * 3 >> 3) + 0x10 + uVar13;
                }
                uVar13 = FUN_141c60ae0(uVar12 * 4,0);
                local_6c = (int)(uVar13 >> 2);
                if (local_6c < (int)uVar21) {
                  local_6c = 0x7fffffff;
                }
              }
              local_6c = local_6c << 5;
              FUN_140a5b2e0(local_88,local_70);
            }
            local_70 = local_70 + 1;
            uVar15 = local_70 >> 0x1f & 0x1f;
            uVar21 = local_70 + uVar15;
            iVar6 = (uVar21 & 0x1f) - uVar15;
            puVar22 = local_100;
            if (iVar6 != 0) {
              puVar14 = local_88;
              if (local_78 != (undefined1 *)0x0) {
                puVar14 = local_78;
              }
              *(uint *)(puVar14 + (longlong)((int)uVar21 >> 5) * 4) =
                   *(uint *)(puVar14 + (longlong)((int)uVar21 >> 5) * 4) &
                   0xffffffffU >> (0x20U - (char)iVar6 & 0x1f);
            }
          }
          puVar14 = local_88;
          if (local_78 != (undefined1 *)0x0) {
            puVar14 = local_78;
          }
          *(uint *)(puVar14 + (longlong)iVar5 * 4) =
               *(uint *)(puVar14 + (longlong)iVar5 * 4) & ~(1 << ((byte)iVar4 & 0x1f));
        }
        else {
          local_64 = local_64 + -1;
          local_68 = *(int *)((longlong)local_68 * 0x38 + 4 + local_98);
          if (local_64 != 0) {
            *(undefined4 *)((longlong)local_68 * 0x38 + local_98) = 0xffffffff;
          }
        }
        puVar24 = (undefined8 *)0x0;
        puVar14 = local_88;
        if (local_78 != (undefined1 *)0x0) {
          puVar14 = local_78;
        }
        *(uint *)(puVar14 + (longlong)((int)(iVar20 + (iVar20 >> 0x1f & 0x1fU)) >> 5) * 4) =
             *(uint *)(puVar14 + (longlong)((int)(iVar20 + (iVar20 >> 0x1f & 0x1fU)) >> 5) * 4) |
             1 << ((byte)iVar20 & 0x1f);
        puVar18 = (undefined8 *)((longlong)iVar20 * 0x38 + local_98);
        puVar19 = puVar24;
        if (puVar18 != (undefined8 *)0x0) {
          *puVar18 = puVar23;
          *(int *)(puVar18 + 1) = iVar7;
          *(int *)((longlong)puVar18 + 0xc) = iVar1;
          FUN_141d10890(puVar18 + 2,&local_148);
          *(undefined4 *)(puVar18 + 6) = 0xffffffff;
          puVar19 = puVar18;
          puVar23 = puVar24;
        }
        iVar7 = *(int *)(puVar19 + 1);
        if (iVar7 == 0) {
          puVar16 = &DAT_144d28840;
        }
        else {
          puVar16 = (undefined2 *)*puVar19;
        }
        puVar18 = (undefined8 *)(ulonglong)(iVar7 - 1);
        if (iVar7 == 0) {
          puVar18 = puVar24;
        }
        uVar3 = FUN_140a4d160(puVar18,puVar16);
        local_160 = 0;
        local_168 = iVar20;
        FUN_1425b1080(&local_98,local_f8,uVar3,puVar19);
        if (puVar23 != (undefined8 *)0x0) {
          FUN_141c537c0(puVar23);
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0xd]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,10);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 10;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"DpadRight",0x14);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[5]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xd);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xd;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"LeftShoulder",0x1a);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[6]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xc);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xc;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"LeftTrigger",0x18);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[4]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xf);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xf;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"LeftThumbstick",0x1e);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[8]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xe);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xe;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"RightShoulder",0x1c);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[9]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xd);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xd;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"RightTrigger",0x1a);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[7]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0x10);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0x10;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"RightThumbstick",0x20);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[1]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,8);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 8;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"FaceTop",0x10);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,*puVar22);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xb);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xb;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"FaceBottom",0x16);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[2]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,9);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 9;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"FaceLeft",0x12);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[3]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,10);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 10;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"FaceRight",0x14);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[10]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xc);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xc;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"LeftSpecial",0x18);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0xb]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0xd);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0xd;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"RightSpecial",0x1a);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0xc]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,9);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 9;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"Touchpad",0x12);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0x11]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0x10);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0x10;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"LeftThumbstickX",0x20);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0x12]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0x10);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0x10;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"LeftThumbstickY",0x20);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0x13]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0x11);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0x11;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"RightThumbstickX",0x22);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        uVar9 = FUN_143886b10(&local_120,puVar22[0x14]);
        FUN_141d10930(&local_148,uVar9);
        local_158 = (undefined8 *)0x0;
        local_150 = 0;
        FUN_140a4add0(&local_158,0x11);
        uVar13 = local_150 & 0xffffffff;
        iVar7 = (int)local_150 + 0x11;
        local_150 = CONCAT44(local_150._4_4_,iVar7);
        if (local_150._4_4_ < iVar7) {
          FUN_140a4ad40(&local_158,uVar13,0);
        }
        FUN_141c2e2c0(local_158,L"RightThumbstickY",0x22);
        FUN_14386c780(&local_98,&local_158,&local_148);
        if (local_158 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (local_138 != 0) {
          FUN_141c537c0();
        }
        param_2 = local_e0;
        uVar9 = (**(code **)(*local_e0 + 0x160))(local_e0);
        lVar8 = FUN_14386c850(uVar9);
        puVar23 = *(undefined8 **)(lVar8 + 0x60);
        puVar24 = puVar23 + (longlong)*(int *)(lVar8 + 0x68) * 4;
        param_1 = local_d0;
        param_3 = local_c8;
        for (; local_d0 = param_1, local_c8 = param_3, puVar23 != puVar24; puVar23 = puVar23 + 4) {
          local_148 = (longlong *)*puVar23;
          uStack_140 = puVar23[1];
          local_138 = puVar23[2];
          if (local_138 != 0) {
            *(int *)(local_138 + 8) = *(int *)(local_138 + 8) + 1;
          }
          uStack_130._4_4_ = (int)((ulonglong)uStack_130 >> 0x20);
          uStack_130 = CONCAT44(uStack_130._4_4_,*(undefined4 *)(puVar23 + 3));
          uVar9 = FUN_143886b10(&local_120);
          FUN_141d10930(&local_c0,uVar9);
          uVar9 = FUN_141f8eb40(&local_148,&local_158);
          FUN_14386c780(&local_98,uVar9,&local_c0);
          if (local_158 != (undefined8 *)0x0) {
            FUN_141c537c0();
          }
          if (uStack_b0 != 0) {
            FUN_141c537c0();
          }
          FUN_141f636b0(&local_148);
          param_1 = local_d0;
          param_3 = local_c8;
        }
      }
      puVar16 = &DAT_144d28840;
      uVar9 = (**(code **)(*param_2 + 0x160))(param_2);
      lVar10 = FUN_14386c850(uVar9);
      lVar8 = *(longlong *)(lVar10 + 0x78);
      if (lVar8 == 0) {
        FUN_14387ce70(lVar10);
        lVar8 = *(longlong *)(lVar10 + 0x78);
        if (lVar8 != 0) goto LAB_1438835d7;
      }
      else {
LAB_1438835d7:
        plVar17 = (longlong *)(lVar8 + 0x30);
        uStack_11c = 1;
        local_120 = 0;
        local_110 = 0xffffffff;
        uStack_10c = 0;
        uStack_108 = 0;
        lVar10 = lVar8 + 0x40;
        iVar7 = 0;
        lStack_118 = lVar10;
        if (*(int *)(lVar8 + 0x58) != 0) {
          FUN_140a52de0(&local_120);
          iVar7 = *(int *)(lVar8 + 0x58);
        }
        uStack_b8 = CONCAT44(uStack_11c,local_120);
        uStack_130 = CONCAT44(uStack_10c,local_110);
        local_128 = CONCAT44(uStack_104,uStack_108);
        uStack_b0 = CONCAT44(iVar7,-1 << ((byte)iVar7 & 0x1f));
        uStack_140 = CONCAT44(uStack_11c,local_120);
        local_138 = lStack_118;
        local_148 = plVar17;
        local_c0 = plVar17;
        uStack_a8 = uStack_130;
        uStack_a0 = local_128;
        while( true ) {
          if (((uStack_130._4_4_ == iVar7) && (local_138 == lVar10)) && (local_148 == plVar17))
          break;
          local_e0 = *(longlong **)(*local_148 + (longlong)uStack_130._4_4_ * 0x14);
          local_d8 = *(undefined4 *)(*local_148 + 8 + (longlong)uStack_130._4_4_ * 0x14);
          uVar9 = FUN_143886b10(&local_120);
          FUN_141d10930(&local_c0,uVar9);
          uVar9 = FUN_141d55b60(&local_e0,&local_158);
          FUN_14386c780(&local_98,uVar9,&local_c0);
          if (local_158 != (undefined8 *)0x0) {
            FUN_141c537c0();
          }
          if (uStack_b0 != 0) {
            FUN_141c537c0();
          }
          uStack_130 = CONCAT44(uStack_130._4_4_,(uint)uStack_130 & ~uStack_140._4_4_);
          FUN_140a52de0(&uStack_140);
        }
      }
      if (*(int *)(param_3 + 1) != 0) {
        puVar16 = (undefined2 *)*param_3;
      }
      FUN_141d1f0b0(&local_f0,puVar16,&local_98);
      *param_1 = local_f0;
      *(undefined4 *)(param_1 + 1) = (undefined4)local_e8;
      uVar3 = local_e8._4_4_;
      local_e8 = 0;
      local_f0 = 0;
      local_50 = 0;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
      if (local_58 != 0) {
        FUN_141c537c0();
      }
      FUN_141b688b0(&local_98,0);
      if (local_78 != (undefined1 *)0x0) {
        FUN_141c537c0();
      }
      if (local_98 != 0) {
        FUN_141c537c0();
      }
      goto LAB_14388379f;
    }
  }
  FUN_140a4d4a0(param_1,param_3);
LAB_14388379f:
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_188);
  return;
}

