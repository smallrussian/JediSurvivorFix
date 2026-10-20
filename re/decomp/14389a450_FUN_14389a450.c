// 14389a450  FUN_14389a450  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a450(undefined8 *param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 *puVar1;
  undefined1 local_res8 [32];
  
  *param_1 = param_2;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 0x19) = 0;
  puVar1 = (undefined8 *)(**(code **)(*param_3 + 0x2c0))(param_3,local_res8,param_2);
  param_1[0x18] = *puVar1;
  return;
}

