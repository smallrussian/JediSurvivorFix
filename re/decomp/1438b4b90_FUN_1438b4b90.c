// 1438b4b90  FUN_1438b4b90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4b90(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*DAT_146a63748 + 0x90))();
  uVar2 = (**(code **)(*param_1 + 0x90))(param_1);
  FUN_1438bc1f0(L"EffectsQuality",uVar2,uVar1);
  return;
}

