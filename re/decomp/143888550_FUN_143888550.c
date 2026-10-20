// 143888550  FUN_143888550  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_143888550(longlong *param_1,undefined4 param_2,undefined8 param_3)

{
  longlong lVar1;
  int local_res8 [2];
  
  FUN_1438884a0(param_1,local_res8,param_2,param_3);
  if ((local_res8[0] != -1) && (lVar1 = (longlong)local_res8[0] * 0x80 + *param_1, lVar1 != 0)) {
    return lVar1 + 0x18;
  }
  lVar1 = FUN_143888260(param_1,param_2,param_3);
  return lVar1;
}

