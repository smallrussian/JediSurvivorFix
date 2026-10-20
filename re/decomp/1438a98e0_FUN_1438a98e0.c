// 1438a98e0  FUN_1438a98e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a98e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1458a8c28;
  param_1[5] = &PTR_LAB_1458a8e98;
  if (param_1[0xb] != 0) {
    FUN_141c537c0();
  }
  if (param_1[9] != 0) {
    FUN_141c537c0();
  }
  if (param_1[7] != 0) {
    FUN_141c537c0();
  }
  FUN_1439b6e80(param_1 + 5);
  FUN_141f32830(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x80);
  }
  return param_1;
}

