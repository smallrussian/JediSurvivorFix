// 141f50470  FUN_141f50470  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Type propagation algorithm not settling */

void FUN_141f50470(undefined8 param_1,undefined8 *param_2,char param_3,uint param_4,uint param_5)

{
  undefined8 ******ppppppuVar1;
  undefined8 *****pppppuVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *****pppppuVar12;
  undefined8 ***pppuVar13;
  ulonglong uVar14;
  undefined8 *******pppppppuVar15;
  uint uVar16;
  undefined8 *******pppppppuVar17;
  undefined8 ******ppppppuVar18;
  longlong lVar19;
  uint *puVar20;
  bool bVar21;
  undefined1 auStack_198 [32];
  char local_178;
  int local_170;
  uint uStack_16c;
  undefined8 *****pppppuStack_168;
  undefined4 local_160;
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined8 **local_150;
  uint local_148;
  undefined8 *local_140;
  undefined8 *******local_138;
  undefined8 ******local_128;
  undefined8 ****local_120;
  undefined8 uStack_118;
  undefined8 ****local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  char local_f0;
  char local_ef;
  char local_ee;
  undefined8 *******local_e8;
  undefined8 *****local_e0;
  undefined8 uStack_d8;
  undefined8 *****pppppuStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *****local_b8;
  undefined8 uStack_b0;
  undefined8 *****local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *****pppppuStack_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  undefined4 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined *local_60;
  undefined8 *******local_58;
  undefined8 *******local_50;
  int local_48;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_14675c458 ^ (ulonglong)auStack_198;
  local_178 = param_3;
  local_148 = param_4;
  local_140 = param_2;
  cVar6 = (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464b5110)();
  uVar9 = param_5 | 0x10000000;
  if (cVar6 == '\0') {
    uVar9 = param_5 | 0x18000000;
  }
  param_5 = uVar9;
  pppppppuVar10 = (undefined8 *******)FUN_141f51630();
  pppppppuVar15 = (undefined8 *******)0x0;
  LOCK();
  bVar21 = DAT_146913668 == 0;
  if (bVar21) {
    DAT_146913668 = 0;
  }
  UNLOCK();
  if ((bVar21) ||
     ((DAT_1468dd9e8 != '\0' && (iVar7 = GetCurrentThreadId(), iVar7 != DAT_1468dd9d8)))) {
    local_138 = pppppppuVar10;
    EnterCriticalSection(pppppppuVar10);
    pppppppuVar17 = pppppppuVar10;
  }
  else {
    local_138 = (undefined8 *******)0x0;
    pppppppuVar17 = pppppppuVar15;
  }
  pppppppuVar10 = pppppppuVar10 + 0x19;
  local_50 = (undefined8 *******)0x0;
  local_48 = 0;
  local_44 = 1;
  local_e8 = pppppppuVar10;
  FUN_140bf4e00(pppppppuVar10,&local_150,param_1);
  puVar4 = local_140;
  if ((int)local_150 != -1) {
    pppppppuVar11 = (undefined8 *******)(*pppppppuVar10 + (longlong)(int)local_150 * 4 + 1);
    if (*pppppppuVar10 + (longlong)(int)local_150 * 4 == (undefined8 ******)0x0) {
      pppppppuVar11 = pppppppuVar15;
    }
    if (pppppppuVar11 != (undefined8 *******)0x0) {
      local_48 = 1;
      local_58 = pppppppuVar11;
LAB_141f5059a:
      iVar7 = local_48 + -1;
      pppppppuVar10 = &local_58;
      if (pppppppuVar15 != (undefined8 *******)0x0) {
        pppppppuVar10 = pppppppuVar15;
      }
      ppppppuVar1 = pppppppuVar10[iVar7];
      iVar8 = (local_48 - iVar7) + -1;
      if (iVar8 != 0) {
        memmove(pppppppuVar10 + iVar7,pppppppuVar10 + local_48,(longlong)iVar8 << 3);
      }
      local_48 = local_48 + -1;
      FUN_141812eb0(&local_58);
      pppppuVar2 = ppppppuVar1[1];
      if ((pppppuVar2 == (undefined8 *****)0x0) ||
         (local_e0 = pppppuVar2, *ppppppuVar1 != (undefined8 *****)0x0)) {
        local_e0 = (undefined8 *****)0x0;
      }
      local_170 = 0;
      uStack_16c = 1;
      iStack_15c = 0;
      iStack_158 = 0;
      if (local_e0 == (undefined8 *****)0x0) {
        if (DAT_1464c5838 != 0) {
          puVar20 = &DAT_1464c5820;
          if (DAT_1464c5830 != (uint *)0x0) {
            puVar20 = DAT_1464c5830;
          }
          uVar9 = *puVar20;
          while (uVar9 == 0) {
            local_170 = local_170 + 1;
            iStack_158 = iStack_158 + 0x20;
            if ((int)((DAT_1464c5838 + -1 >> 0x1f & 0x1fU) + DAT_1464c5838 + -1) >> 5 < local_170)
            goto LAB_141f5079a;
            uVar9 = puVar20[local_170];
          }
          uStack_16c = -uVar9 & uVar9;
          uVar14 = (ulonglong)uStack_16c * 2 | 1;
          lVar19 = 0x3f;
          if (uVar14 != 0) {
            for (; uVar14 >> lVar19 == 0; lVar19 = lVar19 + -1) {
            }
          }
          iStack_15c = (int)lVar19 + -1 + iStack_158;
          if (DAT_1464c5838 < iStack_15c) {
LAB_141f5079a:
            iStack_15c = DAT_1464c5838;
          }
        }
        uStack_d8 = CONCAT44(uStack_16c,local_170);
        local_e0 = (undefined8 *****)&DAT_1464c5810;
        pppppuVar12 = &local_88;
        uStack_c8 = CONCAT44(iStack_15c,0xffffffff);
        uStack_c0 = CONCAT44(uStack_154,iStack_158);
        local_60 = &DAT_1464c5810;
        pppppuStack_d0 = (undefined8 *****)&DAT_1464c5820;
        local_88 = (undefined8 ****)&DAT_1464c5810;
        uStack_80 = uStack_d8;
        local_78 = &DAT_1464c5820;
        uStack_70 = uStack_c8;
        local_68 = uStack_c0;
      }
      else {
        iVar7 = *(int *)(local_e0 + 5);
        pppppuStack_d0 = local_e0 + 2;
        if (iVar7 != 0) {
          pppppuVar12 = pppppuStack_d0;
          if ((undefined8 *****)local_e0[4] != (undefined8 *****)0x0) {
            pppppuVar12 = (undefined8 *****)local_e0[4];
          }
          uVar9 = *(uint *)pppppuVar12;
          while (uVar9 == 0) {
            local_170 = local_170 + 1;
            iStack_158 = iStack_158 + 0x20;
            if ((int)((iVar7 + -1 >> 0x1f & 0x1fU) + iVar7 + -1) >> 5 < local_170)
            goto LAB_141f506c9;
            uVar9 = *(uint *)((longlong)pppppuVar12 + (longlong)local_170 * 4);
          }
          uStack_16c = -uVar9 & uVar9;
          uVar14 = (ulonglong)uStack_16c * 2 | 1;
          lVar19 = 0x3f;
          if (uVar14 != 0) {
            for (; uVar14 >> lVar19 == 0; lVar19 = lVar19 + -1) {
            }
          }
          iStack_15c = (int)lVar19 + -1 + iStack_158;
          if (iVar7 < iStack_15c) {
LAB_141f506c9:
            iStack_15c = iVar7;
          }
        }
        uStack_d8 = CONCAT44(uStack_16c,local_170);
        pppppuVar12 = &local_b8;
        uStack_c8 = CONCAT44(iStack_15c,0xffffffff);
        uStack_c0 = CONCAT44(uStack_154,iStack_158);
        pppppuStack_90 = local_e0;
        local_b8 = local_e0;
        uStack_b0 = uStack_d8;
        local_a8 = pppppuStack_d0;
        uStack_a0 = uStack_c8;
        local_98 = uStack_c0;
      }
      local_160 = 0xffffffff;
      local_120 = *pppppuVar12;
      uStack_118 = pppppuVar12[1];
      local_110 = pppppuVar12[2];
      uStack_108 = pppppuVar12[3];
      local_100 = *(undefined4 *)(pppppuVar12 + 4);
      uStack_fc = *(undefined4 *)((longlong)pppppuVar12 + 0x24);
      uStack_f8 = *(undefined4 *)(pppppuVar12 + 5);
      uStack_f4 = *(undefined4 *)((longlong)pppppuVar12 + 0x2c);
      if ((pppppuVar2 == (undefined8 *****)0x0) ||
         (pppppuVar12 = pppppuVar2, *ppppppuVar1 != (undefined8 *****)0x0)) {
        pppppuVar12 = (undefined8 *****)0x0;
      }
      local_f0 = pppppuVar12 != (undefined8 *****)0x0;
      if ((*ppppppuVar1 == (undefined8 *****)0x0) && (pppppuVar2 == (undefined8 *****)0x0)) {
        local_ef = '\x01';
      }
      else {
        local_ef = '\0';
      }
      local_ee = '\0';
      pppppuStack_168 = pppppuStack_d0;
      local_128 = ppppppuVar1;
      do {
        cVar6 = local_f0;
        ppppppuVar1 = local_128;
        iVar7 = uStack_108._4_4_;
        while( true ) {
          cVar5 = local_ee;
          pppppppuVar17 = local_138;
          lVar19 = 0;
          if (cVar6 == '\0') {
            bVar21 = local_ef == '\0';
          }
          else {
            bVar21 = iVar7 < *(int *)(local_110 + 3);
          }
          if (!bVar21) {
            pppppppuVar15 = local_50;
            if (local_48 != 0) goto LAB_141f5059a;
            if (local_50 != (undefined8 *******)0x0) {
              FUN_141c537c0();
            }
            goto LAB_141f509df;
          }
          if (cVar6 == '\0') {
            pppuVar13 = (undefined8 ***)
                        ((ulonglong)(-(uint)(local_ee != '\0') & 8) + (longlong)ppppppuVar1);
          }
          else {
            pppuVar13 = *local_120 + (longlong)iVar7 * 2;
          }
          ppuVar3 = *pppuVar13;
          if ((*(uint *)(ppuVar3 + 1) & local_148) == 0) {
            uVar9 = *(uint *)((longlong)ppuVar3 + 0xc);
            if ((int)uVar9 < DAT_146915e84) {
              uVar16 = uVar9 & 0xffff;
              if ((int)uVar9 < 0) {
                uVar9 = uVar9 + 0xffff;
                uVar16 = uVar16 - 0x10000;
              }
              lVar19 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar9 >> 0x10) * 8) +
                       (longlong)(int)uVar16 * 0x18;
            }
            if ((*(uint *)(lVar19 + 8) & param_5) == 0) {
              local_150 = ppuVar3;
              (*(code *)*puVar4)(puVar4[1]);
            }
          }
          pppppppuVar15 = local_e8;
          if (local_178 != '\0') {
            FUN_140bf4e00(local_e8,&local_140,ppuVar3);
            iVar8 = local_48;
            if ((int)local_140 != -1) {
              ppppppuVar18 = *pppppppuVar15 + (longlong)(int)local_140 * 4 + 1;
              if (*pppppppuVar15 + (longlong)(int)local_140 * 4 == (undefined8 ******)0x0) {
                ppppppuVar18 = (undefined8 ******)0x0;
              }
              if (ppppppuVar18 != (undefined8 ******)0x0) {
                lVar19 = (longlong)local_48;
                local_48 = local_48 + 1;
                if (local_44 < local_48) {
                  FUN_140e8bc40(&local_58,iVar8,1);
                }
                pppppppuVar15 = &local_58;
                if (local_50 != (undefined8 *******)0x0) {
                  pppppppuVar15 = local_50;
                }
                pppppppuVar15[lVar19] = ppppppuVar18;
              }
            }
          }
          if (cVar6 != '\0') break;
          if ((cVar5 == '\0') && (ppppppuVar1[1] != (undefined8 *****)0x0)) {
            local_ef = '\0';
            local_ee = '\x01';
          }
          else {
            local_ef = '\x01';
            local_ee = '\x01';
          }
        }
        uStack_108 = (undefined8 ****)
                     CONCAT44(uStack_108._4_4_,(uint)uStack_108 & ~uStack_118._4_4_);
        FUN_140a52de0(&uStack_118);
      } while( true );
    }
  }
LAB_141f509df:
  if (pppppppuVar17 != (undefined8 *******)0x0) {
    LeaveCriticalSection(pppppppuVar17);
  }
  FUN_144ba54c0(local_40 ^ (ulonglong)auStack_198);
  return;
}

