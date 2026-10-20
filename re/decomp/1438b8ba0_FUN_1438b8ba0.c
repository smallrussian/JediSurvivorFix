// 1438b8ba0  FUN_1438b8ba0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b8ba0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar1 = FUN_1432d2be0();
  if ((lVar1 != 0) && (lVar1 = *(longlong *)(lVar1 + 0x20), lVar1 != 0)) {
    lVar2 = FUN_143be5ee0();
    if ((*(int *)(lVar2 + 0x38) <= *(int *)(*(longlong *)(lVar1 + 0x10) + 0x38)) &&
       ((*(longlong *)
          (*(longlong *)(*(longlong *)(lVar1 + 0x10) + 0x30) + (longlong)*(int *)(lVar2 + 0x38) * 8)
         == lVar2 + 0x30 && (*(longlong *)(lVar1 + 0xa0) != 0)))) {
      plVar3 = (longlong *)FUN_141b6af30();
      lVar1 = *plVar3;
      lVar2 = (longlong)(int)plVar3[1] * 0x58 + lVar1;
      for (; lVar1 != lVar2; lVar1 = lVar1 + 0x58) {
        TArray<8_byte>__AddUnique(param_2,lVar1);
      }
    }
  }
  return;
}

