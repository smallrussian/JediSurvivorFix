// 1438a7250  FUN_1438a7250  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a7250(undefined8 *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong unaff_GS_OFFSET;
  
  *param_1 = &PTR_FUN_1458a7460;
  uVar5 = 0;
  param_1[1] = 0;
  FUN_142717a20(param_1 + 2);
  FUN_142717a20(param_1 + 0x48);
  lVar1 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  uVar4 = (ulonglong)_tls_index;
  *(undefined4 *)(param_1 + 0x8e) = 0xffffffff;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  if ((*(int *)(*(longlong *)(lVar1 + uVar4 * 8) + 0x498) < DAT_146a64648) &&
     (FUN_144ba5290(&DAT_146a64648), DAT_146a64648 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar3 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileHDR",1);
    uVar4 = uVar5;
    if (plVar3 != (longlong *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x58))(plVar3);
    }
    DAT_146a64640 = uVar4;
    FUN_144ba5230(&DAT_146a64648);
  }
  uVar4 = DAT_146a64640;
  if (DAT_1468dd9e8 != '\0') {
    iVar2 = GetCurrentThreadId();
    uVar5 = (ulonglong)(iVar2 != DAT_1468dd9d8);
  }
  *(bool *)((longlong)param_1 + 0x476) = *(int *)(uVar4 + uVar5 * 4) == 1;
  return param_1;
}

