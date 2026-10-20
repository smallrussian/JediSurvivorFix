// 14388ff30  FUN_14388ff30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388ff30(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_141f51800(param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x00014388ff4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(uVar1,*(code **)(param_1 + 0x20));
  return;
}

