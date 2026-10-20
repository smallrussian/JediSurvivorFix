// 14388d270  FUN_14388d270  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388d270(longlong param_1)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fc);
  *pbVar1 = *pbVar1 | 0x80;
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x318))();
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  FUN_14101a5a0(&DAT_14650e2d8,*(undefined8 *)(param_1 + 8),uVar2);
  FUN_14388c4b0(param_1 + 0x108);
  return;
}

