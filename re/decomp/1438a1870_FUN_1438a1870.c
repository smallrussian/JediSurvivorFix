// 1438a1870  FUN_1438a1870  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a1870(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1458a2708;
  FUN_142debdd0();
  *param_1 = &PTR_FUN_14589fc18;
  if (param_1[4] != 0) {
    FUN_141c537c0();
  }
  FUN_140d52250(param_1 + 3);
  FUN_142df0c20(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x28);
  }
  return param_1;
}

