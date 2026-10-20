// 143889f70  FUN_143889f70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_143889f70(undefined8 *param_1)

{
  FUN_143402e30();
  *param_1 = &PTR_FUN_14589ea98;
  param_1[5] = &PTR_LAB_14589eec0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1bc) = 0x80;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(byte *)((longlong)param_1 + 0x10a) = *(byte *)((longlong)param_1 + 0x10a) | 0x81;
  *(undefined1 *)(param_1 + 0x13) = 8;
  *(byte *)((longlong)param_1 + 0x109) = *(byte *)((longlong)param_1 + 0x109) | 0x20;
  *(byte *)((longlong)param_1 + 0x9a) = *(byte *)((longlong)param_1 + 0x9a) & 0xf7 | 2;
  return param_1;
}

