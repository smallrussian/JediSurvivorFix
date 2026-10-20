// 14389e410  URsStreamingManager::TryRunGC  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void URsStreamingManager__TryRunGC(longlong param_1)

{
  char cVar1;
  
  cVar1 = TryCollectGarbage_Rs_wrapper_();
  if (cVar1 != '\0') {
    FRsStreamingGCState__SetPhase(param_1 + 0x1f8,2);
    *(undefined1 *)(param_1 + 0x207) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x209) = 1;
  return;
}

