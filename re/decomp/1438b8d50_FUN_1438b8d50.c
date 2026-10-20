// 1438b8d50  FUN_1438b8d50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b8d50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_1432daf60();
  lVar1 = (**(code **)(*param_1 + 0x160))(param_1);
  if (lVar1 == 0) {
    return;
  }
  lVar2 = *(longlong *)(lVar1 + 0x98);
  if (lVar2 == 0) {
    if ((*(longlong *)(lVar1 + 0x30) == 0) ||
       (lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x30) + 0xb8), lVar2 == lVar1)) {
      lVar2 = 0;
      if (DAT_14650e0f0 != 0) {
        lVar2 = *(longlong *)(DAT_14650e0f0 + 0x98);
      }
    }
    else {
      lVar2 = *(longlong *)(lVar2 + 0x98);
    }
    if (lVar2 == 0) {
      return;
    }
  }
  FUN_143896dd0(lVar2,param_1);
  return;
}

