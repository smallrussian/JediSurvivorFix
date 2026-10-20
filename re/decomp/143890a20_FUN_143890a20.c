// 143890a20  FUN_143890a20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_143890a20(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 local_res8 [32];
  
  if (*(longlong *)(param_1 + 0x100) != 0) {
    puVar1 = (undefined8 *)FUN_143878cf0(*(longlong *)(param_1 + 0x100),local_res8);
    *param_2 = *puVar1;
    return param_2;
  }
  *param_2 = 0;
  return param_2;
}

