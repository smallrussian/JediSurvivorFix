// 140e19cb0  RHICreateBuffer_FRWBuffer::Initialize  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void RHICreateBuffer_FRWBuffer__Initialize
               (undefined8 *param_1,int param_2,int param_3,undefined1 param_4,uint param_5,
               undefined8 param_6,undefined8 param_7)

{
  undefined1 auStack_b8 [32];
  uint local_98;
  undefined4 local_90;
  undefined8 *local_88;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_14675c458 ^ (ulonglong)auStack_b8;
  local_88 = &local_68;
  local_90 = 0x200;
  *(int *)(param_1 + 3) = param_2 * param_3;
  local_68 = 0;
  local_40 = 0;
  local_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  local_58 = 1;
  local_44 = 1;
  local_60 = param_7;
  local_30 = 0;
  local_98 = param_5 | 0x208;
  local_38 = param_6;
  (**(code **)(*DAT_146a132d8 + 0x4e8))(DAT_146a132d8,local_78,&DAT_146a06d00);
  FUN_140d52ef0(param_1,local_78);
  FUN_140d52250(local_78);
  local_98 = CONCAT31(local_98._1_3_,param_4);
  (**(code **)(*DAT_146a132d8 + 0x5e8))(DAT_146a132d8,local_78,&DAT_146a06d00,*param_1);
  FUN_140d52ef0(param_1 + 1,local_78);
  FUN_140d52250(local_78);
  local_90 = CONCAT31(local_90._1_3_,param_4);
  local_98 = param_2;
  (**(code **)(*DAT_146a132d8 + 0x508))(DAT_146a132d8,local_78,&DAT_146a06d00,*param_1);
  FUN_140d52ef0(param_1 + 2,local_78);
  FUN_140d52250(local_78);
  FUN_144ba54c0(local_28 ^ (ulonglong)auStack_b8);
  return;
}

