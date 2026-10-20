// 1438c0620  FUN_1438c0620  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c0620(longlong param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  
  iVar2 = DAT_146a633a8;
  lVar5 = DAT_146a633a0;
  iVar8 = DAT_146a633a8;
  if (DAT_146a633a8 != 0) {
    iVar8 = 0;
    iVar6 = 0;
    cVar3 = FUN_141f55730(DAT_146a633a0);
    if ((cVar3 == '\0') || (lVar5 = FUN_141f51800(lVar5), lVar5 == param_1)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 1;
      iVar8 = 0;
    }
    do {
      iVar1 = iVar6;
      do {
        iVar1 = iVar1 + 1;
        if (iVar2 <= iVar1) break;
        lVar5 = DAT_146a633a0 + (longlong)iVar1 * 8;
        cVar3 = FUN_141f55730(lVar5);
        if ((cVar3 == '\0') || (lVar5 = FUN_141f51800(lVar5), lVar5 == param_1)) {
          bVar4 = 0;
        }
        else {
          bVar4 = 1;
        }
      } while (bVar7 == bVar4);
      if (bVar7 != 0) {
        if (iVar8 != iVar6) {
          memmove(DAT_146a633a0 + (longlong)iVar8 * 8,DAT_146a633a0 + (longlong)iVar6 * 8,
                  (longlong)(iVar1 - iVar6) << 3);
        }
        iVar8 = iVar8 + (iVar1 - iVar6);
      }
      bVar7 = bVar7 ^ 1;
      iVar6 = iVar1;
    } while (iVar1 < iVar2);
  }
  DAT_146a633a8 = iVar8;
  return;
}

