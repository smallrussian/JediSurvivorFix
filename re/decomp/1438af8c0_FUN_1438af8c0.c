// 1438af8c0  FUN_1438af8c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 * FUN_1438af8c0(undefined4 *param_1)

{
  FUN_1438a57e0();
  if (DAT_146a645dc == '\0') {
    *param_1 = *DAT_146a63600;
    param_1[1] = *DAT_146a63618;
    param_1[2] = *DAT_146a63630;
    param_1[3] = *DAT_146a63648;
    param_1[4] = *DAT_146a63660;
    param_1[5] = *DAT_146a63678;
    param_1[6] = *DAT_146a63690;
    param_1[7] = *DAT_146a636a8;
    param_1[8] = *DAT_146a636c0;
    return param_1;
  }
  *param_1 = DAT_146a637b0;
  param_1[1] = DAT_146a637b4;
  param_1[2] = DAT_146a637b8;
  param_1[3] = DAT_146a637bc;
  param_1[4] = DAT_146a637c0;
  param_1[5] = DAT_146a637c4;
  param_1[6] = DAT_146a637c8;
  param_1[7] = DAT_146a637cc;
  param_1[8] = DAT_146a637d0;
  param_1[9] = DAT_146a637d4;
  param_1[10] = DAT_146a637d8;
  FUN_140acfe00(param_1 + 0xc,&DAT_146a637e0);
  FUN_140acfe00(param_1 + 0x10,&DAT_146a637f0);
  return param_1;
}

