// 141ec89b0  PerformReachabilityAnalysisOnObjects (parallel)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141ec89b0(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_238 [32];
  undefined1 auStack_218 [8];
  undefined1 *puStack_210;
  longlong lStack_208;
  undefined1 **ppuStack_200;
  longlong lStack_1f8;
  undefined8 uStack_1b0;
  undefined1 auStack_168 [40];
  longlong lStack_140;
  undefined8 uStack_138;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  longlong lStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong uStack_18;
  
  uStack_18 = DAT_14675c458 ^ (ulonglong)auStack_238;
  if (DAT_146913838 == 0) {
    DAT_146913838 = FUN_141edb3f0();
  }
  puStack_210 = auStack_218;
  ppuStack_200 = &puStack_210;
  uStack_1b0 = 0;
  lStack_208 = DAT_146913838;
  lStack_1f8 = DAT_146913838;
  InitializeCriticalSection(auStack_168);
  SetCriticalSectionSpinCount(auStack_168,4000);
  lStack_140 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  lStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0x20;
  FUN_141ecef00(&puStack_210,param_2);
  if (lStack_28 != 0) {
    FUN_141c537c0();
  }
  if (lStack_140 != 0) {
    FUN_141c537c0();
  }
  DeleteCriticalSection(auStack_168);
  FUN_144ba54c0(uStack_18 ^ (ulonglong)auStack_238);
  return;
}

