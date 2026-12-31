// 1438c05b0  AreaDoor::GetDistances  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8
AreaDoor__GetDistances
          (longlong param_1,longlong *param_2,longlong *param_3,undefined4 *param_4,float *param_5)

{
  if (*param_2 == *(longlong *)(param_1 + 0x250)) {
    *param_3 = *(longlong *)(param_1 + 600);
    *param_4 = *(undefined4 *)(param_1 + 0x268);
    *param_5 = *(float *)(param_1 + 0x26c) + *(float *)(param_1 + 0x268);
    return 1;
  }
  if (*param_2 == *(longlong *)(param_1 + 600)) {
    *param_3 = *(longlong *)(param_1 + 0x250);
    *param_4 = *(undefined4 *)(param_1 + 0x260);
    *param_5 = *(float *)(param_1 + 0x264) + *(float *)(param_1 + 0x260);
    return 1;
  }
  return 0;
}

