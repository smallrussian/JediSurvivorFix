// 143885210  FUN_143885210  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143885210(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  char cVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  undefined1 auStack_168 [32];
  int local_148;
  uint uStack_144;
  uint *puStack_140;
  uint local_138;
  uint uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int local_128 [2];
  undefined8 *local_120;
  longlong *local_118;
  int iStack_110;
  uint uStack_10c;
  uint *local_108;
  uint uStack_100;
  uint uStack_fc;
  undefined8 local_f8;
  longlong *local_f0;
  undefined8 uStack_e8;
  uint *puStack_e0;
  uint uStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8 [16];
  undefined8 *local_48;
  int local_40;
  int local_3c;
  ulonglong local_38;
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_168;
  plVar11 = (longlong *)(param_1 + 0xb8);
  puVar1 = (uint *)(param_1 + 200);
  local_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_3c = 0x10;
  uVar3 = *(uint *)(param_1 + 0xe0);
  local_148 = 0;
  uStack_144 = 1;
  uStack_134 = 0;
  iStack_130 = 0;
  if (uVar3 != 0) {
    puVar14 = puVar1;
    if (*(uint **)(param_1 + 0xd8) != (uint *)0x0) {
      puVar14 = *(uint **)(param_1 + 0xd8);
    }
    uVar7 = *puVar14;
    local_148 = 0;
    iStack_130 = 0;
    while (uVar7 == 0) {
      local_148 = local_148 + 1;
      iStack_130 = iStack_130 + 0x20;
      if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < local_148)
      goto LAB_1438852fe;
      uVar7 = puVar14[local_148];
    }
    uStack_144 = uVar7 & -uVar7;
    uVar6 = (ulonglong)uStack_144 * 2 | 1;
    lVar9 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar9 == 0; lVar9 = lVar9 + -1) {
      }
    }
    uStack_134 = (int)lVar9 + -1 + iStack_130;
    if ((int)uVar3 < (int)uStack_134) {
LAB_1438852fe:
      uStack_134 = uVar3;
    }
  }
  uVar7 = *(uint *)(param_1 + 0xe0);
  uStack_100 = 0xffffffff;
  uStack_fc = uStack_134;
  local_f8 = CONCAT44(uStack_12c,iStack_130);
  uStack_e8 = CONCAT44(uStack_144,local_148);
  local_138 = -1 << ((byte)uVar7 & 0x1f);
  iVar12 = (int)uVar7 >> 5;
  uVar13 = uVar7 & 0xffffffe0;
  iStack_110 = local_148;
  uStack_10c = uStack_144;
  puStack_140 = puVar1;
  uStack_134 = uVar7;
  local_108 = puVar1;
  local_f0 = plVar11;
  puStack_e0 = puVar1;
  uStack_d0 = local_f8;
  local_118 = plVar11;
  uStack_d8 = uStack_100;
  uStack_d4 = uStack_fc;
  if (uVar7 != uVar3) {
    puVar14 = puVar1;
    if (*(uint **)(param_1 + 0xd8) != (uint *)0x0) {
      puVar14 = *(uint **)(param_1 + 0xd8);
    }
    uVar7 = puVar14[iVar12] & local_138;
    while (uVar7 == 0) {
      iVar12 = iVar12 + 1;
      uVar13 = uVar13 + 0x20;
      if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < iVar12) goto LAB_1438853d0;
      local_138 = 0xffffffff;
      uVar7 = puVar14[iVar12];
    }
    uVar6 = (ulonglong)(-uVar7 & uVar7) * 2 | 1;
    lVar9 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar9 == 0; lVar9 = lVar9 + -1) {
      }
    }
    uStack_134 = (int)lVar9 + -1 + uVar13;
    uVar7 = uStack_134;
    if ((int)uVar3 < (int)uStack_134) {
LAB_1438853d0:
      uStack_134 = uVar3;
      uVar7 = uVar3;
    }
  }
  do {
    if (((uStack_fc == uVar7) && (local_108 == puVar1)) && (local_118 == plVar11)) {
      puVar8 = local_c8;
      if (local_48 != (undefined8 *)0x0) {
        puVar8 = local_48;
      }
      local_120 = puVar8 + local_40;
      if (puVar8 != local_120) {
        do {
          uVar4 = *puVar8;
          FUN_14387e1f0(param_1 + 0xb8,uVar4);
          FUN_140bf5020(param_1 + 0x68,local_128,uVar4);
          if (local_128[0] != -1) {
            lVar9 = (longlong)local_128[0] * 0x38 + *(longlong *)(param_1 + 0x68);
            plVar11 = (longlong *)(lVar9 + 8);
            if (lVar9 == 0) {
              plVar11 = (longlong *)0x0;
            }
            if (plVar11 != (longlong *)0x0) {
              puVar10 = (undefined8 *)*plVar11;
              puVar2 = puVar10 + (int)plVar11[1];
              for (; puVar10 != puVar2; puVar10 = puVar10 + 1) {
                local_148 = (int)plVar11[2];
                uStack_144 = *(uint *)((longlong)plVar11 + 0x14);
                puStack_140 = (uint *)plVar11[3];
                local_138 = (uint)plVar11[4];
                uStack_134 = (uint)((ulonglong)plVar11[4] >> 0x20);
                FUN_14386fa70(param_1,uVar4,*puVar10,&local_148);
              }
              FUN_14387e060(param_1 + 0x68,uVar4);
            }
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != local_120);
      }
      if (local_48 != (undefined8 *)0x0) {
        FUN_141c537c0(local_48);
      }
      FUN_144ba54c0(local_38 ^ (ulonglong)auStack_168);
      return;
    }
    puVar8 = (undefined8 *)((longlong)(int)uStack_fc * 0x50 + *local_118);
    uVar4 = *puVar8;
    if (*(int *)(puVar8 + 1) == 0) {
      cVar5 = FUN_143858630(uVar4);
      if (cVar5 == '\0') {
        if (*(int *)(puVar8 + 5) < 1) goto LAB_143885425;
        FUN_1438647f0(uVar4);
        FUN_14385a930(uVar4);
        *(undefined4 *)(puVar8 + 1) = 1;
        FUN_142dbfe80(puVar8 + 2,0);
      }
    }
    else if (*(int *)(puVar8 + 1) == 1) {
      cVar5 = FUN_142dd0c60(puVar8 + 2);
      if (cVar5 != '\0') {
LAB_143885425:
        iVar12 = local_40;
        lVar9 = (longlong)local_40;
        local_40 = local_40 + 1;
        if (local_3c < local_40) {
          FUN_140af3e80(local_c8,iVar12,1);
        }
        puVar8 = local_c8;
        if (local_48 != (undefined8 *)0x0) {
          puVar8 = local_48;
        }
        puVar8[lVar9] = uVar4;
      }
    }
    uStack_100 = uStack_100 & ~uStack_10c;
    FUN_140a52de0(&iStack_110);
  } while( true );
}

