// 140eeeba0  FUN_140eeeba0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_140eeeba0(void)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint *puVar5;
  int iVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 *puStack_48;
  uint uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 *puStack_30;
  uint uStack_28;
  uint uStack_24;
  undefined4 *puStack_20;
  uint uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 1;
  iStack_64 = 0;
  uStack_60 = 0;
  iVar6 = (int)DAT_14640f4f8;
  if (iVar6 != 0) {
    puVar5 = &DAT_14640f4e0;
    if (DAT_14640f4f0 != (uint *)0x0) {
      puVar5 = DAT_14640f4f0;
    }
    uVar1 = *puVar5;
    uStack_60 = 0;
    uStack_78._0_4_ = 0;
    while (uVar1 == 0) {
      uStack_78._0_4_ = (uint)uStack_78 + 1;
      uStack_60 = uStack_60 + 0x20;
      if ((int)((iVar6 + -1 >> 0x1f & 0x1fU) + iVar6 + -1) >> 5 < (int)(uint)uStack_78)
      goto LAB_140eeec61;
      uVar1 = puVar5[(int)(uint)uStack_78];
    }
    uStack_78._4_4_ = -uVar1 & uVar1;
    uVar4 = (ulonglong)uStack_78._4_4_ * 2 | 1;
    lVar2 = 0x3f;
    if (uVar4 != 0) {
      for (; uVar4 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    iStack_64 = (int)lVar2 + -1 + uStack_60;
    if (iVar6 < iStack_64) {
LAB_140eeec61:
      iStack_64 = iVar6;
    }
  }
  uStack_40 = 0xffffffff;
  iStack_3c = iStack_64;
  uStack_38 = CONCAT44(uStack_5c,uStack_60);
  puStack_30 = &DAT_14640f4d0;
  uStack_28 = (uint)uStack_78;
  uStack_24 = uStack_78._4_4_;
  puStack_20 = &DAT_14640f4e0;
  uStack_58 = 0x4640f4d0;
  uStack_54 = 1;
  uStack_50 = (uint)uStack_78;
  uStack_4c = uStack_78._4_4_;
  puStack_48 = &DAT_14640f4e0;
  iStack_64 = iVar6;
  uStack_10 = uStack_38;
  uStack_18 = uStack_40;
  iStack_14 = iStack_3c;
LAB_140eeecb2:
  if (((iStack_3c == iVar6) && (puStack_48 == &DAT_14640f4e0)) &&
     ((undefined8 *)CONCAT44(uStack_54,uStack_58) == &DAT_14640f4d0)) {
    return;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  iStack_68 = -1;
  uVar3 = FUN_140f02e60();
  FUN_141f523e0(uVar3,&uStack_78,1,0x10,0);
  do {
    iStack_68 = iStack_68 + 1;
    if ((int)uStack_70 <= iStack_68) break;
  } while (*(longlong *)(uStack_78 + (longlong)iStack_68 * 8) == 0);
  do {
    if ((iStack_68 < 0) || ((int)uStack_70 <= iStack_68)) break;
    puVar5 = (uint *)(*(longlong *)(uStack_78 + (longlong)iStack_68 * 8) + 0x6e0);
    *puVar5 = *puVar5 | 4;
    do {
      iStack_68 = iStack_68 + 1;
      if ((int)uStack_70 <= iStack_68) break;
    } while (*(longlong *)(uStack_78 + (longlong)iStack_68 * 8) == 0);
  } while( true );
  if (uStack_78 != 0) {
    FUN_141c537c0(uStack_78);
  }
  uStack_40 = uStack_40 & ~uStack_4c;
  FUN_140a52de0(&uStack_50);
  goto LAB_140eeecb2;
}

