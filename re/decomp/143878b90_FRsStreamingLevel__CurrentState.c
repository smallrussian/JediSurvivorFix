// 143878b90  FRsStreamingLevel::CurrentState  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 FRsStreamingLevel__CurrentState(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x180);
  while ((lVar1 = lVar2, lVar1 != 0 && (lVar1 != param_1))) {
    param_1 = lVar1;
    lVar2 = *(longlong *)(lVar1 + 0x180);
  }
  return *(undefined4 *)(param_1 + 0x128);
}

