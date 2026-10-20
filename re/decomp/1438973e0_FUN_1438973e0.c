// 1438973e0  FUN_1438973e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438973e0(longlong param_1,longlong param_2)

{
  longlong local_res10 [3];
  
  local_res10[0] = param_2;
  FUN_140af0580(param_1 + 200,local_res10);
  *(undefined1 *)(local_res10[0] + 0x287) = 0;
  return;
}

