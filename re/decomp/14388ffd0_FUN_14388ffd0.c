// 14388ffd0  FUN_14388ffd0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_14388ffd0(longlong param_1,undefined1 param_2,undefined8 param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_141f51800(param_1 + 0x18);
  if (lVar1 != 0) {
    (**(code **)(param_1 + 0x20))(lVar1,param_2,param_3);
    return 1;
  }
  return 0;
}

