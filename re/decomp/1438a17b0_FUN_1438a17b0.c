// 1438a17b0  FUN_1438a17b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a17b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1458a1968;
  FUN_142debdd0();
  FUN_140d20b50(param_1 + 2);
  FUN_142df0c20(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x18);
  }
  return param_1;
}

