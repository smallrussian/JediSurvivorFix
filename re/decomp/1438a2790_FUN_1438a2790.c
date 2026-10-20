// 1438a2790  FUN_1438a2790  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 * FUN_1438a2790(undefined1 *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  lVar2 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  uVar8 = 0;
  uVar6 = (ulonglong)_tls_index;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar2 = *(longlong *)(lVar2 + uVar6 * 8);
  if ((*(int *)(lVar2 + 0x498) < DAT_146a645f8) &&
     (FUN_144ba5290(&DAT_146a645f8), DAT_146a645f8 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.DefaultFeature.AutoExposure.ExtendDefaultLuminanceRange",1
                       );
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x58))(plVar5);
    }
    DAT_146a645f0 = uVar6;
    FUN_144ba5230(&DAT_146a645f8);
  }
  uVar6 = DAT_146a645f0;
  uVar7 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar3 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar3 != DAT_1468dd9d8);
  }
  iVar3 = *(int *)(uVar6 + uVar7 * 4);
  if ((*(int *)(lVar2 + 0x498) < DAT_146a64608) &&
     (FUN_144ba5290(&DAT_146a64608), DAT_146a64608 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.DefaultFeature.AutoExposure.Bias",1);
    uVar6 = uVar8;
    if (plVar5 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x60))(plVar5);
    }
    DAT_146a64600 = uVar6;
    FUN_144ba5230(&DAT_146a64608);
  }
  uVar6 = DAT_146a64600;
  if (DAT_1468dd9e8 != '\0') {
    iVar4 = GetCurrentThreadId();
    uVar8 = (ulonglong)(iVar4 != DAT_1468dd9d8);
  }
  uVar1 = *(undefined4 *)(uVar6 + uVar8 * 4);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0x41200000;
  *(undefined4 *)(param_1 + 8) = 0x42b40000;
  if (iVar3 == 1) {
    uVar9 = 0x41a00000;
    uVar10 = 0xc1200000;
    uVar11 = 0x41a00000;
    uVar12 = 0xc1200000;
  }
  else {
    uVar9 = 0x40800000;
    uVar10 = 0xc1000000;
    uVar11 = 0x41000000;
    uVar12 = 0x3cf5c28f;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar12;
  *(undefined4 *)(param_1 + 0x10) = uVar11;
  *(undefined4 *)(param_1 + 0x30) = uVar10;
  *(undefined4 *)(param_1 + 0x34) = uVar9;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0x40400000;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0x41900000;
  return param_1;
}

