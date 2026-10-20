// 14388ff60  FUN_14388ff60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388ff60(longlong param_1,undefined1 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_141f51800(param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x00014388ff9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(uVar1,param_2,param_3);
  return;
}

