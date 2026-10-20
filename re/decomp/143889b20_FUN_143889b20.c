// 143889b20  FUN_143889b20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 * FUN_143889b20(undefined4 *param_1,longlong param_2)

{
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[9] = 0;
  param_1[1] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  if ((int)param_1[9] < 0) {
    FUN_140a4add0(param_1 + 6,0,0);
  }
  if (*(undefined2 **)(param_1 + 6) != (undefined2 *)0x0) {
    **(undefined2 **)(param_1 + 6) = 0;
  }
  param_1[2] = 0;
  FUN_140c14da0(param_1,param_2);
  FUN_142f7e680(param_1 + 10,param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x70);
  return param_1;
}

