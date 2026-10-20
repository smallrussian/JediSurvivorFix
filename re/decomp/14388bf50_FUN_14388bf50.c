// 14388bf50  FUN_14388bf50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_14388bf50(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x118) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x108) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0xe8) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    FUN_141c537c0();
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_141c537c0();
  }
  FUN_14388a1c0(param_1 + 0x60);
  FUN_14388a260(param_1 + 0x50);
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_141c537c0();
  }
  FUN_141f32830(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x128);
  }
  return param_1;
}

