// 1438aa050  FUN_1438aa050  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa050(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = (longlong)*(int *)(param_1 + 0x18) * 0x60 + lVar1;
  for (; lVar1 != lVar2; lVar1 = lVar1 + 0x60) {
    (**(code **)(*param_2 + 0x38))(param_2,lVar1,0,0);
  }
  return;
}

