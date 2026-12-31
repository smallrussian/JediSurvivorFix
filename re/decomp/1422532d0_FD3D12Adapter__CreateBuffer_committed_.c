// 1422532d0  FD3D12Adapter::CreateBuffer_committed_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12Adapter__CreateBuffer_committed_
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,longlong param_8,
               undefined8 param_9,undefined4 param_10)

{
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_e8;
  if (param_8 == 0) {
    FUN_144ba54c0(local_18 ^ (ulonglong)auStack_e8);
    return;
  }
  local_78 = param_7;
  local_58 = param_10;
  local_98 = 1;
  local_a0 = param_9;
  local_a8 = param_8;
  uStack_6c = 0x10001;
  uStack_68 = 0;
  local_b0 = 0;
  local_b8 = param_6;
  local_c0 = param_5;
  uStack_80 = 0;
  local_88 = 1;
  local_50 = CONCAT44(uStack_84,1);
  uStack_70 = 1;
  uStack_38 = 0x1000100000001;
  uStack_64 = 1;
  uStack_48 = 0;
  uStack_5c = 1;
  local_40 = param_7;
  local_20 = CONCAT44(uStack_54,param_10);
  local_30 = 0;
  uStack_2c = 1;
  uStack_28 = 0;
  uStack_24 = 1;
  local_c8 = param_4;
  FD3D12Adapter__CreateCommittedResource(param_1,&local_50,param_3,param_2);
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_e8);
  return;
}

