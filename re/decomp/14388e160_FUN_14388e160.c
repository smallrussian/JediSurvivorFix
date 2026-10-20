// 14388e160  FUN_14388e160  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_14388e160(longlong param_1,longlong param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int local_88;
  uint uStack_84;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_60;
  uint uStack_5c;
  uint *local_58;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  ulonglong *local_40;
  undefined8 uStack_38;
  uint *puStack_30;
  uint uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  
  uStack_84 = 1;
  puVar2 = (ulonglong *)(param_1 + 0x218);
  local_88 = 0;
  uVar3 = *(uint *)(param_1 + 0x240);
  puVar1 = (uint *)(param_1 + 0x228);
  uStack_74 = 0;
  iStack_70 = 0;
  if (uVar3 != 0) {
    puVar10 = puVar1;
    if (*(uint **)(param_1 + 0x238) != (uint *)0x0) {
      puVar10 = *(uint **)(param_1 + 0x238);
    }
    uVar7 = *puVar10;
    local_88 = 0;
    iStack_70 = 0;
    while (uVar7 == 0) {
      local_88 = local_88 + 1;
      iStack_70 = iStack_70 + 0x20;
      if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < local_88)
      goto LAB_14388e228;
      uVar7 = puVar10[local_88];
    }
    uStack_84 = uVar7 & -uVar7;
    uVar6 = (ulonglong)uStack_84 * 2 | 1;
    lVar4 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar4 == 0; lVar4 = lVar4 + -1) {
      }
    }
    uStack_74 = (int)lVar4 + -1 + iStack_70;
    if ((int)uVar3 < (int)uStack_74) {
LAB_14388e228:
      uStack_74 = uVar3;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x240);
  uStack_50 = 0xffffffff;
  uStack_4c = uStack_74;
  local_48 = CONCAT44(uStack_6c,iStack_70);
  uStack_38 = CONCAT44(uStack_84,local_88);
  iVar8 = (int)uVar7 >> 5;
  uVar9 = uVar7 & 0xffffffe0;
  iStack_60 = local_88;
  uStack_5c = uStack_84;
  local_58 = puVar1;
  local_40 = puVar2;
  puStack_30 = puVar1;
  uStack_20 = local_48;
  uStack_28 = uStack_50;
  uStack_24 = uStack_4c;
  uStack_74 = uVar7;
  if (uVar7 != uVar3) {
    puVar10 = puVar1;
    if (*(uint **)(param_1 + 0x238) != (uint *)0x0) {
      puVar10 = *(uint **)(param_1 + 0x238);
    }
    uVar7 = puVar10[iVar8] & -1 << ((byte)uVar7 & 0x1f);
    while (uVar7 == 0) {
      iVar8 = iVar8 + 1;
      uVar9 = uVar9 + 0x20;
      if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < iVar8) goto LAB_14388e2f0;
      uVar7 = puVar10[iVar8];
    }
    uVar6 = (ulonglong)(-uVar7 & uVar7) * 2 | 1;
    lVar4 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar4 == 0; lVar4 = lVar4 + -1) {
      }
    }
    uStack_74 = (int)lVar4 + -1 + uVar9;
    if ((int)uVar3 < (int)uStack_74) {
LAB_14388e2f0:
      uStack_74 = uVar3;
    }
  }
  while ((uStack_4c != uStack_74 || (local_58 != puVar1))) {
    puVar5 = (ulonglong *)*puVar2;
    if (*(longlong *)(((ulonglong *)*puVar2)[(longlong)(int)uStack_4c * 2] + 0x98) == param_2)
    goto LAB_14388e35e;
    uStack_50 = uStack_50 & ~uStack_5c;
    FUN_140a52de0(&iStack_60);
  }
  puVar5 = puVar2;
  if ((DAT_146a62e1c != '\0') &&
     ((*(int *)(param_1 + 0xd0) != 0 || (*(int *)(param_1 + 0xf0) != 0)))) {
    return (ulonglong)puVar2 & 0xffffffffffffff00;
  }
LAB_14388e35e:
  return CONCAT71((int7)((ulonglong)puVar5 >> 8),1);
}

