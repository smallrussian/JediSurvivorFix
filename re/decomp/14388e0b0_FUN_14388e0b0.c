// 14388e0b0  FUN_14388e0b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e0b0(longlong param_1)

{
  longlong lVar1;
  
  FUN_1436506e0(*(undefined8 *)(param_1 + 8),1);
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x328))();
  if (((DAT_146a62e1c == '\0') || (DAT_146a6b6c8 == 0)) ||
     (*(longlong **)(param_1 + 0x10) == (longlong *)0x0)) {
    return;
  }
  lVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  if (((lVar1 != 0) && (*(longlong *)(lVar1 + 0x140) != 0)) &&
     ((*(byte *)(*(longlong *)(lVar1 + 0x140) + 0x2d8) & 2) != 0)) {
    FUN_1439db150(DAT_146a6b6c8,1);
    return;
  }
  FUN_1439db150(DAT_146a6b6c8,0);
  return;
}

