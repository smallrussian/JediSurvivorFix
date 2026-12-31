// 141eed260  TryCollectGarbage(KeepFlags, bFullPurge)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_141eed260(undefined4 param_1,char param_2)

{
  longlong lVar1;
  byte bVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  
  if (param_2 == '\0') {
    if ((DAT_1469135f1 != '\0') || (DAT_146913848 != '\0')) goto LAB_141eed2c7;
    if (DAT_1469136e0 != 0) {
      LOCK();
      uVar3 = *(ulonglong *)(DAT_1469136e0 + 8);
      if (uVar3 == 0) {
        *(ulonglong *)(DAT_1469136e0 + 8) = 0;
        uVar3 = 0;
      }
      UNLOCK();
      in_RAX = uVar3 >> 0x1a;
      if ((in_RAX & 1) == 0) goto LAB_141eed2c7;
    }
  }
  uVar4 = FUN_141c09500();
  FUN_140ba3b50(uVar4,&DAT_1469136e0,0xff);
  in_RAX = 0;
  LOCK();
  bVar5 = DAT_14691366c == 0;
  if (bVar5) {
    DAT_14691366c = 0;
  }
  else {
    in_RAX = (ulonglong)DAT_14691366c;
  }
  UNLOCK();
  if (bVar5) {
    bVar2 = FUN_141eed380(DAT_146913600);
    if (bVar2 == 0) {
      if ((DAT_1464c4498 < 1) || (DAT_1469138b0 <= DAT_1464c4498)) {
        DAT_1469138b0 = DAT_1469138b0 + 1;
        return 0;
      }
      DAT_1469138b0 = 0;
      QueryPerformanceCounter(local_res18);
      FUN_141ed9430(DAT_146913600);
      QueryPerformanceCounter(local_res20);
      bVar2 = 1;
    }
    UEngine__ConditionalCollectGarbage_Rs_(param_1,param_2);
    lVar1 = DAT_146913600;
    (**(code **)(**(longlong **)(DAT_146913600 + 0x38) + 0x10))();
    LOCK();
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
    UNLOCK();
    return (ulonglong)bVar2;
  }
LAB_141eed2c7:
  return in_RAX & 0xffffffffffffff00;
}

