// 1438c0570  FUN_1438c0570  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c0570(longlong param_1)

{
  char cVar1;
  
  if (*(longlong *)(param_1 + 0x98) == 0) {
    return;
  }
  cVar1 = FUN_143892280();
  if (cVar1 != '\0') {
    FUN_1438956f0();
    return;
  }
  FUN_14389cc80(*(undefined8 *)(param_1 + 0x98));
  return;
}

