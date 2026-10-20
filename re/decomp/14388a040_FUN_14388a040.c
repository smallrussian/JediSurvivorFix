// 14388a040  FUN_14388a040  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_14388a040(undefined8 *param_1)

{
  FUN_141f487b0();
  *param_1 = &PTR_FUN_14589eef0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0x80;
  *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
  return param_1;
}

