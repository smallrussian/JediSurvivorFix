// 1438b4410  FUN_1438b4410  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4410(void)

{
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  longlong local_28 [2];
  longlong local_18 [3];
  
  FUN_1438b2760();
  FUN_1438af8c0(&local_58);
  if (DAT_146a645dc == '\0') {
    FUN_1438bc390(&local_58,0);
  }
  else {
    DAT_146a637b4 = local_54;
    DAT_146a637b8 = local_50;
    DAT_146a637bc = local_4c;
    DAT_146a637c0 = local_48;
    DAT_146a637c4 = local_44;
    DAT_146a637c8 = local_40;
    DAT_146a637b0 = local_58;
    DAT_146a637cc = local_3c;
    DAT_146a637d0 = local_38;
    DAT_146a637d4 = local_34;
    DAT_146a637d8 = local_30;
    FUN_140acfe00(&DAT_146a637e0,local_28);
    FUN_140acfe00(&DAT_146a637f0,local_18);
  }
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  if (local_28[0] != 0) {
    FUN_141c537c0();
  }
  return;
}

