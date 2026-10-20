// 14389e620  FUN_14389e620  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e620(longlong *param_1)

{
  char cVar1;
  
  cVar1 = FUN_14387cd60(param_1[0x2e]);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x378))(param_1);
    FUN_14388a4b0(param_1 + 0x3e,5);
    return;
  }
  *(undefined1 *)((longlong)param_1 + 0x209) = 1;
  return;
}

