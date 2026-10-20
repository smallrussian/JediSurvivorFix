// 1438b3f20  FUN_1438b3f20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_1438b3f20(void)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  
  uVar4 = 0;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a64780) && (FUN_144ba5290(&DAT_146a64780), DAT_146a64780 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar2 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileHDR",1);
    uVar3 = uVar4;
    if (plVar2 != (longlong *)0x0) {
      uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2);
    }
    DAT_146a64778 = uVar3;
    FUN_144ba5230(&DAT_146a64780);
  }
  uVar3 = DAT_146a64778;
  if (DAT_1468dd9e8 != '\0') {
    iVar1 = GetCurrentThreadId();
    uVar4 = (ulonglong)(iVar1 != DAT_1468dd9d8);
  }
  return *(int *)(uVar3 + uVar4 * 4) == 1;
}

