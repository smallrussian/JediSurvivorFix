// 14389e670  FUN_14389e670  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e670(longlong *param_1)

{
  char cVar1;
  
  if (*(char *)(param_1[0x2e] + 0x286) == '\0') {
    if ((param_1[0x20] != 0) && (param_1[0x20] != param_1[0x2e])) {
      cVar1 = FUN_14387cd60();
      if ((cVar1 != '\0') && (*(int *)(param_1[0x20] + 0x290) < 0xb)) goto LAB_14389e6d5;
    }
    (**(code **)(*param_1 + 0x370))(param_1);
    FUN_14388a4b0(param_1 + 0x3e,4);
    return;
  }
LAB_14389e6d5:
  *(undefined1 *)((longlong)param_1 + 0x209) = 1;
  return;
}

