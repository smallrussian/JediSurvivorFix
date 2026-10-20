// 1438c39f0  FUN_1438c39f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c39f0(void)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar1 = DAT_146a633a0 + (longlong)DAT_146a633a8 * 8;
  for (lVar4 = DAT_146a633a0; lVar4 != lVar1; lVar4 = lVar4 + 8) {
    cVar2 = FUN_141f55730(lVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_141f51800(lVar4);
      FUN_1438a1350(uVar3);
    }
  }
  return;
}

