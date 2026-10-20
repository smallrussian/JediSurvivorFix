// 14388bed0  FUN_14388bed0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_14388bed0(longlong param_1,ulonglong param_2)

{
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_141c537c0();
  }
  FUN_140a4da20(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_141c537c0();
  }
  FUN_141f32830(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x88);
  }
  return param_1;
}

