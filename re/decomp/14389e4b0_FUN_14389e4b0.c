// 14389e4b0  FUN_14389e4b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e4b0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    cVar2 = FUN_14387cba0(*(longlong *)(param_1 + 0xf8),1,0xc,1,1);
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x209) = 1;
      return;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0xf8);
  if ((lVar1 != 0) && ((*(int *)(lVar1 + 0x128) == 1 || (*(longlong *)(lVar1 + 0x38) == 0)))) {
    *(undefined8 *)(param_1 + 0xf8) = 0;
  }
  FUN_14388a4b0(param_1 + 0x1f0,3);
  return;
}

