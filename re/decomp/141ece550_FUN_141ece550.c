// 141ece550  FUN_141ece550  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141ece550(undefined4 param_1,undefined1 param_2)

{
  longlong lVar1;
  undefined1 local_res18 [16];
  
  QueryPerformanceCounter(local_res18);
  FUN_141ed9430(DAT_146913600);
  QueryPerformanceCounter(local_res18);
  UEngine__ConditionalCollectGarbage_Rs_(param_1,param_2);
  lVar1 = DAT_146913600;
  (**(code **)(**(longlong **)(DAT_146913600 + 0x38) + 0x10))();
  LOCK();
  *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
  UNLOCK();
  return;
}

