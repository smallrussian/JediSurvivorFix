// 1438aa3f0  FUN_1438aa3f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_1438aa3f0(longlong param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_146a648a8) {
    FUN_144ba5290(&DAT_146a648a8);
    if (DAT_146a648a8 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      DAT_146a648a0 =
           (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileMSAA",1);
      FUN_144ba5230(&DAT_146a648a8);
    }
  }
  if (DAT_146a648a0 == (longlong *)0x0) {
    bVar2 = false;
  }
  else {
    iVar3 = (**(code **)(*DAT_146a648a0 + 0x90))();
    bVar2 = 1 < iVar3;
  }
  uVar4 = DAT_146a64440;
  if (*(int *)(DAT_146a64440 + 4) != 0) {
    if (*(longlong *)(param_1 + 0x20) == 0) {
      iVar3 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar3 = *(int *)(*(longlong *)(param_1 + 0x20) + 8);
    }
    if (iVar3 < 2) {
      uVar4 = FUN_1438b3f20();
      if (((char)uVar4 == '\0') || (bVar2)) goto LAB_1438aa48d;
    }
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar4 = (ulonglong)uVar1;
    if (((uVar1 & 1) != 0) && ((uVar1 >> 0x13 & 1) != 0)) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
LAB_1438aa48d:
  return uVar4 & 0xffffffffffffff00;
}

