// 1438b4b40  FUN_1438b4b40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4b40(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*DAT_146a636e8 + 0x90))();
  uVar2 = (**(code **)(*param_1 + 0x90))(param_1);
  FUN_1438bc1f0(L"AntiAliasingQuality",uVar2,uVar1);
  return;
}

