// 141ee2930  FRealtimeGC::PerformReachabilityAnalysis  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141ee2930(longlong *param_1,undefined4 param_2,byte param_3,uint param_4)

{
  int iVar1;
  longlong *plVar2;
  bool bVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 local_res8 [8];
  undefined1 local_48 [16];
  
  uVar4 = DAT_1468679f4;
  DAT_1468679f4 = 1;
  if (DAT_146913838 == 0) {
    DAT_146913838 = FUN_141edb3f0();
  }
  plVar7 = (longlong *)FUN_141ee2c10(DAT_146913838);
  uVar10 = 0;
  if (plVar7 == (longlong *)0x0) {
    plVar7 = (longlong *)FUN_141aeba70(0x20);
    if (plVar7 == (longlong *)0x0) {
      plVar7 = (longlong *)0x0;
    }
    else {
      *plVar7 = 0;
      plVar7[1] = 0;
      plVar7[2] = 0;
      plVar7[3] = 0;
    }
  }
  lVar11 = DAT_146912968;
  LOCK();
  DAT_14691360c = 0;
  UNLOCK();
  if ((DAT_146912968 != 0) && (*(int *)(DAT_146912968 + 0xc) <= DAT_146915e64)) {
    iVar1 = (int)plVar7[1];
    *(int *)(plVar7 + 1) = iVar1 + 1;
    if (*(int *)((longlong)plVar7 + 0xc) < iVar1 + 1) {
      FUN_140a5bb30(plVar7,iVar1,1);
    }
    *(longlong *)(*plVar7 + (longlong)iVar1 * 8) = lVar11;
  }
  QueryPerformanceCounter(local_res8);
  (*(code *)param_1[((ulonglong)((param_4 & 0xff) * 2) | (ulonglong)param_3 ^ 1) + 1])
            (param_1,plVar7,param_2);
  QueryPerformanceCounter(local_48);
  (**(code **)(*param_1 + 8))(param_1,plVar7,(ulonglong)param_3,param_4 & 0xff);
  bVar3 = false;
  DAT_1464c56bc = DAT_1464c56bc + 1;
  lVar11 = (longlong)(DAT_1464c56b0 + -1);
  if (-1 < DAT_1464c56b0 + -1) {
    lVar8 = lVar11 << 4;
    bVar3 = false;
    do {
      if ((*(int *)(lVar8 + 8 + DAT_1464c56a8) == 0) ||
         (plVar2 = *(longlong **)(lVar8 + DAT_1464c56a8), plVar2 == (longlong *)0x0)) {
LAB_141ee2a9a:
        bVar3 = true;
      }
      else {
        cVar5 = (**(code **)(*plVar2 + 0x50))(plVar2,param_1,param_2,param_3);
        if (cVar5 == '\0') goto LAB_141ee2a9a;
      }
      lVar8 = lVar8 + -0x10;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
  }
  iVar1 = DAT_1464c56b0;
  DAT_1464c56bc = DAT_1464c56bc + -1;
  if ((bVar3) && (DAT_1464c56bc < 1)) {
    uVar9 = uVar10;
    uVar12 = uVar10;
    if (0 < DAT_1464c56b0) {
      do {
        if (((*(int *)(uVar9 + 8 + DAT_1464c56a8) == 0) ||
            (*(longlong **)(uVar9 + DAT_1464c56a8) == (longlong *)0x0)) ||
           (cVar5 = (**(code **)(**(longlong **)(uVar9 + DAT_1464c56a8) + 0x28))(), cVar5 != '\0'))
        {
          FUN_140a5b6e0(&DAT_1464c56a8,uVar12,1,1);
        }
        else {
          uVar12 = (ulonglong)((int)uVar12 + 1);
          uVar9 = uVar9 + 0x10;
        }
      } while ((int)uVar12 < DAT_1464c56b0);
    }
    _DAT_1464c56b8 = DAT_1464c56b0 * 2;
    if (_DAT_1464c56b8 < 3) {
      _DAT_1464c56b8 = 2;
    }
    if ((_DAT_1464c56b8 < iVar1) && (DAT_1464c56b4 != DAT_1464c56b0)) {
      FUN_140a5c200(&DAT_1464c56a8,DAT_1464c56b0,1);
    }
  }
  if (DAT_146913838 == 0) {
    DAT_146913838 = FUN_141edb3f0();
  }
  lVar11 = DAT_146913838;
  *(undefined4 *)(plVar7 + 1) = 0;
  if (*(int *)((longlong)plVar7 + 0xc) < 0) {
    TArray<8_byte>__ResizeTo(plVar7,0,0);
  }
  uVar6 = FUN_141c06020();
  if (uVar6 != 0) {
    uVar10 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar6 >> 0xe) * 8) +
             (ulonglong)(uVar6 & 0x3fff) * 0x18;
  }
  *(longlong **)(uVar10 + 8) = plVar7;
  FUN_141ee9370(lVar11,uVar6);
  DAT_1468679f4 = uVar4;
  return;
}

