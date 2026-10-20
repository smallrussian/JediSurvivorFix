// 143898600  FUN_143898600  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143898600(longlong param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int local_b8;
  uint uStack_b4;
  uint *puStack_b0;
  uint local_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  undefined8 local_90;
  undefined8 local_88;
  int iStack_80;
  uint uStack_7c;
  uint *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *local_60;
  undefined8 uStack_58;
  uint *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (0 < *(int *)(param_1 + 0x340) - *(int *)(param_1 + 0x36c)) {
    local_98 = 0;
    local_90 = 0;
    FUN_140a4add0(&local_98,0x15,0);
    uVar5 = local_90 & 0xffffffff;
    iVar7 = (int)local_90 + 0x15;
    local_90 = CONCAT44(local_90._4_4_,iVar7);
    if (local_90._4_4_ < iVar7) {
      FUN_140a4ad40(&local_98,uVar5,0);
    }
    FUN_141c2e2c0(local_98,L"Forced Visible Areas",0x2a);
    FUN_1439dc520();
    FUN_143a06020(param_2);
    plVar2 = (longlong *)(param_1 + 0x338);
    local_b8 = 0;
    uVar3 = *(uint *)(param_1 + 0x360);
    puVar1 = (uint *)(param_1 + 0x348);
    uStack_b4 = 1;
    uStack_a4 = 0;
    iStack_a0 = 0;
    if (uVar3 != 0) {
      puVar9 = puVar1;
      if (*(uint **)(param_1 + 0x358) != (uint *)0x0) {
        puVar9 = *(uint **)(param_1 + 0x358);
      }
      uVar6 = *puVar9;
      local_b8 = 0;
      iStack_a0 = 0;
      while (uVar6 == 0) {
        local_b8 = local_b8 + 1;
        iStack_a0 = iStack_a0 + 0x20;
        if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < local_b8)
        goto LAB_143898787;
        uVar6 = puVar9[local_b8];
      }
      uStack_b4 = uVar6 & -uVar6;
      uVar5 = (ulonglong)uStack_b4 * 2 | 1;
      lVar4 = 0x3f;
      if (uVar5 != 0) {
        for (; uVar5 >> lVar4 == 0; lVar4 = lVar4 + -1) {
        }
      }
      uStack_a4 = (int)lVar4 + -1 + iStack_a0;
      if ((int)uVar3 < (int)uStack_a4) {
LAB_143898787:
        uStack_a4 = uVar3;
      }
    }
    uVar6 = *(uint *)(param_1 + 0x360);
    uStack_70 = CONCAT44(uStack_a4,0xffffffff);
    local_68 = CONCAT44(uStack_9c,iStack_a0);
    uStack_58 = CONCAT44(uStack_b4,local_b8);
    local_a8 = -1 << ((byte)uVar6 & 0x1f);
    iVar7 = (int)uVar6 >> 5;
    uVar8 = uVar6 & 0xffffffe0;
    iStack_80 = local_b8;
    uStack_7c = uStack_b4;
    puStack_b0 = puVar1;
    uStack_a4 = uVar6;
    local_78 = puVar1;
    local_60 = plVar2;
    puStack_50 = puVar1;
    uStack_48 = uStack_70;
    uStack_40 = local_68;
    local_88 = plVar2;
    if (uVar6 != uVar3) {
      puVar9 = puVar1;
      if (*(uint **)(param_1 + 0x358) != (uint *)0x0) {
        puVar9 = *(uint **)(param_1 + 0x358);
      }
      uVar6 = puVar9[iVar7] & local_a8;
      while (uVar6 == 0) {
        iVar7 = iVar7 + 1;
        uVar8 = uVar8 + 0x20;
        if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < iVar7)
        goto LAB_14389884e;
        local_a8 = 0xffffffff;
        uVar6 = puVar9[iVar7];
      }
      uVar5 = (ulonglong)(-uVar6 & uVar6) * 2 | 1;
      lVar4 = 0x3f;
      if (uVar5 != 0) {
        for (; uVar5 >> lVar4 == 0; lVar4 = lVar4 + -1) {
        }
      }
      uStack_a4 = (int)lVar4 + -1 + uVar8;
      uVar6 = uStack_a4;
      if ((int)uVar3 < (int)uStack_a4) {
LAB_14389884e:
        uStack_a4 = uVar3;
        uVar6 = uVar3;
      }
    }
    while( true ) {
      if (((uStack_70._4_4_ == uVar6) && (local_78 == puVar1)) && (local_88 == plVar2)) break;
      FUN_141d55b60((longlong)(int)uStack_70._4_4_ * 0x10 + *local_88,&local_b8);
      FUN_1439dc520();
      FUN_143a06020(param_2);
      if (CONCAT44(uStack_b4,local_b8) != 0) {
        FUN_141c537c0();
      }
      uStack_70 = CONCAT44(uStack_70._4_4_,(uint)uStack_70 & ~uStack_7c);
      FUN_140a52de0(&iStack_80);
      param_4 = param_4 + 0xc;
    }
    param_4 = param_4 + 0x18;
    if (local_98 != 0) {
      FUN_141c537c0();
    }
  }
  FUN_143897410(param_1,param_2,param_3,param_4);
  return;
}

