// 143889f10  FUN_143889f10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_143889f10(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_14589f1f0;
  FUN_141f48cd0(param_1 + 1);
  uVar1 = param_3[1];
  param_1[2] = *param_3;
  param_1[3] = uVar1;
  param_1[4] = param_3[2];
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *param_1 = &PTR_FUN_14589f240;
  return param_1;
}

