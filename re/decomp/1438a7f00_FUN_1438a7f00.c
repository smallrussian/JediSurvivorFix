// 1438a7f00  FUN_1438a7f00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a7f00(undefined8 *param_1)

{
  FUN_141f487b0();
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_1450d7b50;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb) = 0x3ea3d70a;
  *(undefined4 *)(param_1 + 6) = 0x3f63d70a;
  *(undefined4 *)(param_1 + 8) = 0x3fbeb852;
  *(undefined4 *)(param_1 + 10) = 0x3f547ae1;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3d4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3be56042;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0x3fa147ae;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3c343958;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3f7e76c9;
  return param_1;
}

