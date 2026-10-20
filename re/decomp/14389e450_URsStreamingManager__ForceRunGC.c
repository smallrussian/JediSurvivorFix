// 14389e450  URsStreamingManager::ForceRunGC  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void URsStreamingManager__ForceRunGC(longlong param_1)

{
  CollectGarbageInternal(0,0);
  FRsStreamingGCState__SetPhase(param_1 + 0x1f8,3);
  return;
}

