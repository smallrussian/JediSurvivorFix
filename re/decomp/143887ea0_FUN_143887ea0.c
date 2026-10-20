// 143887ea0  FUN_143887ea0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143887ea0(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  longlong lStack_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  longlong local_40;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_14675c458 ^ (ulonglong)auStack_a8;
  puVar1 = (undefined8 *)*param_1;
  local_48 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_38 = 0;
  local_88 = 0;
  lStack_80 = 0;
  *param_2 = *puVar1;
  local_78 = 0;
  local_60 = 0;
  local_58 = 0x8000000000;
  uStack_50 = 0xffffffff;
  local_40 = 0;
  local_30 = 0;
  FUN_140a4d4a0(param_2 + 1,puVar1 + 1);
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x80;
  *(undefined4 *)(param_2 + 10) = 0xffffffff;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  FUN_140acff00(param_2 + 4,&lStack_80);
  lVar4 = local_40;
  if (local_40 == 0) {
    *(undefined4 *)(param_2 + 0xb) = (undefined4)local_48;
  }
  if (param_2[0xc] != 0) {
    FUN_141c537c0();
  }
  param_2[0xc] = lVar4;
  *(undefined4 *)(param_2 + 0xd) = (undefined4)local_38;
  param_2[0xe] = local_30;
  local_40 = 0;
  local_38 = local_38 & 0xffffffff00000000;
  uVar2 = local_78 >> 0x20;
  local_78 = local_78 & 0xffffffff00000000;
  if ((int)uVar2 != 0) {
    FUN_140a5c200(&lStack_80,0,0);
  }
  uVar3 = local_58._4_4_;
  uStack_50 = 0xffffffff;
  local_58 = (ulonglong)local_58._4_4_ << 0x20;
  if (0x80 < uVar3) {
    local_58 = 0x8000000000;
    FUN_140a5b2e0(&local_70,0);
  }
  if (local_60 != 0) {
    FUN_141c537c0();
  }
  if (lStack_80 != 0) {
    FUN_141c537c0();
  }
  FUN_144ba54c0(local_28 ^ (ulonglong)auStack_a8);
  return;
}

