// 14388bc00  FUN_14388bc00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_14388bc00(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x288) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x278) != 0) {
    FUN_141c537c0();
  }
  FUN_140a62480(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x2a0);
  }
  return param_1;
}

