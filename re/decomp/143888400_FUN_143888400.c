// 143888400  FUN_143888400  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_143888400(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)*param_1;
  plVar1 = plVar5 + (int)param_1[1];
  do {
    if (plVar5 == plVar1) {
      return (longlong *)0x0;
    }
    lVar2 = *plVar5;
    if ((lVar2 != 0) && (cVar3 = FUN_1438780d0(lVar2), cVar3 == '\0')) {
      if (*(char *)(lVar2 + 0x286) != '\0') {
        return plVar5;
      }
      cVar3 = FUN_1438818d0(lVar2);
      cVar4 = FUN_14387cda0(lVar2);
      if (cVar3 != cVar4) {
        return plVar5;
      }
      cVar3 = FUN_1438818c0(lVar2);
      cVar4 = FUN_14387cd60(lVar2);
      if (cVar3 != cVar4) {
        return plVar5;
      }
    }
    plVar5 = plVar5 + 1;
  } while( true );
}

