// 1438a99b0  FUN_1438a99b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a99b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = param_1 + 0x20;
  EnterCriticalSection(lVar1);
  *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 5;
  if (lVar1 != 0) {
    LeaveCriticalSection(lVar1);
  }
  LOCK();
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  UNLOCK();
  if (*(longlong **)(param_1 + 0x98) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x98) + 0x10))();
  }
  return;
}

