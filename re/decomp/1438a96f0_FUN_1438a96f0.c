// 1438a96f0  FUN_1438a96f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a96f0(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_1458a7460;
  if (0 < *(int *)(param_1 + 0x90)) {
    lVar1 = 0;
    do {
      (**(code **)(**(longlong **)(lVar1 + param_1[0x8f]) + 8))();
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 8;
    } while (iVar2 < *(int *)(param_1 + 0x90));
  }
  FUN_14271b410(param_1 + 0x48);
  FUN_14271b410(param_1 + 2);
  *param_1 = &PTR_FUN_1453f6468;
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x490);
  }
  return param_1;
}

