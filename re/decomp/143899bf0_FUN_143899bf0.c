// 143899bf0  FUN_143899bf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143899bf0(longlong param_1,undefined8 *param_2)

{
  undefined1 local_res8 [8];
  undefined8 local_18;
  undefined4 local_10;
  
  local_18 = *(undefined8 *)(param_1 + 0x394);
  local_10 = *(undefined4 *)(param_1 + 0x39c);
  FUN_14389a6f0(local_18,&local_18);
  local_18 = *param_2;
  local_10 = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x394) = local_18;
  *(undefined4 *)(param_1 + 0x39c) = local_10;
  *(undefined1 *)(param_1 + 0x389) = 1;
  FUN_141120df0(param_1 + 0x3a0,local_res8,&local_18,0);
  return;
}

