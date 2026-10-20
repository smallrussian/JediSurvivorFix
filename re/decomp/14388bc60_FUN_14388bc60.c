// 14388bc60  FUN_14388bc60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_14388bc60(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_14589f160;
  if (DAT_146a62e28 == param_1) {
    DAT_146a62e28 = (undefined8 *)0x0;
  }
  if (param_1[0x16] != 0) {
    FUN_141c537c0();
  }
  *(undefined4 *)(param_1 + 0x15) = 0;
  if (param_1[0x14] != 0) {
    FUN_141c537c0();
  }
  FUN_14388f730(param_1 + 0xc,0);
  if (param_1[0x10] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0xc] != 0) {
    FUN_141c537c0();
  }
  if (param_1[10] != 0) {
    FUN_141c537c0();
  }
  if (param_1[2] != 0) {
    plVar1 = param_1 + 6;
    if ((longlong *)param_1[4] != (longlong *)0x0) {
      plVar1 = (longlong *)param_1[4];
    }
    (**(code **)(*plVar1 + 0x10))();
  }
  FUN_1439b6e80(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0xc0);
  }
  return param_1;
}

