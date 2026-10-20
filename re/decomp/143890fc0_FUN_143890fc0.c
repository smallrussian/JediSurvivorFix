// 143890fc0  FUN_143890fc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143890fc0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1438b3c20(param_2);
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000143890fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x3d8))(param_1,param_2,param_3);
    return;
  }
  FUN_1438afee0(param_2);
  return;
}

