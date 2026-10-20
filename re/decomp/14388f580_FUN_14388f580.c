// 14388f580  FUN_14388f580  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388f580(longlong *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  uint *puVar7;
  int local_68;
  uint uStack_64;
  int iStack_54;
  int iStack_50;
  int local_40;
  uint uStack_3c;
  uint *puStack_38;
  uint local_30;
  int iStack_2c;
  int iStack_28;
  
  iVar2 = (int)param_1[5];
  puVar1 = (uint *)(param_1 + 2);
  local_68 = 0;
  uStack_64 = 1;
  iStack_54 = 0;
  iStack_50 = 0;
  if (iVar2 != 0) {
    puVar7 = puVar1;
    if ((uint *)param_1[4] != (uint *)0x0) {
      puVar7 = (uint *)param_1[4];
    }
    uVar3 = *puVar7;
    iStack_50 = 0;
    while (uVar3 == 0) {
      local_68 = local_68 + 1;
      iStack_50 = iStack_50 + 0x20;
      if ((int)((iVar2 + -1 >> 0x1f & 0x1fU) + iVar2 + -1) >> 5 < local_68) goto LAB_14388f637;
      uVar3 = puVar7[local_68];
    }
    uStack_64 = uVar3 & -uVar3;
    uVar4 = (ulonglong)uStack_64 * 2 | 1;
    lVar6 = 0x3f;
    if (uVar4 != 0) {
      for (; uVar4 >> lVar6 == 0; lVar6 = lVar6 + -1) {
      }
    }
    iStack_54 = (int)lVar6 + -1 + iStack_50;
    if (iVar2 < iStack_54) {
LAB_14388f637:
      iStack_54 = iVar2;
    }
  }
  local_40 = local_68;
  uStack_3c = uStack_64;
  local_30 = 0xffffffff;
  iStack_2c = iStack_54;
  iStack_28 = iStack_50;
  puStack_38 = puVar1;
  if (iStack_54 < iVar2) {
    do {
      lVar6 = (longlong)iStack_2c * 0x40 + *param_1;
      if (*(longlong *)(lVar6 + 0x28) != 0) {
        FUN_141c537c0();
      }
      if (*(longlong *)(lVar6 + 0x18) != 0) {
        FUN_141c537c0();
      }
      local_30 = local_30 & ~uStack_3c;
      FUN_140a52de0(&local_40);
    } while (iStack_2c < (int)puStack_38[6]);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(int *)((longlong)param_1 + 0xc) != param_2) {
    FUN_140a5c090(param_1,param_2,0);
  }
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  uVar3 = param_2 + 0x1fU & 0xffffffe0;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(undefined4 *)(param_1 + 5) = 0;
  if ((*(int *)((longlong)param_1 + 0x2c) < (int)uVar3) ||
     (0x80 < *(int *)((longlong)param_1 + 0x2c))) {
    uVar5 = 0x80;
    if (0x7f < (int)uVar3) {
      uVar5 = uVar3;
    }
    *(uint *)((longlong)param_1 + 0x2c) = uVar5;
    FUN_140a5b2e0(puVar1,0);
  }
  return;
}

