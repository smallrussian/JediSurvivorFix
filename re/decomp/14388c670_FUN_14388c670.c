// 14388c670  FUN_14388c670  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c670(longlong param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int local_a8;
  uint uStack_a4;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint uStack_74;
  int iStack_58;
  uint uStack_54;
  uint *local_50;
  uint uStack_48;
  uint uStack_44;
  undefined8 local_40;
  
  uStack_a4 = 1;
  local_a8 = 0;
  uVar3 = *(uint *)(param_1 + 0x1b8);
  puVar2 = (uint *)(param_1 + 0x1a0);
  uStack_94 = 0;
  iStack_90 = 0;
  if (uVar3 != 0) {
    puVar13 = puVar2;
    if (*(uint **)(param_1 + 0x1b0) != (uint *)0x0) {
      puVar13 = *(uint **)(param_1 + 0x1b0);
    }
    uVar12 = *puVar13;
    iStack_90 = 0;
    local_a8 = 0;
    while (uVar12 == 0) {
      lVar6 = (longlong)local_a8;
      iStack_90 = iStack_90 + 0x20;
      iVar11 = local_a8 + 1;
      bVar4 = (int)((uVar3 - 1) + ((int)(uVar3 - 1) >> 0x1f & 0x1fU)) >> 5 <= local_a8;
      local_a8 = iVar11;
      if (bVar4) goto LAB_14388c73b;
      uVar12 = puVar13[lVar6 + 1];
    }
    uStack_a4 = uVar12 ^ uVar12 - 1 & uVar12;
    uVar7 = (ulonglong)uStack_a4 * 2 | 1;
    lVar6 = 0x3f;
    if (uVar7 != 0) {
      for (; uVar7 >> lVar6 == 0; lVar6 = lVar6 + -1) {
      }
    }
    uStack_94 = (int)lVar6 + -1 + iStack_90;
    if ((int)uVar3 < (int)uStack_94) {
LAB_14388c73b:
      uStack_94 = uVar3;
    }
  }
  uStack_74 = *(uint *)(param_1 + 0x1b8);
  uStack_48 = 0xffffffff;
  uStack_44 = uStack_94;
  local_40 = CONCAT44(uStack_8c,iStack_90);
  uVar12 = uStack_74 & 0xffffffe0;
  iStack_58 = local_a8;
  uStack_54 = uStack_a4;
  local_50 = puVar2;
  if (uStack_74 != uVar3) {
    puVar13 = puVar2;
    if (*(uint **)(param_1 + 0x1b0) != (uint *)0x0) {
      puVar13 = *(uint **)(param_1 + 0x1b0);
    }
    uVar8 = puVar13[(int)uStack_74 >> 5] & -1 << ((byte)uStack_74 & 0x1f);
    iVar11 = (int)uStack_74 >> 5;
    while (uVar8 == 0) {
      uVar12 = uVar12 + 0x20;
      if ((int)((uVar3 - 1) + ((int)(uVar3 - 1) >> 0x1f & 0x1fU)) >> 5 <= iVar11)
      goto LAB_14388c800;
      uVar8 = puVar13[(longlong)iVar11 + 1];
      iVar11 = iVar11 + 1;
    }
    uVar7 = (ulonglong)(uVar8 - 1 & uVar8 ^ uVar8) * 2 | 1;
    lVar6 = 0x3f;
    if (uVar7 != 0) {
      for (; uVar7 >> lVar6 == 0; lVar6 = lVar6 + -1) {
      }
    }
    uStack_74 = (int)lVar6 + -1 + uVar12;
    if ((int)uVar3 < (int)uStack_74) {
LAB_14388c800:
      uStack_74 = uVar3;
    }
  }
  do {
    if ((uStack_44 == uStack_74) && (local_50 == puVar2)) {
      return;
    }
    piVar10 = (int *)((longlong)(int)uStack_44 * 0x40 + *(longlong *)(param_1 + 400));
    plVar5 = (longlong *)FUN_141f51800(piVar10);
    if (plVar5 == (longlong *)0x0) {
      if (*(longlong *)(piVar10 + 4) != 0) {
        LOCK();
        if (DAT_1464c5390 == 0) {
          DAT_1464c5390 = 0;
        }
        UNLOCK();
        if ((DAT_1464c5390 != piVar10[2]) || (*piVar10 != -1)) {
          lVar6 = FUN_141f3c250(piVar10 + 4);
          FUN_141f48cd0(piVar10,lVar6);
          if ((lVar6 != 0) || (DAT_146915d88 == '\0')) {
            LOCK();
            if (DAT_1464c5390 == 0) {
              DAT_1464c5390 = 0;
            }
            UNLOCK();
            piVar10[2] = DAT_1464c5390;
          }
          plVar5 = (longlong *)FUN_141f51800(piVar10);
          if (plVar5 != (longlong *)0x0) goto LAB_14388c8a9;
        }
      }
    }
    else {
LAB_14388c8a9:
      lVar6 = FUN_143b4ed00();
      if ((*(int *)(lVar6 + 0x38) <= *(int *)(plVar5[2] + 0x38)) &&
         (*(longlong *)(*(longlong *)(plVar5[2] + 0x30) + (longlong)*(int *)(lVar6 + 0x38) * 8) ==
          lVar6 + 0x30)) {
        puVar9 = *(undefined4 **)(piVar10 + 10);
        puVar1 = puVar9 + (longlong)piVar10[0xc] * 2;
        for (; puVar9 != puVar1; puVar9 = puVar9 + 2) {
          (**(code **)(*plVar5 + 0x598))
                    (plVar5,*puVar9,
                     *(undefined8 *)(*(longlong *)(param_1 + 0x180) + (longlong)(int)puVar9[1] * 8))
          ;
        }
      }
    }
    uStack_48 = uStack_48 & ~uStack_54;
    FUN_140a52de0(&iStack_58);
  } while( true );
}

