// 1438b3dc0  FUN_1438b3dc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438b3dc0(longlong param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x14e7) != '\0') {
    cVar1 = FUN_1439869b0();
    if (cVar1 != '\0') {
      cVar1 = FUN_143986600(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

