// 141edf450  IncrementalPurgeGarbage  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 IncrementalPurgeGarbage(char param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  bool bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  bool bVar14;
  longlong local_res20;
  longlong local_88;
  longlong local_80;
  undefined1 local_78 [64];
  
  cVar3 = FUN_141ceb5e0();
  if ((((cVar3 == '\0') || (cVar3 = FUN_141c36c90(), cVar3 == '\0')) ||
      (iVar4 = FUN_141d63140(), iVar4 < 2)) || ((DAT_1464c4494 == 0 || (DAT_146913710 == 0)))) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if (DAT_1469138a8 == (longlong *)0x0) {
    lVar5 = FUN_141aeba70(0x40);
    plVar6 = (longlong *)0x0;
    if (lVar5 != 0) {
LAB_141edf4ee:
      plVar6 = (longlong *)FUN_141ec8da0(lVar5,bVar7);
    }
  }
  else {
    plVar6 = DAT_1469138a8;
    if ((DAT_1469138a8[1] != 0) != bVar7) {
      (**(code **)(*DAT_1469138a8 + 0x28))(DAT_1469138a8,1);
      lVar5 = FUN_141aeba70(0x40);
      if (lVar5 != 0) goto LAB_141edf4ee;
      DAT_1469138a8 = (longlong *)0x0;
      plVar6 = DAT_1469138a8;
    }
  }
  DAT_1469138a8 = plVar6;
  iVar4 = 0;
  bVar7 = false;
  QueryPerformanceCounter(local_78);
  LOCK();
  bVar14 = DAT_146913668 == 0;
  if (bVar14) {
    DAT_146913668 = 0;
  }
  UNLOCK();
  FUN_141f56610();
  LOCK();
  DAT_146913668 = 1;
  UNLOCK();
  if (DAT_146913840 == '\0') {
    if (param_1 == '\0') {
      FUN_140a4f810(&DAT_1464ba6a0);
    }
    if (DAT_1464c4560 != '\0') {
      DAT_14691384c = 0;
      DAT_1464c4560 = '\0';
    }
    iVar10 = iVar4;
    iVar1 = DAT_146913844;
    iVar11 = iVar4;
    if (DAT_14691384c < DAT_146913628) {
      do {
        plVar6 = (longlong *)**(undefined8 **)(DAT_146913620 + (longlong)DAT_14691384c * 8);
        cVar3 = (**(code **)(*plVar6 + 0x88))(plVar6);
        iVar1 = DAT_146913618;
        if (cVar3 == '\0') {
          lVar5 = (longlong)DAT_146913618;
          DAT_146913618 = DAT_146913618 + 1;
          if (DAT_14691361c < DAT_146913618) {
            FUN_140a5bb30(&DAT_146913610,iVar1,1);
          }
          DAT_146913844 = DAT_146913844 + 1;
          *(longlong **)(DAT_146913610 + lVar5 * 8) = plVar6;
        }
        else {
          FUN_141ef55a0(plVar6);
        }
        DAT_14691384c = DAT_14691384c + 1;
        iVar11 = iVar10 + 1;
        if (((param_1 != '\0') && (iVar10 % 10 == 0)) &&
           (QueryPerformanceCounter(&local_res20),
           (double)param_2 < ((double)local_res20 * DAT_1468ac420 + 16777216.0) - DAT_1469135f8)) {
          bVar7 = true;
          iVar1 = DAT_146913844;
          if (DAT_14691384c < DAT_146913628) goto LAB_141edf8a0;
          break;
        }
        iVar10 = iVar11;
        iVar1 = DAT_146913844;
      } while (DAT_14691384c < DAT_146913628);
    }
    do {
      DAT_146913844 = iVar1;
      if (iVar1 < 1) goto LAB_141edf866;
      uVar8 = 0;
      uVar9 = uVar8;
      iVar10 = iVar11;
      if (0 < iVar1) {
        do {
          plVar6 = *(longlong **)(uVar8 + DAT_146913610);
          cVar3 = (**(code **)(*plVar6 + 0x88))(plVar6);
          if (cVar3 == '\0') {
            uVar9 = (ulonglong)((int)uVar9 + 1);
            uVar8 = uVar8 + 8;
          }
          else {
            FUN_141ef55a0(plVar6);
            DAT_146913844 = DAT_146913844 + -1;
            *(undefined8 *)(uVar8 + DAT_146913610) =
                 *(undefined8 *)(DAT_146913610 + (longlong)DAT_146913844 * 8);
          }
          iVar11 = iVar10 + 1;
          if (((param_1 != '\0') && (iVar10 % 10 == 0)) &&
             (QueryPerformanceCounter(&local_88),
             (double)param_2 < ((double)local_88 * DAT_1468ac420 + 16777216.0) - DAT_1469135f8)) {
            bVar7 = true;
            goto LAB_141edf866;
          }
          iVar10 = iVar11;
        } while ((int)uVar9 < DAT_146913844);
      }
      uVar9 = 0;
      if ((param_1 != '\0') || (DAT_146913844 < 1)) goto LAB_141edf866;
      if (((iVar1 == DAT_146913844) &&
          ((iVar4 % 10 == 0 &&
           (QueryPerformanceCounter(&local_80),
           10.0 < ((double)local_80 * DAT_1468ac420 + 16777216.0) - DAT_1469135f8)))) &&
         (uVar8 = uVar9, 0 < DAT_146913844)) {
        do {
          (**(code **)(**(longlong **)(uVar9 + DAT_146913610) + 0x88))();
          uVar13 = (int)uVar8 + 1;
          uVar9 = uVar9 + 8;
          uVar8 = (ulonglong)uVar13;
        } while ((int)uVar13 < DAT_146913844);
      }
      FUN_141d65890(0);
      iVar1 = DAT_146913844;
      iVar4 = iVar4 + 1;
    } while( true );
  }
LAB_141edf8b8:
  plVar6 = DAT_1469138a8;
  uVar12 = 0;
  if (DAT_1464c4560 != '\0') {
    cVar3 = (**(code **)(*(longlong *)DAT_1469138a8[4] + 0x20))
                      ((longlong *)DAT_1469138a8[4],0xffffffff,1);
    if (cVar3 != '\0') {
      (**(code **)(*(longlong *)plVar6[4] + 0x18))();
      plVar6[5] = 0;
      *(undefined4 *)((longlong)plVar6 + 0x3c) = 0;
      plVar6[6] = 0;
      (**(code **)(*(longlong *)plVar6[3] + 0x10))();
    }
    DAT_1464c4560 = '\0';
  }
  FUN_141eece40(DAT_1469138a8,param_1,param_2,DAT_1469135f8);
  plVar6 = DAT_1469138a8;
  if (DAT_1469138a8[1] == 0) {
    if (((int)DAT_1469138a8[5] < (int)DAT_1469138a8[7]) ||
       (*(int *)((longlong)DAT_1469138a8 + 0x2c) != (int)DAT_1469138a8[6])) goto LAB_141edf984;
  }
  else {
    cVar3 = (**(code **)(*(longlong *)DAT_1469138a8[4] + 0x20))((longlong *)DAT_1469138a8[4],0,1);
    if ((cVar3 == '\0') || (*(int *)((longlong)plVar6 + 0x2c) != (int)plVar6[6]))
    goto LAB_141edf984;
  }
  uVar12 = 1;
  DAT_146913840 = '\0';
  DAT_1464c4560 = '\x01';
  DAT_146913848 = 0;
  *(undefined4 *)((longlong)DAT_1469138a8 + 0x3c) = 0;
LAB_141edf984:
  uVar2 = DAT_146913668;
  LOCK();
  DAT_146913668 = (uint)!bVar14;
  UNLOCK();
  FUN_141f60da0(uVar2);
  return uVar12;
LAB_141edf866:
  if (DAT_146913844 == 0) {
    DAT_146913618 = 0;
    if (DAT_14691361c != 0x100) {
      TArray<8_byte>__ResizeTo(&DAT_146913610,0x100,0);
    }
    DAT_146913840 = '\x01';
    DAT_1464c4560 = '\x01';
  }
  else {
LAB_141edf8a0:
    uVar12 = 0;
    if (DAT_146913840 == '\0') goto LAB_141edf984;
  }
  uVar12 = 0;
  if (bVar7) goto LAB_141edf984;
  goto LAB_141edf8b8;
}

