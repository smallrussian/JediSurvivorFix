// 1438bad80  FUN_1438bad80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bad80(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x480);
  *(int *)(param_1 + 0x480) = iVar1 + 1;
  if (*(int *)(param_1 + 0x484) < iVar1 + 1) {
    FUN_140eb8030((longlong *)(param_1 + 0x478),iVar1,1);
  }
  *(undefined8 **)(*(longlong *)(param_1 + 0x478) + (longlong)iVar1 * 8) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001438badd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_2)(param_2);
  return;
}

