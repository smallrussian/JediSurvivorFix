// 1438899a0  FUN_1438899a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438899a0(undefined8 *param_1)

{
  FUN_143a262f0();
  *param_1 = &PTR_FUN_14589e148;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  (**(code **)(*(longlong *)param_1[0x4d] + 0x668))((longlong *)param_1[0x4d],DAT_146a43b18,1);
  *(byte *)(param_1[0x4d] + 0x2d5) = *(byte *)(param_1[0x4d] + 0x2d5) | 0x20;
  *(uint *)((longlong)param_1 + 0x25c) = *(uint *)((longlong)param_1 + 0x25c) | 1;
  *(undefined2 *)((longlong)param_1 + 0x255) = 0xffa5;
  *(undefined1 *)((longlong)param_1 + 0x254) = 0;
  *(undefined1 *)((longlong)param_1 + 599) = 0xff;
  return param_1;
}

