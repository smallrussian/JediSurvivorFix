// 1438a7600  FUN_1438a7600  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438a7600(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_142680720();
  local_a8 = param_2[2];
  uStack_a0 = param_2[3];
  local_20 = *(undefined4 *)(param_2 + 1);
  local_98 = param_2[4];
  uStack_90 = param_2[5];
  local_1c = *(undefined4 *)((longlong)param_2 + 0xcc);
  local_88 = param_2[6];
  uStack_80 = param_2[7];
  local_18 = *(undefined4 *)(param_2 + 0x1a);
  local_78 = param_2[8];
  uStack_70 = param_2[9];
  local_14 = *(undefined4 *)((longlong)param_2 + 0xd4);
  local_68 = param_2[10];
  uStack_60 = param_2[0xb];
  local_10 = *(undefined4 *)(param_2 + 0x1b);
  local_58 = param_2[0xc];
  uStack_50 = param_2[0xd];
  local_c = *(undefined4 *)(param_2 + 0x27);
  local_48 = param_2[0xe];
  uStack_40 = param_2[0xf];
  local_38 = *(undefined4 *)(param_2 + 0x10);
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x84);
  uStack_30 = *(undefined4 *)(param_2 + 0x11);
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x8c);
  local_28 = *param_2;
  FUN_1438b12e0(param_1,&local_a8);
  return param_1;
}

