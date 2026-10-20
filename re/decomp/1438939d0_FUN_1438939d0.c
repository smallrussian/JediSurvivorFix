// 1438939d0  FUN_1438939d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438939d0(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  longlong in_stack_00000028;
  int local_e8;
  uint uStack_e4;
  uint uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int local_c8;
  uint uStack_c4;
  uint uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a0;
  uint *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  longlong *local_80;
  int iStack_78;
  uint uStack_74;
  uint *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  longlong *local_58;
  undefined8 uStack_50;
  uint *puStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_1 + 0xf8) == 5) {
    FUN_1411ece90(param_1 + 0x68,in_stack_00000028);
    uStack_c4 = 1;
    plVar1 = (longlong *)(param_1 + 0x18);
    local_c8 = 0;
    uVar4 = *(uint *)(param_1 + 0x40);
    puVar2 = (uint *)(param_1 + 0x28);
    uStack_b4 = 0;
    iStack_b0 = 0;
    if (uVar4 != 0) {
      puVar14 = puVar2;
      if (*(uint **)(param_1 + 0x38) != (uint *)0x0) {
        puVar14 = *(uint **)(param_1 + 0x38);
      }
      uVar12 = *puVar14;
      iStack_b0 = 0;
      local_c8 = 0;
      while (uVar12 == 0) {
        local_c8 = local_c8 + 1;
        iStack_b0 = iStack_b0 + 0x20;
        if ((int)(((int)(uVar4 - 1) >> 0x1f & 0x1fU) + (uVar4 - 1)) >> 5 < local_c8)
        goto LAB_143893ab5;
        uVar12 = puVar14[local_c8];
      }
      uStack_c4 = -uVar12 & uVar12;
      uVar8 = (ulonglong)uStack_c4 * 2 | 1;
      lVar10 = 0x3f;
      if (uVar8 != 0) {
        for (; uVar8 >> lVar10 == 0; lVar10 = lVar10 + -1) {
        }
      }
      uStack_b4 = (int)lVar10 + -1 + iStack_b0;
      if ((int)uVar4 < (int)uStack_b4) {
LAB_143893ab5:
        uStack_b4 = uVar4;
      }
    }
    uStack_d4 = *(uint *)(param_1 + 0x40);
    uStack_a0 = CONCAT44(uStack_c4,local_c8);
    uStack_90 = CONCAT44(uStack_b4,0xffffffff);
    uStack_88 = CONCAT44(uStack_ac,iStack_b0);
    iVar11 = (int)uStack_d4 >> 5;
    uVar12 = uStack_d4 & 0xffffffe0;
    iStack_78 = local_c8;
    uStack_74 = uStack_c4;
    puStack_98 = puVar2;
    local_70 = puVar2;
    uStack_68 = uStack_90;
    local_60 = uStack_88;
    local_80 = plVar1;
    if (uStack_d4 != uVar4) {
      puVar14 = puVar2;
      if (*(uint **)(param_1 + 0x38) != (uint *)0x0) {
        puVar14 = *(uint **)(param_1 + 0x38);
      }
      uVar9 = puVar14[iVar11] & -1 << ((byte)uStack_d4 & 0x1f);
      while (uVar9 == 0) {
        iVar11 = iVar11 + 1;
        uVar12 = uVar12 + 0x20;
        if ((int)(((int)(uVar4 - 1) >> 0x1f & 0x1fU) + (uVar4 - 1)) >> 5 < iVar11)
        goto LAB_143893b7f;
        uVar9 = puVar14[iVar11];
      }
      uVar8 = (ulonglong)(-uVar9 & uVar9) * 2 | 1;
      lVar10 = 0x3f;
      if (uVar8 != 0) {
        for (; uVar8 >> lVar10 == 0; lVar10 = lVar10 + -1) {
        }
      }
      uStack_d4 = (int)lVar10 + -1 + uVar12;
      if ((int)uVar4 < (int)uStack_d4) {
LAB_143893b7f:
        uStack_d4 = uVar4;
      }
    }
    while( true ) {
      uVar4 = uStack_d4;
      if (((uStack_68._4_4_ == uStack_d4) && (local_70 == puVar2)) && (local_80 == plVar1)) break;
      lVar10 = (longlong)(int)uStack_68._4_4_ * 0x80 + *local_80;
      if (*(longlong *)(lVar10 + 0x70) == in_stack_00000028) {
        uVar6 = FUN_141f3c250();
        *(undefined8 *)(lVar10 + 0x18) = uVar6;
        plVar3 = (longlong *)(lVar10 + 0x20);
        local_e8 = 0;
        uVar12 = *(uint *)(lVar10 + 0x48);
        puVar14 = (uint *)(lVar10 + 0x30);
        uStack_e4 = 1;
        uStack_d4 = 0;
        iStack_d0 = 0;
        if (uVar12 != 0) {
          puVar15 = puVar14;
          if (*(uint **)(lVar10 + 0x40) != (uint *)0x0) {
            puVar15 = *(uint **)(lVar10 + 0x40);
          }
          uVar9 = *puVar15;
          iStack_d0 = 0;
          local_e8 = 0;
          while (uVar9 == 0) {
            local_e8 = local_e8 + 1;
            iStack_d0 = iStack_d0 + 0x20;
            if ((int)(((int)(uVar12 - 1) >> 0x1f & 0x1fU) + (uVar12 - 1)) >> 5 < local_e8)
            goto LAB_143893c78;
            uVar9 = puVar15[local_e8];
          }
          uStack_e4 = -uVar9 & uVar9;
          uVar8 = (ulonglong)uStack_e4 * 2 | 1;
          lVar5 = 0x3f;
          if (uVar8 != 0) {
            for (; uVar8 >> lVar5 == 0; lVar5 = lVar5 + -1) {
            }
          }
          uStack_d4 = (int)lVar5 + -1 + iStack_d0;
          if ((int)uVar12 < (int)uStack_d4) {
LAB_143893c78:
            uStack_d4 = uVar12;
          }
        }
        uVar9 = *(uint *)(lVar10 + 0x48);
        uStack_90 = CONCAT44(uStack_d4,0xffffffff);
        uStack_88 = CONCAT44(uStack_cc,iStack_d0);
        uStack_50 = CONCAT44(uStack_e4,local_e8);
        iVar11 = (int)uVar9 >> 5;
        uVar13 = uVar9 & 0xffffffe0;
        uStack_a0 = CONCAT44(uStack_e4,local_e8);
        puStack_98 = puVar14;
        local_58 = plVar3;
        puStack_48 = puVar14;
        uStack_40 = uStack_90;
        uStack_38 = uStack_88;
        uStack_d4 = uVar9;
        if (uVar9 != uVar12) {
          puVar15 = puVar14;
          if (*(uint **)(lVar10 + 0x40) != (uint *)0x0) {
            puVar15 = *(uint **)(lVar10 + 0x40);
          }
          uVar9 = puVar15[iVar11] & -1 << ((byte)uVar9 & 0x1f);
          while (uVar9 == 0) {
            iVar11 = iVar11 + 1;
            uVar13 = uVar13 + 0x20;
            if ((int)(((int)(uVar12 - 1) >> 0x1f & 0x1fU) + (uVar12 - 1)) >> 5 < iVar11)
            goto LAB_143893d40;
            uVar9 = puVar15[iVar11];
          }
          uVar8 = (ulonglong)(-uVar9 & uVar9) * 2 | 1;
          lVar5 = 0x3f;
          if (uVar8 != 0) {
            for (; uVar8 >> lVar5 == 0; lVar5 = lVar5 + -1) {
            }
          }
          uStack_d4 = (int)lVar5 + -1 + uVar13;
          if ((int)uVar12 < (int)uStack_d4) {
LAB_143893d40:
            uStack_d4 = uVar12;
          }
        }
        while( true ) {
          if ((uStack_90._4_4_ == uStack_d4) && (puStack_98 == puVar14)) break;
          plVar7 = (longlong *)FUN_141f51800((longlong)(int)uStack_90._4_4_ * 0x10 + *plVar3);
          if (plVar7 != (longlong *)0x0) {
            (**(code **)(*plVar7 + 0x560))(plVar7,lVar10);
          }
          uStack_90 = CONCAT44(uStack_90._4_4_,(uint)uStack_90 & ~uStack_a0._4_4_);
          FUN_140a52de0(&uStack_a0);
        }
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,(uint)uStack_68 & ~uStack_74);
      FUN_140a52de0(&iStack_78);
      uStack_d4 = uVar4;
    }
  }
  return;
}

