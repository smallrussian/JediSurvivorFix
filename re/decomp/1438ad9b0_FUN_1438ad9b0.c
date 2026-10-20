// 1438ad9b0  FUN_1438ad9b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ad9b0(longlong param_1)

{
  FUN_1438ad9f0(param_1 + 0x10);
  LOCK();
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  UNLOCK();
  if (*(longlong **)(param_1 + 0x98) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001438ad9dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x98) + 0x10))();
    return;
  }
  return;
}

