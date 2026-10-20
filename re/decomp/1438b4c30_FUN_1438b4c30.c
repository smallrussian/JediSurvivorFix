// 1438b4c30  FUN_1438b4c30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4c30(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*DAT_146a63718 + 0x90))();
  uVar2 = (**(code **)(*param_1 + 0x90))(param_1);
  FUN_1438bc1f0(L"PostProcessQuality",uVar2,uVar1);
  return;
}

