// 143892480  FUN_143892480  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_143892480(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_141f51800(param_1 + 8);
  uVar4 = 0;
  if (lVar2 != 0) {
    lVar2 = URsStreamingManager__Get_World_(lVar2);
    uVar4 = 0;
    if (lVar2 != 0) {
      lVar3 = FUN_143ba1960();
      uVar4 = lVar3 + 0x30;
      if (((*(int *)(lVar3 + 0x38) <= *(int *)(*(longlong *)(lVar2 + 0x10) + 0x38)) &&
          (*(ulonglong *)
            (*(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x30) +
            (longlong)*(int *)(lVar3 + 0x38) * 8) == uVar4)) &&
         ((*(char *)(lVar2 + 0x208) != '\0' ||
          (uVar1 = *(int *)(lVar2 + 0x1f0) - 2, uVar4 = (ulonglong)uVar1, uVar1 < 4)))) {
        return uVar4 & 0xffffffffffffff00;
      }
    }
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}

