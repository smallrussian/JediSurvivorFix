// 143892560  FUN_143892560  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_143892560(void)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = FUN_1438915e0();
  if (lVar3 != 0) {
    cVar1 = FUN_1438818f0(lVar3);
    cVar2 = FUN_14387cde0(lVar3);
    return cVar1 != cVar2;
  }
  return false;
}

