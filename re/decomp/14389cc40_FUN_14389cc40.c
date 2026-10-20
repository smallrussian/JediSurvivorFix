// 14389cc40  FUN_14389cc40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389cc40(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x150);
  if (lVar1 == 0) {
    lVar1 = FUN_143415990();
    if (lVar1 == 0) goto LAB_14389cc73;
  }
  if (*(longlong *)(lVar1 + 0x170) != 0) {
    FUN_14389cca0(*(longlong *)(lVar1 + 0x170),param_1);
  }
LAB_14389cc73:
  FUN_143421240(param_1);
  return;
}

