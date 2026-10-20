// 1438a96b0  FUN_1438a96b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438a96b0(longlong param_1,ulonglong param_2)

{
  FUN_140d20b50(param_1 + 0x10);
  FUN_142df0c20(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x20);
  }
  return param_1;
}

