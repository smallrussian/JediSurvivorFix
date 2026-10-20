// 141ece5b0  UEngine::ConditionalCollectGarbage_Rs_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong UEngine__ConditionalCollectGarbage_Rs_(undefined4 param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined8 *local_f8;
  int local_f0;
  int local_ec;
  int local_e8;
  undefined1 *local_e0;
  undefined8 **local_d8;
  int local_d0 [2];
  int local_c8 [2];
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined **local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  
  if ((param_2 == '\0') && (DAT_1469136e0 != 0)) {
    LOCK();
    uVar6 = *(ulonglong *)(DAT_1469136e0 + 8);
    if (uVar6 == 0) {
      *(ulonglong *)(DAT_1469136e0 + 8) = 0;
      uVar6 = 0;
    }
    UNLOCK();
    if ((uVar6 >> 0x1a & 1) == 0) {
      return uVar6 >> 0x1a;
    }
  }
  uVar4 = FUN_141c09500();
  FUN_140ba3b50(uVar4,&DAT_1469136e0,0xff);
  uVar6 = 0;
  LOCK();
  bVar9 = DAT_14691366c == 0;
  if (bVar9) {
    DAT_14691366c = 0;
  }
  else {
    uVar6 = (ulonglong)DAT_14691366c;
  }
  UNLOCK();
  if ((bVar9) && (DAT_1464ba434 == '\0')) {
    FUN_141d2e350(0,&DAT_145369a7c);
    FUN_141d14940("GarbageCollection");
    LOCK();
    *(undefined4 *)(DAT_146913600 + 8) = 0;
    UNLOCK();
    DAT_1469138b0 = 0;
    QueryPerformanceCounter(local_d0);
    if (DAT_14691371c != 0) {
      (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464ba3f8)();
      lVar1 = DAT_146913600;
      (**(code **)(**(longlong **)(DAT_146913600 + 0x38) + 0x10))();
      LOCK();
      *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
      UNLOCK();
      FUN_141dbe550(0xffffffff);
      FUN_141ed9430(DAT_146913600);
    }
    uVar4 = FUN_141f530c0();
    FUN_140a4f810(uVar4);
    DAT_1468dd9c8 = DAT_1468dd9b8;
    LOCK();
    bVar9 = DAT_146913668 == 0;
    if (bVar9) {
      DAT_146913668 = 0;
    }
    UNLOCK();
    bVar9 = !bVar9;
    FUN_141f56610();
    LOCK();
    DAT_146913668 = 1;
    UNLOCK();
    if ((DAT_1469135f1 != '\0') || (DAT_146913848 != '\0')) {
      FUN_141edfd20(0,0x3b03126f);
      FUN_141c68e90(1);
    }
    if ((DAT_1464c55f8 == 0) && (DAT_146915bc0 != 0)) {
      FUN_141f4ea30(&DAT_146915b98,1);
    }
    cVar2 = FUN_141ceb5e0();
    if ((((cVar2 == '\0') || (cVar2 = FUN_141c36c90(), cVar2 == '\0')) ||
        (iVar3 = FUN_141d63140(), iVar3 < 2)) || (DAT_1464c4494 == 0)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    if ((DAT_1464c55f8 == 0) || (DAT_146915bc0 == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    QueryPerformanceCounter(local_48);
    local_98 = &PTR_FUN_145369a58;
    local_90 = FUN_141ec8410;
    local_88 = FUN_141ec7c40;
    local_80 = FUN_141ec7f70;
    local_78 = FUN_141ec77a0;
    local_70 = FUN_141ec8ad0;
    local_68 = FUN_141ec8740;
    local_60 = FUN_141ec8860;
    local_58 = FUN_141ec89b0;
    FUN_141ee2930(&local_98,param_1,uVar7,uVar8);
    if (DAT_146915bc4 != '\0') {
      QueryPerformanceCounter(local_40);
      FUN_141f4ea30(&DAT_146915b98,0);
    }
    FUN_140a4f810(&DAT_1464c56c0);
    DAT_1464c4561 = 3;
    if (param_2 == '\0') {
      DAT_146913628 = 0;
      if ((DAT_14691362c < 0) && (DAT_14691362c != 0)) {
        TArray<8_byte>__ResizeTo(&DAT_146913620,0,0);
      }
      iVar3 = DAT_146915e60;
      if (DAT_1468dd9a2 != '\0') {
        iVar3 = 0;
      }
      iVar3 = DAT_146915e84 - iVar3;
      DAT_146913850 = 0;
      plVar5 = (longlong *)FUN_141c09500();
      local_ec = (**(code **)(*plVar5 + 0x18))();
      if (local_ec < 2) {
        local_ec = 1;
      }
      DAT_146913854 = 0;
      DAT_146913660 = 0;
      if ((DAT_146913664 < 0) && (DAT_146913664 != 0)) {
        TArray<8_byte>__ResizeTo(&DAT_146913658,0,0);
      }
      local_f8 = &DAT_146913658;
      local_e0 = &LAB_141ece200;
      local_d8 = &local_f8;
      local_f0 = iVar3 / local_ec + 1;
      local_e8 = iVar3;
      FUN_140c3c650(local_ec,&local_e0,0);
      local_c0 = DAT_146913620;
      local_b8 = DAT_146913628;
      FUN_141dc3320(&local_c0);
      if (DAT_146913838 == 0) {
        DAT_146913838 = FUN_141edb3f0();
      }
      FUN_141ece2b0(DAT_146913838,0);
      DAT_1464c4561 = 0;
      DAT_146913848 = '\x01';
      uVar4 = FUN_141ef84a0();
      FUN_141ef6200(uVar4);
      uVar4 = FUN_141f53050();
      FUN_140a4f810(uVar4);
      LOCK();
      DAT_146913668 = (uint)bVar9;
      UNLOCK();
      FUN_141f60da0();
    }
    else {
      FUN_141ed9550(uVar7);
      local_b0 = DAT_146913620;
      local_a8 = DAT_146913628;
      FUN_141dc3320(&local_b0);
      if (DAT_146913838 == 0) {
        DAT_146913838 = FUN_141edb3f0();
      }
      FUN_141ece2b0(DAT_146913838,param_2);
      FUN_141eed950(0,0);
      DAT_146913848 = '\x01';
      FUN_141edfd20(0,0x3b03126f);
      FUN_141f5bae0();
      uVar4 = FUN_141ef84a0();
      FUN_141ef6200(uVar4);
      FUN_141c68e90(param_2);
      LOCK();
      DAT_146913668 = (uint)bVar9;
      UNLOCK();
      FUN_141f60da0();
      uVar4 = FUN_141f53050();
      FUN_140a4f810(uVar4);
    }
    QueryPerformanceCounter(local_c8);
    if ((DAT_146913714 != 0) && (param_2 == '\0')) {
      DAT_146a6b6d0 = local_c8[0] - local_d0[0];
    }
    uVar6 = FUN_141d1a9b0("GarbageCollection");
  }
  return uVar6;
}

