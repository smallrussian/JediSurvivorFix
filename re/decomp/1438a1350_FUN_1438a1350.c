// 1438a1350  FUN_1438a1350  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438a1350(longlong param_1)

{
  if (0 < *(int *)(param_1 + 0x1b0)) {
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    if (*(int *)(param_1 + 0x1b4) < 0) {
      TArray<8_byte>__ResizeTo(param_1 + 0x1a8,0,0);
    }
    return 1;
  }
  return 0;
}

