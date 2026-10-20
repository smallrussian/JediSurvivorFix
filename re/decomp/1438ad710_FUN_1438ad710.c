// 1438ad710  FUN_1438ad710  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ad710(longlong param_1)

{
  EnterCriticalSection(&DAT_146a64460);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = *(undefined8 *)(param_1 + 0x18);
  }
  if (*(undefined8 **)(param_1 + 0x18) != (undefined8 *)0x0) {
    **(undefined8 **)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (*(undefined8 **)(param_1 + 8) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(param_1 + 8))();
    *(undefined8 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001438ad779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(&DAT_146a64460);
  return;
}

