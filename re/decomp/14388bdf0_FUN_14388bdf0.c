// 14388bdf0  FUN_14388bdf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_14388bdf0(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x1e8) != 0) {
    FUN_141c537c0();
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  if (*(longlong *)(param_1 + 0x1d0) != 0) {
    FUN_141c537c0();
  }
  FUN_14388f580(param_1 + 400,0);
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 400) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x180) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x168) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x158) != 0) {
    FUN_141c537c0();
  }
  FUN_140a75210(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x218);
  }
  return param_1;
}

