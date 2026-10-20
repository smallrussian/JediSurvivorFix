// 1438925b0  FUN_1438925b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438925b0(void)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_1438915e0();
  if (lVar2 != 0) {
    cVar1 = FUN_1438818f0(lVar2);
    if (cVar1 != '\0') {
      cVar1 = FUN_14387cde0(lVar2);
      if (cVar1 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}

