// 14388e970  FUN_14388e970  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e970(longlong param_1)

{
  undefined8 local_18;
  undefined4 local_10;
  
  local_18 = *(undefined8 *)(param_1 + 0x394);
  local_10 = *(undefined4 *)(param_1 + 0x39c);
  *(undefined1 *)(param_1 + 0x389) = 0;
  FUN_14389a6f0(local_18,&local_18);
  return;
}

