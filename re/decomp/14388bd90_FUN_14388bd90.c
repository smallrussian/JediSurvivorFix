// 14388bd90  FUN_14388bd90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_14388bd90(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_141c537c0();
  }
  FUN_14388a3b0(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x68);
  }
  return param_1;
}

