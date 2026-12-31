// 14389cbe0  URsStreamingManager::TryCollectNow  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_14389cbe0(void)

{
  ulonglong uVar1;
  
  if (((DAT_146a62e1c == '\0') && (DAT_146a6b6c8 != 0)) &&
     (*(float *)(DAT_146a6b6c8 + 0xab8) <= DAT_14650d350 &&
      DAT_14650d350 != *(float *)(DAT_146a6b6c8 + 0xab8))) {
    return DAT_146a6b6c8 & 0xffffffffffffff00;
  }
  uVar1 = FUN_141eed260(0,0);
  if (((char)uVar1 != '\0') && (DAT_146a6b6c8 != 0)) {
    *(undefined4 *)(DAT_146a6b6c8 + 0xab8) = 0;
  }
  return uVar1;
}

