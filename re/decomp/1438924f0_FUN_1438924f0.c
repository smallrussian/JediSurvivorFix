// 1438924f0  FUN_1438924f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438924f0(longlong param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x208) != '\0') || (*(int *)(param_1 + 0x1f0) - 2U < 4)) {
    cVar1 = FUN_1438b3ff0(param_1 + 0x158);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

