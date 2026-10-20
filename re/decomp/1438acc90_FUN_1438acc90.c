// 1438acc90  FUN_1438acc90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438acc90(longlong param_1,undefined4 param_2)

{
  undefined1 auStack_148 [32];
  undefined4 local_128;
  undefined4 local_120;
  undefined1 local_118 [16];
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_148;
  if ((*(longlong *)(param_1 + 0x10) != 0) || (*(longlong *)(param_1 + 0x18) != 0)) {
    local_108 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0x3f800000;
    local_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0x3f800000;
    local_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0x3f800000;
    local_d8 = 0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0x3f800000;
    local_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0x3f800000;
    local_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0x3f800000;
    local_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0x3f800000;
    local_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0x3f800000;
    FUN_143661a90(param_2,0,param_1);
    if (*(longlong *)(param_1 + 0x28) == 0) {
      local_120 = 1;
      local_128 = 2;
      (**(code **)(*DAT_146a132d8 + 0x108))(DAT_146a132d8,local_118,&local_108,&DAT_146a53820);
      FUN_140d52ef0(param_1 + 0x28,local_118);
      FUN_140d52250(local_118);
    }
    else {
      (**(code **)(*DAT_146a132d8 + 0x110))();
    }
  }
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_148);
  return;
}

