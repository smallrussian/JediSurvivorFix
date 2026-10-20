// 1438bbdf0  FUN_1438bbdf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bbdf0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (((*(uint *)(param_1 + 0xa8) & 1) != (param_2 & 0xff)) &&
     (*(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xfffffffe | param_2 & 0xff,
     (param_2 & 1) == 0)) {
    lVar3 = *(longlong *)(param_1 + 0xb0);
    lVar1 = lVar3 + (longlong)*(int *)(param_1 + 0xb8) * 8;
    for (; lVar3 != lVar1; lVar3 = lVar3 + 8) {
      lVar2 = FUN_141f51800(lVar3);
      if (lVar2 != 0) {
        FUN_1432ca870(lVar2,0);
      }
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
    if (*(int *)(param_1 + 0xbc) != 0) {
      TArray<8_byte>__ResizeTo((longlong *)(param_1 + 0xb0),0,0);
      return;
    }
  }
  return;
}

