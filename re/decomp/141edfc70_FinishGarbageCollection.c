// 141edfc70  FinishGarbageCollection  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FinishGarbageCollection(char param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined1 local_res10 [24];
  
  QueryPerformanceCounter(local_res10);
  FUN_141ed9430(DAT_146913600);
  QueryPerformanceCounter();
  LOCK();
  bVar3 = DAT_146913668 == 0;
  if (bVar3) {
    DAT_146913668 = 0;
  }
  UNLOCK();
  FUN_141f56610();
  LOCK();
  DAT_146913668 = 1;
  UNLOCK();
  DAT_146913848 = 1;
  if (param_1 != '\0') {
    FUN_141edfd20(0,0x3b03126f);
    FUN_141f5bae0();
  }
  uVar2 = FUN_141ef84a0();
  FUN_141ef6200(uVar2);
  FUN_141c68e90(1);
  lVar1 = DAT_146913600;
  (**(code **)(**(longlong **)(DAT_146913600 + 0x38) + 0x10))();
  LOCK();
  *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
  UNLOCK();
  LOCK();
  DAT_146913668 = (uint)!bVar3;
  UNLOCK();
  FUN_141f60da0();
  return;
}

