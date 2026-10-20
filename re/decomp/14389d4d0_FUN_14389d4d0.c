// 14389d4d0  FUN_14389d4d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d4d0(longlong param_1)

{
  byte *pbVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  
  if ((*(byte *)(*(longlong *)(param_1 + 8) + 0x1fc) & 0x40) == 0) {
    local_18 = FUN_1438796a0(*(undefined8 *)(param_1 + 0x10));
    local_28 = *(undefined8 *)(param_1 + 8);
    local_20 = 0;
    local_10 = 0;
    FUN_143640270(&local_28);
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fc);
    *pbVar1 = *pbVar1 | 0x40;
  }
  FUN_14388c4b0(param_1 + 0x108);
  return;
}

