// 1438a86b0  FUN_1438a86b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a86b0(undefined8 *param_1)

{
  FUN_14287f2c0();
  *(undefined4 *)(param_1 + 9) = 0x40000000;
  *param_1 = &PTR_FUN_1458a8ee0;
  param_1[7] = 0;
  param_1[8] = 0;
  return param_1;
}

