// 14388eef0  FUN_14388eef0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388eef0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = (**(code **)(*param_1 + 0x160))();
  if ((((lVar1 != 0) && (lVar1 = URsStreamingManager__Get_World_(lVar1), lVar1 != 0)) &&
      (lVar2 = FUN_141f52d60(param_1), lVar2 != 0)) &&
     (((lVar2 = FUN_143a32c10(lVar2), lVar2 != 0 && (*(longlong *)(lVar2 + 0x30) != 0)) &&
      (lVar1 = FUN_1438915e0(lVar1), lVar1 != 0)))) {
    FUN_14387e900(lVar1,param_1);
  }
  FUN_1432ca0b0(param_1);
  return;
}

