// 1438a9970  FUN_1438a9970  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438a9970(longlong param_1,ulonglong param_2)

{
  FUN_140aa0d80(param_1 + 0x38);
  FUN_141f32830(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x50);
  }
  return param_1;
}

