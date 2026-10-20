// 14388a0a0  FUN_14388a0a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_14388a0a0(undefined8 *param_1)

{
  FUN_1434e91b0();
  *param_1 = &PTR_FUN_14589e828;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)((longlong)param_1 + 0xc4) < 0) {
    FUN_140a4add0(param_1 + 0x17,0,0);
  }
  if ((undefined2 *)param_1[0x17] != (undefined2 *)0x0) {
    *(undefined2 *)param_1[0x17] = 0;
  }
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0xca) = 0;
  FUN_142f7e6c0(param_1 + 0x1a);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}

