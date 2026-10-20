// 1438a9490  FUN_1438a9490  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a9490(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1458a9e08;
  FUN_141c326f0(param_1[0x13]);
  param_1[0x13] = 0;
  FUN_1438a87e0(param_1 + 2);
  *param_1 = &PTR_LAB_144d31ff0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0xb0);
  }
  return param_1;
}

