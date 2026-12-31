// 141c14b30  FUN_141c14b30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int FUN_141c14b30(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  bool bVar8;
  
  LOCK();
  uVar5 = *(ulonglong *)(param_1 + 0x410);
  if (uVar5 == 0) {
    *(ulonglong *)(param_1 + 0x410) = 0;
    uVar5 = 0;
  }
  UNLOCK();
  FUN_141c14960((param_3 & 0xffffffff) * 0xd0 + param_1);
  uVar2 = (uVar5 & 0xfffffffffc000000) + 0x4000000;
  if (uVar2 < (uVar5 & 0xfffffffffc000000)) {
    FUN_141d65890(0x3a83126f);
  }
  iVar6 = -1;
  uVar7 = (ulonglong)((uint)uVar5 & 0x3ffffff);
  uVar4 = uVar7;
  iVar1 = 0;
  uVar3 = uVar5;
  if (uVar7 != 0) {
    while (iVar6 = iVar1, (uVar3 & 1) == 0) {
      uVar4 = uVar4 >> 1;
      iVar1 = iVar6 + 1;
      uVar3 = uVar4;
    }
  }
  if (-1 < iVar6) {
    uVar7 = uVar7 & ~(1L << ((longlong)iVar6 & 0x3fU));
  }
  LOCK();
  bVar8 = uVar5 == *(ulonglong *)(param_1 + 0x410);
  if (bVar8) {
    *(ulonglong *)(param_1 + 0x410) = uVar7 | uVar2;
  }
  UNLOCK();
  while (!bVar8) {
    LOCK();
    uVar5 = *(ulonglong *)(param_1 + 0x410);
    if (uVar5 == 0) {
      *(ulonglong *)(param_1 + 0x410) = 0;
      uVar5 = 0;
    }
    UNLOCK();
    uVar2 = (uVar5 & 0xfffffffffc000000) + 0x4000000;
    if (uVar2 < (uVar5 & 0xfffffffffc000000)) {
      FUN_141d65890(0x3a83126f);
    }
    iVar6 = -1;
    uVar7 = (ulonglong)((uint)uVar5 & 0x3ffffff);
    uVar4 = uVar7;
    iVar1 = 0;
    uVar3 = uVar5;
    if (uVar7 != 0) {
      while (iVar6 = iVar1, (uVar3 & 1) == 0) {
        uVar4 = uVar4 >> 1;
        iVar1 = iVar6 + 1;
        uVar3 = uVar4;
      }
    }
    if (-1 < iVar6) {
      uVar7 = uVar7 & ~(1L << ((longlong)iVar6 & 0x3fU));
    }
    LOCK();
    bVar8 = uVar5 == *(ulonglong *)(param_1 + 0x410);
    if (bVar8) {
      *(ulonglong *)(param_1 + 0x410) = uVar7 | uVar2;
    }
    UNLOCK();
  }
  return iVar6;
}

