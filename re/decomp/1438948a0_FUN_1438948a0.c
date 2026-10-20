// 1438948a0  FUN_1438948a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438948a0(longlong *param_1,longlong param_2)

{
  longlong local_res10 [3];
  
  local_res10[0] = param_2;
  FUN_14387e930(param_1 + 0x17,local_res10,1);
  if (param_2 == param_1[0x20]) {
    (**(code **)(*param_1 + 0x388))(param_1);
  }
  if (param_2 == param_1[0x1f]) {
    (**(code **)(*param_1 + 0x3a8))(param_1);
  }
  if (*(char *)(*(longlong *)(param_2 + 0x28) + 200) != '\0') {
    FUN_140c03bf0(param_1 + 0x43);
  }
  return;
}

