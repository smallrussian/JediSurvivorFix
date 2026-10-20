// 1438b3790  FUN_1438b3790  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b3790(void)

{
  if (DAT_146a63328 == (undefined8 *)0x0) {
    DAT_146a63328 = (undefined8 *)FUN_141aeba70(0x20);
    if (DAT_146a63328 != (undefined8 *)0x0) {
      *(undefined4 *)(DAT_146a63328 + 1) = 0xffffffff;
      *(undefined1 *)((longlong)DAT_146a63328 + 0xc) = 5;
      *DAT_146a63328 = &PTR_FUN_1458a74a8;
      DAT_146a63328[2] = 0;
      *(undefined1 *)(DAT_146a63328 + 3) = 1;
    }
    DAT_146a63330 = (undefined8 *)FUN_141aeba70(0x20);
    if (DAT_146a63330 != (undefined8 *)0x0) {
      *(undefined4 *)(DAT_146a63330 + 1) = 0xffffffff;
      *(undefined1 *)((longlong)DAT_146a63330 + 0xc) = 5;
      *DAT_146a63330 = &PTR_FUN_1458a74a8;
      DAT_146a63330[2] = 0;
      *(undefined1 *)(DAT_146a63330 + 3) = 0;
    }
    FUN_142df44b0(DAT_146a63328);
    FUN_142df44b0(DAT_146a63330);
    return;
  }
  return;
}

