// 141dc4e20  FUN_141dc4e20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8
FUN_141dc4e20(longlong param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
             undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_141d14940("AsyncLoading");
  LOCK();
  iVar2 = *(int *)(param_1 + 0x1f0);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x1f0) = 0;
    iVar2 = 0;
  }
  UNLOCK();
  FUN_141d2e140("QueuedPackagesQueueDepth",DAT_1468deed0,iVar2,0);
  LOCK();
  iVar2 = *(int *)(param_1 + 500);
  if (iVar2 == 0) {
    *(int *)(param_1 + 500) = 0;
    iVar2 = 0;
  }
  UNLOCK();
  FUN_141d2e140("ExistingQueuedPackagesQueueDepth",DAT_1468deed0,iVar2,0);
  FUN_141dc90e0(param_1,param_2,param_3,param_4,param_5,0xffffffff);
  cVar1 = (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464ba3f8)();
  uVar3 = 2;
  if (cVar1 != '\0') {
    uVar3 = 0;
  }
  FUN_141d1a9b0("AsyncLoading");
  return uVar3;
}

