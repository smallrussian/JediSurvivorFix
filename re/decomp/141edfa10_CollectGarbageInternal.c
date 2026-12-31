// 141edfa10  CollectGarbageInternal  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void CollectGarbageInternal(undefined4 param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined1 local_res18 [16];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined4 local_70;
  undefined **local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  
  QueryPerformanceCounter(local_res18);
  FUN_141ed9430(DAT_146913600);
  QueryPerformanceCounter();
  if (DAT_14691371c != 0) {
    (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464ba3f8)();
    lVar1 = DAT_146913600;
    (**(code **)(**(longlong **)(DAT_146913600 + 0x38) + 0x10))();
    LOCK();
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
    UNLOCK();
    FUN_141dbe550(0xffffffff);
    FUN_141ed9430();
  }
  LOCK();
  bVar6 = DAT_146913668 == 0;
  if (bVar6) {
    DAT_146913668 = 0;
  }
  UNLOCK();
  FUN_141f56610();
  LOCK();
  DAT_146913668 = 1;
  UNLOCK();
  if ((DAT_1464c55f8 == 0) && (DAT_146915bc0 != 0)) {
    FUN_141f4ea30(&DAT_146915b98,1);
  }
  cVar2 = FUN_141ceb5e0();
  if ((((cVar2 == '\0') || (cVar2 = FUN_141c36c90(), cVar2 == '\0')) ||
      (iVar3 = FUN_141d63140(), iVar3 < 2)) || (DAT_1464c4494 == 0)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  if ((DAT_1464c55f8 == 0) || (DAT_146915bc0 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  QueryPerformanceCounter(local_88);
  local_68 = &PTR_FUN_145369a58;
  local_60 = FUN_141ec8410;
  local_58 = FUN_141ec7c40;
  local_50 = FUN_141ec7f70;
  local_48 = FUN_141ec77a0;
  local_40 = FUN_141ec8ad0;
  local_38 = FUN_141ec8740;
  local_30 = FUN_141ec8860;
  local_28 = FUN_141ec89b0;
  FUN_141ee2930(&local_68,param_1,uVar4,uVar5);
  if (DAT_146915bc4 != '\0') {
    QueryPerformanceCounter(local_80);
    FUN_141f4ea30(&DAT_146915b98,0);
  }
  FUN_140a4f810(&DAT_1464c56c0);
  if (DAT_146913838 == 0) {
    DAT_146913838 = FUN_141edb3f0();
  }
  FUN_141ece2b0(DAT_146913838,param_2);
  FUN_141ed9550(uVar4);
  local_78 = DAT_146913620;
  local_70 = DAT_146913628;
  FUN_141dc3320(&local_78);
  if ((param_2 != '\0') || (DAT_1464c448c == 0)) {
    FUN_141eed950(0,0);
  }
  lVar1 = DAT_146913600;
  (**(code **)(**(longlong **)(DAT_146913600 + 0x38) + 0x10))();
  LOCK();
  *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
  UNLOCK();
  LOCK();
  DAT_146913668 = (uint)!bVar6;
  UNLOCK();
  FUN_141f60da0();
  return;
}

