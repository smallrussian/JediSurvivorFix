// 14388c230  FUN_14388c230  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c230(longlong param_1,longlong param_2)

{
  longlong local_res10 [3];
  
  local_res10[0] = param_2;
  TArray<8_byte>__AddUnique(param_1 + 200,local_res10);
  *(undefined1 *)(param_2 + 0x287) = 1;
  return;
}

