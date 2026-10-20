// 1438bcb50  FUN_1438bcb50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bcb50(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  int *piVar9;
  longlong unaff_GS_OFFSET;
  
  lVar6 = DAT_146a642a8;
  if (DAT_1468dd9e8 == '\0') {
    uVar7 = 0;
  }
  else {
    iVar4 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar1 = *(uint *)(lVar6 + uVar7 * 4);
  if (uVar1 < 4) {
    *(uint *)(param_1 + 0x3d8) = uVar1;
  }
  piVar9 = (int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                  + 0x498);
  if (*piVar9 < DAT_146a647d8) {
    FUN_144ba5290();
    if (DAT_146a647d8 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      plVar5 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileMSAA",1);
      lVar6 = 0;
      if (plVar5 != (longlong *)0x0) {
        lVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
      }
      DAT_146a647d0 = lVar6;
      FUN_144ba5230();
    }
  }
  lVar6 = DAT_146a647d0;
  if (((int)param_1[0x3df] < 2) && (DAT_146a647d0 != 0)) {
    if (DAT_1468dd9e8 == '\0') {
      uVar7 = 0;
    }
    else {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if (1 < *(int *)(lVar6 + uVar7 * 4)) {
      *(undefined4 *)(param_1 + 0x3d8) = 0;
    }
  }
  if (*param_1 == 0) goto LAB_1438bcda9;
  if (*piVar9 < DAT_146a647e8) {
    FUN_144ba5290(&DAT_146a647e8);
    if (DAT_146a647e8 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      DAT_146a647e0 =
           (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MSAACount",1);
      FUN_144ba5230(&DAT_146a647e8);
    }
  }
  if ((int)param_1[0x3d8] == 3) {
    cVar3 = FUN_1422b5b70();
    if (cVar3 != '\0') {
      iVar4 = (**(code **)(*DAT_146a647e0 + 0x90))();
      if (iVar4 < 1) {
        *(undefined4 *)(param_1 + 0x3d8) = 2;
      }
    }
  }
  if (*piVar9 < DAT_146a647f8) {
    FUN_144ba5290();
    if (DAT_146a647f8 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      plVar5 = (longlong *)
               (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.PostProcessAAQuality",1);
      lVar6 = 0;
      if (plVar5 != (longlong *)0x0) {
        lVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
      }
      DAT_146a647f0 = lVar6;
      FUN_144ba5230();
    }
  }
  if (*piVar9 < DAT_146a64808) {
    FUN_144ba5290();
    if (DAT_146a64808 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      plVar5 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileHDR",1);
      lVar6 = 0;
      if (plVar5 != (longlong *)0x0) {
        lVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
      }
      DAT_146a64800 = lVar6;
      FUN_144ba5230();
    }
  }
  if (*piVar9 < DAT_146a64818) {
    FUN_144ba5290();
    if (DAT_146a64818 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      plVar5 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileMSAA",1);
      lVar6 = 0;
      if (plVar5 != (longlong *)0x0) {
        lVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
      }
      DAT_146a64810 = lVar6;
      FUN_144ba5230();
    }
  }
  lVar6 = DAT_146a64810;
  if (DAT_1468dd9e8 == '\0') {
    uVar7 = 0;
  }
  else {
    iVar4 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  lVar2 = DAT_146a647f0;
  uVar1 = *(uint *)(lVar6 + uVar7 * 4);
  if (DAT_1468dd9e8 == '\0') {
    uVar7 = 0;
  }
  else {
    iVar4 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  lVar6 = DAT_146a64800;
  iVar4 = *(int *)(lVar2 + uVar7 * 4);
  if (iVar4 < 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 6;
    if (iVar4 < 6) {
      iVar8 = iVar4;
    }
  }
  if (((((*(uint *)(*param_1 + 0x28) & 1) == 0) && (*(char *)((longlong)param_1 + 0x14e1) == '\0'))
      || ((*(uint *)(*param_1 + 0x28) & 8) == 0)) || (iVar8 < 1)) {
LAB_1438bcd58:
    *(undefined4 *)(param_1 + 0x3d8) = 0;
  }
  else if ((int)param_1[0x3df] < 2) {
    if (DAT_1468dd9e8 == '\0') {
      uVar7 = 0;
    }
    else {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if ((*(int *)(lVar6 + uVar7 * 4) == 0) || (((int)param_1[0x3df] < 2 && (1 < uVar1))))
    goto LAB_1438bcd58;
  }
  if (((int)param_1[0x3d8] == 2) &&
     ((((*(byte *)(*param_1 + 0x28) & 0x10) == 0 || (*(char *)(*param_1 + 0x61) == '\0')) ||
      (iVar8 < 3)))) {
    *(undefined4 *)(param_1 + 0x3d8) = 1;
  }
  if ((2 < (int)param_1[0x3df]) && (*(longlong *)(*param_1 + 0xd8) != 0)) {
    *(undefined4 *)(param_1 + 0x3d8) = 2;
  }
LAB_1438bcda9:
  if (((int)param_1[0x3d8] == 2) && (param_1[1] == 0)) {
    *(undefined4 *)(param_1 + 0x3d8) = 0;
  }
  return;
}

