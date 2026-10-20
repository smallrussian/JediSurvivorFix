// 14389eb20  FUN_14389eb20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389eb20(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x9c)) {
    iVar1 = *(int *)(param_1 + 0xf8);
    if (iVar1 != 7) {
      if (*(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8) != (code *)0x0) {
        (**(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8))(param_1,7);
      }
      *(undefined4 *)(param_1 + 0xf8) = 7;
      if (DAT_146a62e68 != (code *)0x0) {
        (*DAT_146a62e68)(param_1,iVar1);
      }
      *(undefined8 *)(param_1 + 0x100) = 0;
    }
    return;
  }
  *(undefined1 *)(param_1 + 200) = 1;
  return;
}

