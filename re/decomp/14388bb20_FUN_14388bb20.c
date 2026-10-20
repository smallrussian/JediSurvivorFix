// 14388bb20  FUN_14388bb20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_14388bb20(undefined8 *param_1,ulonglong param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_14589fa70;
  if (param_1[5] != 0) {
    LOCK();
    piVar1 = (int *)(param_1[5] + 0x48);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_141c14e60();
    }
  }
  *param_1 = &PTR_FUN_144d28888;
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x38);
  }
  return param_1;
}

