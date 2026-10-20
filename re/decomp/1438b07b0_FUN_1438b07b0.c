// 1438b07b0  FUN_1438b07b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438b07b0(undefined1 *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong unaff_GS_OFFSET;
  
  uVar8 = 0;
  piVar9 = (int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                  + 0x498);
  if ((*piVar9 < DAT_146a64680) && (FUN_144ba5290(&DAT_146a64680), DAT_146a64680 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.SupportAtmosphericFog",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64678 = uVar6;
    FUN_144ba5230(&DAT_146a64680);
  }
  if ((*piVar9 < DAT_146a64690) && (FUN_144ba5290(&DAT_146a64690), DAT_146a64690 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.SupportStationarySkylight",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64688 = uVar6;
    FUN_144ba5230(&DAT_146a64690);
  }
  if ((*piVar9 < DAT_146a646a0) && (FUN_144ba5290(&DAT_146a646a0), DAT_146a646a0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.SupportLowQualityLightmaps",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64698 = uVar6;
    FUN_144ba5230(&DAT_146a646a0);
  }
  if ((*piVar9 < DAT_146a646b0) && (FUN_144ba5290(&DAT_146a646b0), DAT_146a646b0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.SupportPointLightWholeSceneShadows",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a646a8 = uVar6;
    FUN_144ba5230(&DAT_146a646b0);
  }
  if ((*piVar9 < DAT_146a646c0) && (FUN_144ba5290(&DAT_146a646c0), DAT_146a646c0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.SupportAllShaderPermutations",1)
    ;
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a646b8 = uVar6;
    FUN_144ba5230(&DAT_146a646c0);
  }
  if ((*piVar9 < DAT_146a646d0) && (FUN_144ba5290(&DAT_146a646d0), DAT_146a646d0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.VertexFoggingForOpaque",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    _DAT_146a646c8 = uVar6;
    FUN_144ba5230(&DAT_146a646d0);
  }
  if ((*piVar9 < DAT_146a646e0) && (FUN_144ba5290(&DAT_146a646e0), DAT_146a646e0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.AllowStaticLighting",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a646d8 = uVar6;
    FUN_144ba5230(&DAT_146a646e0);
  }
  if ((*piVar9 < DAT_146a646f0) && (FUN_144ba5290(&DAT_146a646f0), DAT_146a646f0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.SupportSkyAtmosphere",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a646e8 = uVar6;
    FUN_144ba5230(&DAT_146a646f0);
  }
  if ((*piVar9 < DAT_146a64700) && (FUN_144ba5290(&DAT_146a64700), DAT_146a64700 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.Mobile.AllowMovableDirectionalLights",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a646f8 = uVar6;
    FUN_144ba5230(&DAT_146a64700);
  }
  if ((*piVar9 < DAT_146a64710) && (FUN_144ba5290(&DAT_146a64710), DAT_146a64710 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.Mobile.EnableStaticAndCSMShadowReceivers",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64708 = uVar6;
    FUN_144ba5230(&DAT_146a64710);
  }
  if ((*piVar9 < DAT_146a64720) && (FUN_144ba5290(&DAT_146a64720), DAT_146a64720 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.Mobile.AllowDistanceFieldShadows",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64718 = uVar6;
    FUN_144ba5230(&DAT_146a64720);
  }
  if ((*piVar9 < DAT_146a64730) && (FUN_144ba5290(&DAT_146a64730), DAT_146a64730 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileNumDynamicPointLights",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64728 = uVar6;
    FUN_144ba5230(&DAT_146a64730);
  }
  if ((*piVar9 < DAT_146a64740) && (FUN_144ba5290(&DAT_146a64740), DAT_146a64740 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.MobileDynamicPointLightsUseStaticBranch",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64738 = uVar6;
    FUN_144ba5230(&DAT_146a64740);
  }
  if ((*piVar9 < DAT_146a64750) && (FUN_144ba5290(&DAT_146a64750), DAT_146a64750 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.Mobile.SkyLightPermutation",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64748 = uVar6;
    FUN_144ba5230(&DAT_146a64750);
  }
  if ((*piVar9 < DAT_146a64760) && (FUN_144ba5290(&DAT_146a64760), DAT_146a64760 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.Mobile.EnableMovableSpotlights",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64758 = uVar6;
    FUN_144ba5230(&DAT_146a64760);
  }
  if ((*piVar9 < DAT_146a64770) && (FUN_144ba5290(&DAT_146a64770), DAT_146a64770 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.Mobile.EnableMovableSpotlightsShadow",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a64768 = uVar6;
    FUN_144ba5230(&DAT_146a64770);
  }
  uVar6 = DAT_146a646b8;
  if (DAT_146a646b8 == 0) {
LAB_1438b08f9:
    bVar1 = false;
  }
  else {
    uVar7 = uVar8;
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar6 + uVar7 * 4) == 0) goto LAB_1438b08f9;
    bVar1 = true;
  }
  uVar6 = DAT_146a64678;
  if (DAT_146a64678 == 0) {
LAB_1438b0936:
    uVar3 = 1;
  }
  else {
    uVar7 = uVar8;
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if ((*(int *)(uVar6 + uVar7 * 4) != 0) || (bVar1)) goto LAB_1438b0936;
    uVar3 = 0;
  }
  uVar6 = DAT_146a64688;
  param_1[2] = uVar3;
  if (uVar6 == 0) {
LAB_1438b0975:
    uVar3 = 1;
  }
  else {
    uVar7 = uVar8;
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if ((*(int *)(uVar6 + uVar7 * 4) != 0) || (bVar1)) goto LAB_1438b0975;
    uVar3 = 0;
  }
  uVar6 = DAT_146a646a8;
  param_1[1] = uVar3;
  if (uVar6 == 0) {
LAB_1438b09b4:
    uVar3 = 1;
  }
  else {
    uVar7 = uVar8;
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if ((*(int *)(uVar6 + uVar7 * 4) != 0) || (bVar1)) goto LAB_1438b09b4;
    uVar3 = 0;
  }
  uVar6 = DAT_146a64698;
  *param_1 = uVar3;
  if (uVar6 == 0) {
LAB_1438b09f2:
    uVar3 = 1;
  }
  else {
    uVar7 = uVar8;
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if ((*(int *)(uVar6 + uVar7 * 4) != 0) || (bVar1)) goto LAB_1438b09f2;
    uVar3 = 0;
  }
  uVar6 = DAT_146a646d8;
  param_1[3] = uVar3;
  uVar7 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar2 = DAT_146a646e8;
  param_1[4] = *(int *)(uVar6 + uVar7 * 4) != 0;
  if (uVar2 != 0) {
    uVar6 = uVar8;
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar2 + uVar6 * 4) == 0) {
      uVar3 = 0;
      goto LAB_1438b0a5c;
    }
  }
  uVar3 = 1;
LAB_1438b0a5c:
  uVar6 = DAT_146a646f8;
  param_1[5] = uVar3;
  uVar7 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar2 = DAT_146a64718;
  param_1[6] = *(int *)(uVar6 + uVar7 * 4) != 0;
  uVar6 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar7 = DAT_146a64708;
  param_1[7] = *(int *)(uVar2 + uVar6 * 4) != 0;
  uVar6 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar2 = DAT_146a64728;
  param_1[8] = *(int *)(uVar7 + uVar6 * 4) != 0;
  uVar6 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar7 = DAT_146a64738;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(uVar2 + uVar6 * 4);
  uVar6 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar2 = DAT_146a64748;
  param_1[0x14] = *(int *)(uVar7 + uVar6 * 4) != 0;
  uVar6 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar7 = DAT_146a64758;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(uVar2 + uVar6 * 4);
  uVar6 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar6 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  iVar4 = *(int *)(uVar7 + uVar6 * 4);
  param_1[0x15] = iVar4 != 0;
  uVar6 = DAT_146a64768;
  if (iVar4 != 0) {
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar8 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar6 + uVar8 * 4) != 0) {
      *(undefined2 *)(param_1 + 0x16) = 0x101;
      return;
    }
  }
  *(undefined2 *)(param_1 + 0x16) = 0x100;
  return;
}

