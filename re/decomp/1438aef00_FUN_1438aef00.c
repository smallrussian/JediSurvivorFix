// 1438aef00  FUN_1438aef00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_1438aef00(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_1439869b0();
  if (cVar2 != '\0') {
    iVar3 = FUN_143984350();
    plVar1 = (longlong *)*param_1;
    if (((plVar1 != (longlong *)0x0) && (-1 < iVar3)) && (iVar3 < (int)plVar1[1])) {
      return *(longlong **)(*plVar1 + (longlong)iVar3 * 8);
    }
  }
  return param_1;
}

