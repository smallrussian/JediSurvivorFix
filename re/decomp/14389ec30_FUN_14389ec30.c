// 14389ec30  FUN_14389ec30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389ec30(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    uVar1 = FUN_141f52d60();
    cVar2 = FUN_141efd4f0(uVar1);
    if (cVar2 != '\0') {
      cVar2 = FUN_14364a060(*(undefined8 *)(param_1 + 8));
      if (cVar2 != '\0') {
        uVar1 = FUN_141f52d60(*(undefined8 *)(param_1 + 8));
        lVar3 = FUN_141f52030(uVar1);
        if (lVar3 != 0) {
          _guard_check_icall(lVar3);
          FUN_141ed5740(lVar3);
          FUN_141ed5660(lVar3);
        }
        FUN_14389a850(param_1 + 0xf8,5);
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 200) = 1;
  return;
}

