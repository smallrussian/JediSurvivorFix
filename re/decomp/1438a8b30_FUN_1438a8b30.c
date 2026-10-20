// 1438a8b30  FUN_1438a8b30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a8b30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_14544aa38;
  EnterCriticalSection(&DAT_146a64460);
  if (param_1[2] != 0) {
    *(undefined8 *)(param_1[2] + 8) = param_1[3];
  }
  if ((undefined8 *)param_1[3] != (undefined8 *)0x0) {
    *(undefined8 *)param_1[3] = param_1[2];
  }
  param_1[2] = 0;
  param_1[3] = 0;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)param_1[1])();
    param_1[1] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001438a8ba3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(&DAT_146a64460);
  return;
}

