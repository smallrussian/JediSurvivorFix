// 141eed3e0  TryCollectGarbage_Rs_wrapper_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong TryCollectGarbage_Rs_wrapper_(void)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  
  piVar2 = DAT_146913600;
  piVar1 = DAT_146913600 + 4;
  EnterCriticalSection(piVar1);
  LOCK();
  bVar5 = *piVar2 == 0;
  if (bVar5) {
    *piVar2 = 0;
  }
  UNLOCK();
  if (bVar5) {
    (**(code **)(**(longlong **)(piVar2 + 0xe) + 0x18))();
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  if (piVar1 != (int *)0x0) {
    LeaveCriticalSection(piVar1);
  }
  if (!bVar5) {
    if ((DAT_1464c4498 < 1) || (DAT_1469138b0 <= DAT_1464c4498)) {
      DAT_1469138b0 = DAT_1469138b0 + 1;
      return 0;
    }
    DAT_1469138b0 = 0;
    QueryPerformanceCounter(local_res8);
    FUN_141ed9430(DAT_146913600);
    QueryPerformanceCounter(local_res10);
    bVar5 = true;
  }
  piVar1 = DAT_146913600;
  if (DAT_1464ba434 == '\0') {
    LOCK();
    DAT_146913600[2] = 0;
    UNLOCK();
    DAT_1469138b0 = 0;
    if (DAT_14691371c != 0) {
      (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464ba3f8)();
      piVar1 = DAT_146913600;
      (**(code **)(**(longlong **)(DAT_146913600 + 0xe) + 0x10))();
      LOCK();
      piVar1[1] = piVar1[1] + -1;
      UNLOCK();
      FUN_141dbe550(0xffffffff);
      FUN_141ed9430(DAT_146913600);
    }
    uVar4 = FUN_141f530c0();
    FUN_140a4f810(uVar4);
    piVar1 = DAT_146913600;
    DAT_1468dd9c8 = DAT_1468dd9b8;
    (**(code **)(**(longlong **)(DAT_146913600 + 0xe) + 0x10))();
    LOCK();
    piVar1[1] = piVar1[1] + -1;
    UNLOCK();
    return (ulonglong)bVar5;
  }
  uVar3 = (**(code **)(**(longlong **)(DAT_146913600 + 0xe) + 0x10))();
  LOCK();
  piVar1[1] = piVar1[1] + -1;
  UNLOCK();
  return uVar3 & 0xffffffffffffff00;
}

