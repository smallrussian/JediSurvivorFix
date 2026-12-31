// 142203920  FD3D12 texture pool block destructor  (Ghidra pseudocode via REA, full analysis; types are guesses)

longlong FUN_142203920(longlong param_1,ulonglong param_2)

{
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_141c537c0();
  }
  FUN_14224cd20(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0xa8);
  }
  return param_1;
}

