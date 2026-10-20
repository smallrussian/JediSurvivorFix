// 143893e30  FUN_143893e30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893e30(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong local_res10 [3];
  
  local_res10[0] = param_2;
  FUN_140af0580(param_1 + 0x11,local_res10);
  FUN_14387e930(param_1 + 0x17,local_res10,1);
  lVar1 = local_res10[0];
  if (local_res10[0] == param_1[0x20]) {
    (**(code **)(*param_1 + 0x390))(param_1);
  }
  if (lVar1 == param_1[0x1f]) {
    (**(code **)(*param_1 + 0x3b0))(param_1);
  }
  if (*(char *)(*(longlong *)(lVar1 + 0x28) + 200) != '\0') {
    FUN_140c03bf0(param_1 + 0x4d);
  }
  return;
}

