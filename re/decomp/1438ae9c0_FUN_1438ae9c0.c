// 1438ae9c0  FUN_1438ae9c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ae9c0(longlong param_1)

{
  FUN_142dce7f0();
                    /* WARNING: Could not recover jumptable at 0x0001438ae9de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x360))
            (*(longlong **)(param_1 + 0x18),param_1 + 0x20);
  return;
}

