// 14388d520  FUN_14388d520  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388d520(longlong *param_1)

{
  ulonglong *puVar1;
  int iVar2;
  short *psVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  byte bVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  longlong *plVar22;
  undefined2 *puVar23;
  uint *puVar24;
  uint *puVar25;
  longlong *plVar26;
  char local_res18 [8];
  longlong *local_res20;
  char *pcVar27;
  undefined4 uVar28;
  ulonglong *local_168;
  uint local_160;
  int local_15c;
  undefined2 *local_158;
  undefined8 local_150;
  undefined2 *local_148;
  undefined8 local_140;
  uint local_138;
  uint uStack_134;
  uint *puStack_130;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  ulonglong local_118;
  undefined2 *local_110;
  undefined8 local_108;
  longlong *local_100;
  short *local_f8;
  undefined8 local_f0;
  int local_e8;
  uint uStack_e4;
  uint *puStack_e0;
  undefined4 local_d8;
  uint uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  longlong *local_c8;
  undefined8 uStack_c0;
  uint *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  longlong *local_90;
  int iStack_88;
  uint uStack_84;
  uint *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_68 [8];
  longlong *local_60;
  undefined8 uStack_58;
  uint *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar20 = (ulonglong *)0x0;
  local_168 = (ulonglong *)0x0;
  local_160 = 0;
  local_15c = 0;
  plVar26 = *(longlong **)(param_1[1] + 0x98);
  plVar22 = plVar26 + *(int *)(param_1[1] + 0xa0);
  puVar21 = puVar20;
  local_res20 = plVar26;
  local_100 = plVar22;
  if (plVar26 != plVar22) {
    do {
      plVar8 = (longlong *)*plVar26;
      if (plVar8 != (longlong *)0x0) {
        local_res20 = plVar26;
        if (local_15c < 0) {
          if ((int)puVar20 != 0) {
            puVar21 = puVar21 + 1;
            do {
              if (*puVar21 != 0) {
                FUN_141c537c0();
              }
              puVar21 = puVar21 + 3;
              uVar16 = (int)puVar20 - 1;
              puVar20 = (ulonglong *)(ulonglong)uVar16;
            } while (uVar16 != 0);
          }
          local_160 = 0;
          if (local_15c != 0) {
            FUN_140a5bf20(&local_168,0,0);
          }
        }
        else {
          if ((int)puVar20 != 0) {
            puVar21 = puVar21 + 1;
            do {
              if (*puVar21 != 0) {
                FUN_141c537c0();
              }
              puVar21 = puVar21 + 3;
              uVar16 = (int)puVar20 - 1;
              puVar20 = (ulonglong *)(ulonglong)uVar16;
            } while (uVar16 != 0);
          }
          local_160 = 0;
        }
        (**(code **)(*plVar8 + 0x558))(plVar8);
        puVar20 = (ulonglong *)(longlong)(int)local_160;
        puVar21 = local_168;
        if ((0 < (int)local_160) &&
           (puVar1 = local_168 + (longlong)puVar20 * 3, local_168 != puVar1)) {
          do {
            uVar12 = *puVar21;
            if (uVar12 != 0) {
              iVar5 = FUN_141d4f650(uVar12 & 0xffffffff);
              uVar17 = (int)(uVar12 >> 0x20) + iVar5;
              uVar13 = uVar17 >> 0xd ^ -uVar17;
              uVar16 = (-0x61c88647 - uVar13) - uVar17 ^ uVar13 << 8;
              uVar17 = (uVar17 - uVar16) - uVar13 ^ uVar16 >> 0xd;
              uVar13 = (uVar13 - uVar16) - uVar17 ^ uVar17 >> 0xc;
              uVar16 = (uVar16 - uVar13) - uVar17 ^ uVar13 << 0x10;
              uVar17 = (uVar17 - uVar16) - uVar13 ^ uVar16 >> 5;
              uVar13 = (uVar13 - uVar16) - uVar17 ^ uVar17 >> 3;
              uVar16 = (uVar16 - uVar13) - uVar17 ^ uVar13 << 10;
              if ((int)puVar21[2] == 0) {
                puVar14 = &DAT_144d28840;
                iVar5 = 0;
              }
              else {
                puVar14 = (undefined2 *)puVar21[1];
                iVar5 = (int)puVar21[2] + -1;
              }
              uVar6 = FUN_140a4d160(iVar5,puVar14);
              uVar13 = ((uVar17 - uVar16) - uVar13 ^ uVar16 >> 0xf) - uVar6 ^ uVar6 >> 0xd;
              uVar16 = (-0x61c88647 - uVar13) - uVar6 ^ uVar13 << 8;
              uVar17 = (uVar6 - uVar16) - uVar13 ^ uVar16 >> 0xd;
              uVar13 = (uVar13 - uVar16) - uVar17 ^ uVar17 >> 0xc;
              uVar16 = (uVar16 - uVar13) - uVar17 ^ uVar13 << 0x10;
              uVar17 = (uVar17 - uVar16) - uVar13 ^ uVar16 >> 5;
              uVar13 = (uVar13 - uVar16) - uVar17 ^ uVar17 >> 3;
              uVar16 = (uVar16 - uVar13) - uVar17 ^ uVar13 << 10;
              lVar7 = FUN_143888550(param_1 + 3,uVar16 >> 0xf ^ (uVar17 - uVar16) - uVar13,puVar21);
              FUN_141f48cd0(&local_118,plVar8);
              FUN_140be35c0(lVar7 + 8,local_res18,&local_118,0);
            }
            puVar21 = puVar21 + 3;
          } while (puVar21 != puVar1);
          puVar20 = (ulonglong *)(ulonglong)local_160;
          puVar21 = local_168;
          plVar26 = local_res20;
          plVar22 = local_100;
        }
      }
      plVar26 = plVar26 + 1;
      local_res20 = plVar26;
    } while (plVar26 != plVar22);
  }
  FUN_141f48cd0(local_68,param_1[2]);
  uStack_e4 = 1;
  local_c8 = param_1 + 3;
  uVar16 = *(uint *)(param_1 + 8);
  puStack_e0 = (uint *)(param_1 + 5);
  local_e8 = 0;
  uStack_d4 = 0;
  iStack_d0 = 0;
  if (uVar16 != 0) {
    puVar24 = puStack_e0;
    if ((uint *)param_1[7] != (uint *)0x0) {
      puVar24 = (uint *)param_1[7];
    }
    uVar13 = *puVar24;
    local_e8 = 0;
    iStack_d0 = 0;
    while (uVar13 == 0) {
      local_e8 = local_e8 + 1;
      iStack_d0 = iStack_d0 + 0x20;
      if ((int)(((int)(uVar16 - 1) >> 0x1f & 0x1fU) + (uVar16 - 1)) >> 5 < local_e8)
      goto LAB_14388d865;
      uVar13 = puVar24[local_e8];
    }
    uStack_e4 = -uVar13 & uVar13;
    uVar12 = (ulonglong)uStack_e4 * 2 | 1;
    lVar7 = 0x3f;
    if (uVar12 != 0) {
      for (; uVar12 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uStack_d4 = (int)lVar7 + -1 + iStack_d0;
    if ((int)uVar16 < (int)uStack_d4) {
LAB_14388d865:
      uStack_d4 = uVar16;
    }
  }
  local_d8 = 0xffffffff;
  uStack_124 = *(uint *)(param_1 + 8);
  uStack_c0 = CONCAT44(uStack_e4,local_e8);
  uStack_b0 = CONCAT44(uStack_d4,0xffffffff);
  uStack_a8 = CONCAT44(uStack_cc,iStack_d0);
  local_128 = -1 << ((byte)uStack_124 & 0x1f);
  iVar5 = (int)uStack_124 >> 5;
  uVar13 = uStack_124 & 0xffffffe0;
  iStack_88 = local_e8;
  uStack_84 = uStack_e4;
  if (uStack_124 != uVar16) {
    puVar24 = puStack_e0;
    if ((uint *)param_1[7] != (uint *)0x0) {
      puVar24 = (uint *)param_1[7];
    }
    uVar17 = puVar24[iVar5] & local_128;
    while (uVar17 == 0) {
      iVar5 = iVar5 + 1;
      uVar13 = uVar13 + 0x20;
      if ((int)(((int)(uVar16 - 1) >> 0x1f & 0x1fU) + (uVar16 - 1)) >> 5 < iVar5)
      goto LAB_14388d92f;
      local_128 = 0xffffffff;
      uVar17 = puVar24[iVar5];
    }
    uVar12 = (ulonglong)(-uVar17 & uVar17) * 2 | 1;
    lVar7 = 0x3f;
    if (uVar12 != 0) {
      for (; uVar12 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uStack_124 = (uVar13 - 1) + (int)lVar7;
    if ((int)uVar16 < (int)uStack_124) {
LAB_14388d92f:
      uStack_124 = uVar16;
    }
  }
  local_100 = (longlong *)(ulonglong)uStack_124;
  puStack_b8 = puStack_e0;
  local_80 = puStack_e0;
  uStack_78 = uStack_b0;
  local_70 = uStack_a8;
  local_90 = local_c8;
  do {
    puVar14 = (undefined2 *)0x0;
    if (((uStack_78._4_4_ == (int)local_100) && (local_80 == puStack_e0)) &&
       (local_90 == param_1 + 3)) {
      if (*(longlong *)(param_1[1] + 0xb8) != 0) {
        cVar4 = FUN_143a37dc0();
        if (cVar4 != '\0') {
          plVar26 = *(longlong **)(*param_1 + 0x70);
          plVar22 = plVar26 + *(int *)(*param_1 + 0x78);
          for (; plVar26 != plVar22; plVar26 = plVar26 + 1) {
            plVar8 = (longlong *)*plVar26;
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x118))(plVar8,param_1 + 0xd,param_1[2]);
            }
          }
        }
      }
      if (local_160 != 0) {
        puVar21 = local_168 + 1;
        uVar16 = local_160;
        do {
          if (*puVar21 != 0) {
            FUN_141c537c0();
          }
          puVar21 = puVar21 + 3;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      if (local_168 != (ulonglong *)0x0) {
        FUN_141c537c0();
      }
      return;
    }
    plVar22 = (longlong *)((longlong)uStack_78._4_4_ * 0x80 + *local_90);
    lVar7 = FUN_141f3c250(plVar22);
    iVar5 = 0;
    if (lVar7 == 0) {
      local_148 = (undefined2 *)0x0;
      local_140 = 0;
      local_110 = (undefined2 *)0x0;
      local_108 = 0;
      FUN_140a4add0(&local_110,2);
      uVar12 = local_108 & 0xffffffff;
      iVar18 = (int)local_108 + 2;
      local_108 = CONCAT44(local_108._4_4_,iVar18);
      if (local_108._4_4_ < iVar18) {
        FUN_140a4ad40(&local_110,uVar12,0);
        iVar18 = (int)local_108;
      }
      puVar23 = local_110;
      FUN_141c2e2c0(local_110,&DAT_144d288c4,4);
      if (*plVar22 == 0) {
        local_f8 = (short *)0x0;
        local_f0 = 0;
      }
      else {
        FUN_141d55b60(plVar22,&local_f8);
      }
      puVar15 = &DAT_144d28840;
      if (iVar18 != 0) {
        puVar15 = puVar23;
      }
      iVar18 = FUN_141c08c20(&local_f8,puVar15,0,0,0xffffffff);
      psVar3 = local_f8;
      if (-1 < iVar18) {
        iVar19 = iVar5;
        if ((int)local_f0 != 0) {
          iVar2 = (int)local_f0 + -1;
          if (iVar18 < (int)local_f0 + -1) {
            iVar2 = iVar18;
          }
          puVar14 = (undefined2 *)0x0;
          iVar19 = 0;
          local_158 = (undefined2 *)0x0;
          iVar5 = 0;
          local_150 = 0;
          if (((local_f8 != (short *)0x0) && (0 < iVar2)) && (*local_f8 != 0)) {
            FUN_140a4add0(&local_158,iVar2 + 1,0);
            uVar12 = local_150 & 0xffffffff;
            iVar19 = iVar2 + 1 + (int)local_150;
            local_150 = CONCAT44(local_150._4_4_,iVar19);
            iVar5 = local_150._4_4_;
            if (local_150._4_4_ < iVar19) {
              FUN_140a4ad40(&local_158,uVar12,0);
              iVar5 = local_150._4_4_;
              iVar19 = (int)local_150;
            }
            puVar14 = local_158;
            FUN_141c2e2c0(local_158,psVar3,(longlong)iVar2 * 2);
            puVar14[(longlong)iVar19 + -1] = 0;
          }
        }
        if (local_148 != (undefined2 *)0x0) {
          FUN_141c537c0();
        }
        local_158 = (undefined2 *)0x0;
        local_140 = CONCAT44(iVar5,iVar19);
        local_150 = 0;
        local_148 = puVar14;
      }
      if (local_f8 != (short *)0x0) {
        FUN_141c537c0();
      }
      if (puVar23 != (undefined2 *)0x0) {
        FUN_141c537c0(puVar23);
      }
      puVar14 = &DAT_144d28840;
      if ((int)local_140 != 0) {
        puVar14 = local_148;
      }
      FUN_141d47ef0(&local_118,puVar14,1);
      plVar22[0xe] = local_118;
      local_res18[0] = '\0';
      if (*(int *)((longlong)param_1 + 0x9c) == 0) {
        iVar5 = (int)param_1[0xe];
        *(int *)(param_1 + 0xe) = iVar5 + 1;
        if (*(int *)((longlong)param_1 + 0x74) < iVar5 + 1) {
          FUN_140a5bd80(param_1 + 0xd,iVar5,1);
        }
        iVar18 = FUN_140a4ecb0(param_1 + 0xf,1);
        bVar11 = (byte)iVar18 & 0x1f;
        if (iVar18 < 0) {
          iVar18 = iVar18 + 0x1f;
          bVar11 = bVar11 - 0x20;
        }
        plVar22 = param_1 + 0xf;
        if ((longlong *)param_1[0x11] != (longlong *)0x0) {
          plVar22 = (longlong *)param_1[0x11];
        }
        puVar24 = (uint *)((longlong)plVar22 + (longlong)(iVar18 >> 5) * 4);
        *puVar24 = *puVar24 & ~(1 << (bVar11 & 0x1f));
      }
      else {
        iVar5 = (int)param_1[0x13];
        iVar18 = *(int *)(param_1[0xd] + 4 + (longlong)iVar5 * 0x10);
        iVar19 = *(int *)((longlong)param_1 + 0x9c) + -1;
        *(int *)(param_1 + 0x13) = iVar18;
        *(int *)((longlong)param_1 + 0x9c) = iVar19;
        if (iVar19 != 0) {
          *(undefined4 *)(param_1[0xd] + (longlong)iVar18 * 0x10) = 0xffffffff;
        }
      }
      plVar22 = param_1 + 0xf;
      if ((longlong *)param_1[0x11] != (longlong *)0x0) {
        plVar22 = (longlong *)param_1[0x11];
      }
      iVar18 = iVar5;
      if (iVar5 < 0) {
        iVar18 = iVar5 + 0x1f;
      }
      puVar24 = (uint *)((longlong)plVar22 + (longlong)(iVar18 >> 5) * 4);
      *puVar24 = *puVar24 | 1 << ((byte)iVar5 & 0x1f);
      puVar20 = (ulonglong *)((longlong)iVar5 * 0x10 + param_1[0xd]);
      puVar21 = (ulonglong *)0x0;
      if (puVar20 != (ulonglong *)0x0) {
        *puVar20 = local_118;
        *(undefined4 *)(puVar20 + 1) = 0xffffffff;
        puVar21 = puVar20;
      }
      uVar12 = *puVar21;
      iVar18 = FUN_141d4f650(uVar12 & 0xffffffff);
      pcVar27 = local_res18;
      FUN_140bf3350(param_1 + 0xd,&local_res20,(int)(uVar12 >> 0x20) + iVar18,puVar21,iVar5,pcVar27)
      ;
      uVar12 = local_118;
      uVar28 = (undefined4)((ulonglong)pcVar27 >> 0x20);
      if (local_res18[0] == '\0') {
        local_a0 = (undefined8 *)0x0;
        local_98 = 0;
        uVar16 = 99 - *(int *)(param_1[2] + 0x280);
        puVar21 = (ulonglong *)(ulonglong)uVar16;
        if ((int)uVar16 < 1) {
          puVar21 = (ulonglong *)0x0;
        }
        puVar9 = (undefined8 *)FUN_141c60f60(0,0x30);
        local_98 = 3;
        local_a0 = puVar9;
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &PTR_FUN_144d28238;
          puVar9[1] = uVar12;
          uVar10 = FUN_141c1ad70();
          puVar9[2] = uVar10;
          *puVar9 = &PTR_FUN_14589f9d8;
          puVar9[4] = FUN_1438939d0;
          puVar9[3] = param_1;
        }
        puVar14 = &DAT_144d28840;
        if ((int)local_140 != 0) {
          puVar14 = local_148;
        }
        FUN_141dc2080(&local_148,0,puVar14,&local_a0,0,CONCAT44(uVar28,0xffffffff),(int)puVar21,0);
      }
      if (local_148 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
    }
    else {
      plVar26 = plVar22 + 4;
      plVar22[3] = lVar7;
      uVar16 = *(uint *)(plVar22 + 9);
      puVar24 = (uint *)(plVar22 + 6);
      uStack_134 = 1;
      local_138 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      if (uVar16 != 0) {
        puVar25 = puVar24;
        if ((uint *)plVar22[8] != (uint *)0x0) {
          puVar25 = (uint *)plVar22[8];
        }
        uVar13 = *puVar25;
        puVar23 = puVar14;
        while (uVar13 == 0) {
          local_138 = (int)puVar14 + 1;
          puVar14 = (undefined2 *)(ulonglong)local_138;
          uStack_120 = (int)puVar23 + 0x20;
          puVar23 = (undefined2 *)(ulonglong)uStack_120;
          if ((int)(((int)(uVar16 - 1) >> 0x1f & 0x1fU) + (uVar16 - 1)) >> 5 < (int)local_138)
          goto LAB_14388da27;
          uVar13 = puVar25[(int)local_138];
        }
        uStack_134 = -uVar13 & uVar13;
        uVar12 = (ulonglong)uStack_134 * 2 | 1;
        lVar7 = 0x3f;
        if (uVar12 != 0) {
          for (; uVar12 >> lVar7 == 0; lVar7 = lVar7 + -1) {
          }
        }
        uStack_124 = (int)lVar7 + -1 + uStack_120;
        if ((int)uVar16 < (int)uStack_124) {
LAB_14388da27:
          uStack_124 = uVar16;
        }
      }
      uVar13 = *(uint *)(plVar22 + 9);
      uStack_b0 = CONCAT44(uStack_124,0xffffffff);
      uStack_a8 = CONCAT44(uStack_11c,uStack_120);
      uStack_58 = CONCAT44(uStack_134,local_138);
      local_128 = -1 << ((byte)uVar13 & 0x1f);
      iVar5 = (int)uVar13 >> 5;
      uVar17 = uVar13 & 0xffffffe0;
      uStack_c0 = CONCAT44(uStack_134,local_138);
      puStack_130 = puVar24;
      uStack_124 = uVar13;
      local_c8 = plVar26;
      puStack_b8 = puVar24;
      local_60 = plVar26;
      puStack_50 = puVar24;
      uStack_48 = uStack_b0;
      uStack_40 = uStack_a8;
      if (uVar13 != uVar16) {
        puVar25 = puVar24;
        if ((uint *)plVar22[8] != (uint *)0x0) {
          puVar25 = (uint *)plVar22[8];
        }
        uVar13 = puVar25[iVar5] & local_128;
        while (uVar13 == 0) {
          iVar5 = iVar5 + 1;
          uVar17 = uVar17 + 0x20;
          if ((int)(((int)(uVar16 - 1) >> 0x1f & 0x1fU) + (uVar16 - 1)) >> 5 < iVar5)
          goto LAB_14388daf0;
          local_128 = 0xffffffff;
          uVar13 = puVar25[iVar5];
        }
        uVar12 = (ulonglong)(-uVar13 & uVar13) * 2 | 1;
        lVar7 = 0x3f;
        if (uVar12 != 0) {
          for (; uVar12 >> lVar7 == 0; lVar7 = lVar7 + -1) {
          }
        }
        uStack_124 = (uVar17 - 1) + (int)lVar7;
        uVar13 = uStack_124;
        if ((int)uVar16 < (int)uStack_124) {
LAB_14388daf0:
          uStack_124 = uVar16;
          uVar13 = uVar16;
        }
      }
      while( true ) {
        if (((uStack_b0._4_4_ == uVar13) && (puStack_b8 == puVar24)) && (local_c8 == plVar26))
        break;
        plVar8 = (longlong *)FUN_141f51800((longlong)(int)uStack_b0._4_4_ * 0x10 + *local_c8);
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x560))(plVar8,plVar22);
        }
        uStack_b0 = CONCAT44(uStack_b0._4_4_,(uint)uStack_b0 & ~uStack_c0._4_4_);
        FUN_140a52de0(&uStack_c0);
      }
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,(uint)uStack_78 & ~uStack_84);
    FUN_140a52de0(&iStack_88);
  } while( true );
}

