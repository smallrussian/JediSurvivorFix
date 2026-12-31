// 1438b8fb0  FLevelStreamingGCHelper::PrepareStreamedOutLevelsForGC (pre-GC listener)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438b8fb0(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  bVar1 = false;
  lVar7 = DAT_146a633a0 + (longlong)DAT_146a633a8 * 8;
  lVar6 = DAT_146a633a0;
  if (DAT_146a633a0 != lVar7) {
    do {
      cVar3 = FUN_141f55730(lVar6);
      if (cVar3 != '\0') {
        uVar4 = FUN_141f51800(lVar6);
        cVar3 = FUN_1438961e0(uVar4);
        if (cVar3 != '\0') {
          bVar1 = true;
        }
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != lVar7);
    if (bVar1) {
      bVar1 = false;
      DAT_14650d57c = DAT_14650d57c + 1;
      lVar7 = (longlong)(DAT_14650d570 + -1);
      if (-1 < DAT_14650d570 + -1) {
        lVar6 = lVar7 << 4;
        do {
          if (((*(int *)(lVar6 + 8 + DAT_14650d568) == 0) ||
              (*(longlong **)(lVar6 + DAT_14650d568) == (longlong *)0x0)) ||
             (cVar3 = (**(code **)(**(longlong **)(lVar6 + DAT_14650d568) + 0x50))(), cVar3 == '\0')
             ) {
            bVar1 = true;
          }
          lVar6 = lVar6 + -0x10;
          lVar7 = lVar7 + -1;
        } while (-1 < lVar7);
      }
      iVar2 = DAT_14650d570;
      DAT_14650d57c = DAT_14650d57c + -1;
      if ((bVar1) && (DAT_14650d57c < 1)) {
        iVar5 = 0;
        if (0 < DAT_14650d570) {
          lVar7 = 0;
          do {
            if (((*(int *)(lVar7 + 8 + DAT_14650d568) == 0) ||
                (*(longlong **)(lVar7 + DAT_14650d568) == (longlong *)0x0)) ||
               (cVar3 = (**(code **)(**(longlong **)(lVar7 + DAT_14650d568) + 0x28))(),
               cVar3 != '\0')) {
              FUN_140a5b6e0(&DAT_14650d568,iVar5,1,1);
            }
            else {
              iVar5 = iVar5 + 1;
              lVar7 = lVar7 + 0x10;
            }
          } while (iVar5 < DAT_14650d570);
        }
        _DAT_14650d578 = DAT_14650d570 * 2;
        if (_DAT_14650d578 < 3) {
          _DAT_14650d578 = 2;
        }
        if ((_DAT_14650d578 < iVar2) && (DAT_14650d574 != DAT_14650d570)) {
          FUN_140a5c200(&DAT_14650d568,DAT_14650d570,1);
        }
      }
    }
  }
  return;
}

