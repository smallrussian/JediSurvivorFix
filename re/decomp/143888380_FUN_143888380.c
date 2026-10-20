// 143888380  FUN_143888380  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_143888380(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  plVar1 = plVar4 + (int)param_1[1];
  while( true ) {
    if (plVar4 == plVar1) {
      return (longlong *)0x0;
    }
    lVar2 = *plVar4;
    if ((((lVar2 != 0) && (cVar3 = FUN_1438818f0(lVar2), cVar3 != '\0')) &&
        (cVar3 = FUN_14387cde0(lVar2), cVar3 == '\0')) &&
       (cVar3 = FUN_1438780d0(lVar2), cVar3 == '\0')) break;
    plVar4 = plVar4 + 1;
  }
  return plVar4;
}

