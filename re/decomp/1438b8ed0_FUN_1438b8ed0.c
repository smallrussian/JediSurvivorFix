// 1438b8ed0  FUN_1438b8ed0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b8ed0(longlong param_1,longlong param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  
  if (param_3 == 1) {
    cVar1 = FUN_142e03af0(DAT_146a05024);
    bVar5 = cVar1 == '\0';
  }
  else {
    if (((((param_3 < 3) || (DAT_146a05024 == 0xf)) || (DAT_146a05024 == 0x18)) ||
        ((*(longlong *)(&DAT_146a06710 + (longlong)DAT_146a05024 * 0x14) == DAT_146a066f0 ||
         (DAT_146a05024 - 0x19U < 2)))) ||
       ((*(longlong *)(&DAT_146a06710 + (longlong)DAT_146a05024 * 0x14) == DAT_146a06708 ||
        (DAT_146a05024 == 0x30)))) goto LAB_1438b8f59;
    lVar4 = (longlong)DAT_146a05024 * 0x14;
    if ((*(uint *)(&DAT_146a06720 + lVar4) >> 1 & 1) == 0) {
      return;
    }
    bVar5 = (*(uint *)(&DAT_146a0671c + lVar4) >> 0x15 & 1) == 0;
  }
  if (!bVar5) {
    return;
  }
LAB_1438b8f59:
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    lVar4 = 0;
    do {
      lVar2 = param_1;
      if (*(longlong *)(param_1 + 0x70) != 0) {
        lVar2 = *(longlong *)(param_1 + 0x70);
      }
      if ((*(longlong *)(lVar2 + lVar4) == 0) && (*(longlong *)(lVar2 + 8 + lVar4) == 0)) {
        *(undefined8 *)(lVar2 + lVar4) = *(undefined8 *)(param_2 + 0x208);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x70;
    } while (iVar3 < *(int *)(param_1 + 0x78));
  }
  return;
}

