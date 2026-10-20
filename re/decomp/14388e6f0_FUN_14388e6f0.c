// 14388e6f0  FUN_14388e6f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e6f0(longlong param_1)

{
  longlong *plVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 local_res8;
  int local_78;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined8 local_68;
  uint uStack_60;
  int iStack_5c;
  undefined1 local_58 [16];
  longlong *local_48;
  char local_40;
  char cStack_3f;
  longlong *local_38;
  int iStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined1 auStack_20 [16];
  undefined8 local_10;
  
  local_res8 = 0;
  iVar5 = FUN_140af0580(param_1 + 0x28,&local_res8);
  if (0 < iVar5) {
    plVar1 = (longlong *)(param_1 + 0x38);
    iVar5 = *(int *)(param_1 + 0x60);
    puStack_28 = (uint *)(param_1 + 0x48);
    iVar8 = 1;
    local_78 = 0;
    uStack_74 = 1;
    local_68._4_4_ = 0;
    uStack_60 = 0;
    if (iVar5 != 0) {
      puVar10 = puStack_28;
      if (*(uint **)(param_1 + 0x58) != (uint *)0x0) {
        puVar10 = *(uint **)(param_1 + 0x58);
      }
      uVar9 = *puVar10;
      local_78 = 0;
      uStack_60 = 0;
      while (uVar9 == 0) {
        local_78 = local_78 + 1;
        uStack_60 = uStack_60 + 0x20;
        if ((int)((iVar5 + -1 >> 0x1f & 0x1fU) + iVar5 + -1) >> 5 < local_78) goto LAB_14388e7c6;
        uVar9 = puVar10[local_78];
      }
      uStack_74 = uVar9 & -uVar9;
      uVar6 = (ulonglong)uStack_74 * 2 | 1;
      lVar3 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar3 == 0; lVar3 = lVar3 + -1) {
        }
      }
      local_68._4_4_ = (int)lVar3 + -1 + uStack_60;
      if (iVar5 < local_68._4_4_) {
LAB_14388e7c6:
        local_68._4_4_ = iVar5;
      }
    }
    auStack_20._4_4_ = local_68._4_4_;
    auStack_20._0_4_ = 0xffffffff;
    auStack_20._8_4_ = uStack_60;
    auStack_20._12_4_ = iStack_5c;
    iStack_30 = local_78;
    uStack_2c = uStack_74;
    local_40 = '\0';
    cStack_3f = '\0';
    local_10._0_4_ = SUB84(plVar1,0);
    local_10._4_4_ = (undefined4)((ulonglong)plVar1 >> 0x20);
    uStack_60 = 0xffffffff;
    iStack_5c = local_68._4_4_;
    iStack_70 = local_78;
    uStack_6c = uStack_74;
    local_58._8_4_ = (undefined4)local_10;
    local_58._0_8_ = auStack_20._8_8_;
    local_58._12_4_ = local_10._4_4_;
    bVar2 = local_68._4_4_ < *(int *)(param_1 + 0x60);
    local_48 = plVar1;
    local_38 = plVar1;
    local_10 = plVar1;
    local_68 = puStack_28;
    if (bVar2) {
      do {
        if ((*(longlong *)(*plVar1 + (longlong)iStack_5c * 0x18) == 0) ||
           (*(longlong *)(*plVar1 + 8 + (longlong)iStack_5c * 0x18) == 0)) {
          FUN_140c2dd70(local_58._8_8_);
          local_40 = '\x01';
        }
        uStack_60 = uStack_60 & ~uStack_6c;
        FUN_140a52de0(&iStack_70);
      } while (iStack_5c < (int)local_68[6]);
      if ((local_40 != '\0') && (cStack_3f != '\0')) {
        uVar9 = (int)local_48[1] - *(int *)((longlong)local_48 + 0x34);
        if (3 < uVar9) {
          uVar7 = (ulonglong)((uVar9 >> 1) + 7) * 2 | 1;
          uVar6 = (ulonglong)((uVar9 >> 1) + 8) * 2 | 1;
          lVar3 = 0x3f;
          if (uVar6 != 0) {
            for (; uVar6 >> lVar3 == 0; lVar3 = lVar3 + -1) {
            }
          }
          lVar4 = 0x3f;
          if (uVar7 != 0) {
            for (; uVar7 >> lVar4 == 0; lVar4 = lVar4 + -1) {
            }
          }
          iVar8 = 1 << (~(byte)((-0x20 - (int)lVar3) * 0x4000000 >> 0x1f) & (byte)lVar4 & 0x1f);
        }
        if ((0 < (int)uVar9) &&
           (((iVar5 = (int)local_48[9], iVar5 == 0 || (iVar5 < iVar8)) || (iVar8 < iVar5)))) {
          *(int *)(local_48 + 9) = iVar8;
          FUN_140c2cb60(local_48);
        }
      }
    }
  }
  return;
}

