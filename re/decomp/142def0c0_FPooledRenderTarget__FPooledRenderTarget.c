// 142def0c0  FPooledRenderTarget::FPooledRenderTarget  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 *
FPooledRenderTarget__FPooledRenderTarget(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0x101;
  local_10 = 0x10001;
  local_38 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 1;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = param_3;
  *param_1 = &PTR_FUN_14551fa18;
  uVar1 = param_2[1];
  local_14 = 1;
  param_1[0x12] = *param_2;
  param_1[0x13] = uVar1;
  uVar1 = param_2[3];
  param_1[0x14] = param_2[2];
  param_1[0x15] = uVar1;
  uVar1 = param_2[5];
  param_1[0x16] = param_2[4];
  param_1[0x17] = uVar1;
  param_1[0x18] = param_2[6];
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x19] = 0;
  local_24 = 0;
  uStack_1c = 0x100000000;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0xd4) = 0x100;
  local_34 = 0;
  uStack_2c = 0;
  FUN_14161b240(param_1 + 0x1d,L"Passthrough",&local_38,0,1);
  return param_1;
}

