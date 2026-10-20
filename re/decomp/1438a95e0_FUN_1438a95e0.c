// 1438a95e0  FUN_1438a95e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a95e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1458a7558;
  if (param_1[0x5f] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x5d] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x5b] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x59] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x56] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x54] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x52] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x50] != 0) {
    FUN_141c537c0();
  }
  FUN_140a62480(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x318);
  }
  return param_1;
}

