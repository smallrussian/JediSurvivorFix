// 1438aea40  FUN_1438aea40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438aea40(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = FUN_143a37dc0();
  if (cVar1 == '\0') {
    return 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x1d0);
  lVar2 = FUN_143ba26b0();
  if ((lVar2 != 0) && (lVar3 = FUN_143ba26b0(), lVar3 != 0)) {
    if ((*(int *)(lVar3 + 0x38) <= *(int *)(lVar2 + 0x38)) &&
       (*(longlong *)(*(longlong *)(lVar2 + 0x30) + (longlong)*(int *)(lVar3 + 0x38) * 8) ==
        lVar3 + 0x30)) goto LAB_1438aea9e;
  }
  lVar2 = 0;
LAB_1438aea9e:
  lVar4 = FUN_1439adac0(lVar4 + 0xf0,lVar2);
  if (lVar4 != 0) {
    lVar2 = FUN_143ba26b0();
    if ((*(int *)(lVar2 + 0x38) <= *(int *)(*(longlong *)(lVar4 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x30) + (longlong)*(int *)(lVar2 + 0x38) * 8)
        == lVar2 + 0x30)) {
      return lVar4;
    }
  }
  return 0;
}

