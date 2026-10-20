// 1438bf980  FUN_1438bf980  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bf980(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (*(int *)(param_1 + 100) < 0) {
    TArray<8_byte>__ResizeTo(param_1 + 0x58,0,0);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x54) < 0) {
    FUN_140a5c200(param_1 + 0x48,0,0);
    return;
  }
  return;
}

