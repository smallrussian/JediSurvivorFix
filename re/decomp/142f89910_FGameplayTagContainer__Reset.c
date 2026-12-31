// 142f89910  FGameplayTagContainer::Reset  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGameplayTagContainer__Reset(longlong param_1,ulonglong param_2)

{
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0xc) < (int)param_2) {
    TArray<8_byte>__ResizeTo(param_1,param_2,0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x1c) < (int)param_2) {
    TArray<8_byte>__ResizeTo(param_1 + 0x10,param_2 & 0xffffffff,0);
  }
  return;
}

