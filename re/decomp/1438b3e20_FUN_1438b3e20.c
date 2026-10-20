// 1438b3e20  FUN_1438b3e20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438b3e20(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong unaff_GS_OFFSET;
  
  uVar6 = 0;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a64790) && (FUN_144ba5290(&DAT_146a64790), DAT_146a64790 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar4 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.Mobile.UseHWsRGBEncoding",1);
    uVar5 = uVar6;
    if (plVar4 != (longlong *)0x0) {
      uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4);
    }
    DAT_146a64788 = uVar5;
    FUN_144ba5230(&DAT_146a64790);
  }
  uVar5 = DAT_146a64788;
  if (DAT_146a64788 != 0) {
    if (DAT_1468dd9e8 != '\0') {
      iVar3 = GetCurrentThreadId();
      uVar6 = (ulonglong)(iVar3 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar5 + uVar6 * 4) == 1) {
      bVar1 = true;
      goto LAB_1438b3e80;
    }
  }
  bVar1 = false;
LAB_1438b3e80:
  cVar2 = FUN_1438b3f20();
  if ((cVar2 == '\0') && (bVar1)) {
    return 1;
  }
  return 0;
}

