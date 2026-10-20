// 1438a9830  FUN_1438a9830  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438a9830(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_141c537c0();
  }
  FUN_141f32830(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x88);
  }
  return param_1;
}

