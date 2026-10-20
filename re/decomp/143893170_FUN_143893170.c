// 143893170  FUN_143893170  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893170(longlong *param_1,longlong param_2)

{
  longlong local_res10 [3];
  
  local_res10[0] = param_2;
  TArray<8_byte>__AddUnique(param_1 + 0x13,local_res10);
  if (param_2 == param_1[0x20]) {
    (**(code **)(*param_1 + 0x398))(param_1);
  }
  if (param_2 == param_1[0x1f]) {
    (**(code **)(*param_1 + 0x3b8))(param_1);
  }
  return;
}

