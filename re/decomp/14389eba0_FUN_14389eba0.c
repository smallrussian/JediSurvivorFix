// 14389eba0  FUN_14389eba0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389eba0(longlong param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0xd8) - 7U & 0xfffffffa) == 0) && (*(int *)(param_1 + 0xd8) != 8)) {
    *(undefined1 *)(param_1 + 200) = 1;
  }
  iVar1 = *(int *)(param_1 + 0xf8);
  if (iVar1 != 1) {
    if (*(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8))(param_1,1);
    }
    *(undefined4 *)(param_1 + 0xf8) = 1;
    if (DAT_146a62e38 != (code *)0x0) {
      (*DAT_146a62e38)(param_1,iVar1);
    }
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  return;
}

