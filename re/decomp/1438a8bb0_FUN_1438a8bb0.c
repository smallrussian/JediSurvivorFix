// 1438a8bb0  FUN_1438a8bb0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a8bb0(undefined8 *param_1)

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
  if (param_1[0x88] != 0) {
    FUN_141c537c0();
  }
  FUN_14271ad60(param_1 + 0x55);
  if (param_1[0x52] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x50] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x4e] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x4c] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x4a] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0x48] != 0) {
    FUN_141c537c0();
  }
  FUN_14271b410(param_1 + 2);
  *param_1 = &PTR_FUN_1453f6468;
  return;
}

