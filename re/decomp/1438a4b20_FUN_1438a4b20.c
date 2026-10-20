// 1438a4b20  FUN_1438a4b20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a4b20(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_res8 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar8 = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  *(undefined8 *)((longlong)param_1 + 0x114) = 0;
  *(undefined8 *)((longlong)param_1 + 0x124) = 0;
  *(undefined8 *)((longlong)param_1 + 0x134) = 0;
  *(undefined8 *)((longlong)param_1 + 0x144) = 0;
  *(undefined8 *)((longlong)param_1 + 0x154) = 0;
  *(undefined8 *)((longlong)param_1 + 0x164) = 0;
  *(undefined8 *)((longlong)param_1 + 0x174) = 0;
  *(undefined8 *)((longlong)param_1 + 0x184) = 0;
  *(undefined8 *)((longlong)param_1 + 0x194) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1a4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x10c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 300) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x14c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x16c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x17c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x18c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x19c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = 0x3f800000;
  param_1[0xcc] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2ec) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0;
  param_1[0x61] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  memset((longlong)param_1 + 0x3a4,0,0x180);
  memset(param_1 + 0xa8,0,0x130);
  param_1[5] = 0x45cb2000;
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 1;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = 0x3db851ec;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x37) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1bc) = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x234) = 0x3cf5c28f;
  *(undefined4 *)(param_1 + 0x48) = 0x40800000;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)((longlong)param_1 + 0x23c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x47) = 0x3f800000;
  param_1[0x3f] = 0x3f000000;
  param_1[6] = 0x3f8000003f800000;
  param_1[7] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = 0x3f6147ae;
  param_1[8] = 0x3f8000003f800000;
  param_1[9] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x39) = 0x3f0ccccd;
  param_1[10] = 0x3f8000003f800000;
  param_1[0xb] = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x1cc) = 0x3e851eb8;
  param_1[0xc] = 0x3f8000003f800000;
  param_1[0xd] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 0x3d23d70a;
  param_1[0xe] = 0x3f8000003f800000;
  param_1[0xf] = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x244) = 0x3f800000;
  param_1[0x12] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x24c) = 0;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  *(undefined1 *)((longlong)param_1 + 0x24) = 0;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x17] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0x3e800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x19] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x4b) = 0xbf800000;
  param_1[0x1a] = 0x3f8000003f800000;
  param_1[0x1b] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0x40800000;
  param_1[0x1e] = 0x3f8000003f800000;
  param_1[0x1f] = 0x3f8000003f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x20] = 0x3f8000003f800000;
  param_1[0x21] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x4d) = 0x3e99999a;
  param_1[0x22] = 0x3f8000003f800000;
  param_1[0x23] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x26c) = 0x3f800000;
  param_1[0x24] = 0x3f8000003f800000;
  param_1[0x25] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x4e) = 0x40000000;
  param_1[0x26] = 0x3f8000003f800000;
  param_1[0x27] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x274) = 0x41200000;
  param_1[0x2a] = 0x3f8000003f800000;
  param_1[0x2b] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x4f) = 0x41f00000;
  param_1[0x2c] = 0x3f8000003f800000;
  param_1[0x2d] = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0x42800000;
  param_1[0x2e] = 0x3f8000003f800000;
  param_1[0x2f] = 0x3f8000003f800000;
  param_1[0x30] = 0x3f8000003f800000;
  param_1[0x31] = 0x3f8000003f800000;
  param_1[0x32] = 0x3f8000003f800000;
  param_1[0x33] = 0x3f8000003f800000;
  param_1[0x3b] = 0x3f8000003f800000;
  param_1[0x3c] = 0x3f8000003f800000;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined8 *)((longlong)param_1 + 0x214) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x21c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x204) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x20c) = 0x3f80000000000000;
  param_1[0x3d] = 0x3f8000003f800000;
  param_1[0x3e] = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x224) = 0;
  *(undefined8 *)((longlong)param_1 + 0x22c) = 0x3f8000003f800000;
  param_1[0x50] = 0x3eb168733eb16873;
  param_1[0x51] = 0x3f8000003eb16873;
  param_1[0x52] = 0x3e0d4fdf3e0d4fdf;
  param_1[0x53] = 0x3f8000003e0d4fdf;
  param_1[0x54] = 0x3df0d8453df0d845;
  param_1[0x55] = 0x3f8000003df0d845;
  param_1[0x56] = 0x3d872b023d872b02;
  param_1[0x57] = 0x3f8000003d872b02;
  param_1[0x58] = 0x3d872b023d872b02;
  param_1[0x59] = 0x3f8000003d872b02;
  param_1[0x5a] = 0x3d79db233d79db23;
  param_1[0x5b] = 0x3f8000003d79db23;
  lVar1 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  uVar6 = (ulonglong)_tls_index;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
  lVar2 = *(longlong *)(lVar1 + uVar6 * 8);
  *(undefined4 *)(param_1 + 0x5e) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x5f) = 0x40e00000;
  *(undefined4 *)((longlong)param_1 + 0x2fc) = 0x466a6000;
  *(undefined4 *)(param_1 + 0x60) = 0x41700000;
  *(undefined4 *)((longlong)param_1 + 0x304) = 0x3e083127;
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)((longlong)param_1 + 0x314) = 0x3f000000;
  *(undefined4 *)(param_1 + 99) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x31c) = 0x3f000000;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x334) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x324) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x65) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x66) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x524) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x52c) = 0x45a60000;
  *(undefined4 *)((longlong)param_1 + 0x534) = 0;
  *(undefined4 *)(param_1 + 0xa5) = 0x3f23d70a;
  *(undefined4 *)(param_1 + 0xa7) = 0x3ec49ba6;
  *(undefined4 *)((longlong)param_1 + 0x53c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x68) = 0x42700000;
  *(undefined4 *)((longlong)param_1 + 0x344) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x74) = 0x41800000;
  if ((*(int *)(lVar2 + 0x498) < DAT_146a64618) &&
     (FUN_144ba5290(&DAT_146a64618), DAT_146a64618 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar4 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.DefaultFeature.AutoExposure.Method",1);
    uVar5 = uVar8;
    if (plVar4 != (longlong *)0x0) {
      uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4);
    }
    DAT_146a64610 = uVar5;
    FUN_144ba5230(&DAT_146a64618);
  }
  uVar5 = DAT_146a64610;
  uVar7 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar3 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar3 != DAT_1468dd9d8);
  }
  *(char *)((longlong)param_1 + 0x25) = (char)*(undefined4 *)(uVar5 + uVar7 * 4);
  *(undefined4 *)(param_1 + 0x70) = 0x41a00000;
  *(undefined4 *)((longlong)param_1 + 900) = 0x42a00000;
  if ((*(int *)(lVar2 + 0x498) < DAT_146a64628) &&
     (FUN_144ba5290(&DAT_146a64628), DAT_146a64628 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar4 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.DefaultFeature.AutoExposure.ExtendDefaultLuminanceRange",1
                       );
    uVar5 = uVar8;
    if (plVar4 != (longlong *)0x0) {
      uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4);
    }
    DAT_146a64620 = uVar5;
    FUN_144ba5230(&DAT_146a64628);
  }
  uVar5 = DAT_146a64620;
  uVar7 = uVar8;
  if (DAT_1468dd9e8 != '\0') {
    iVar3 = GetCurrentThreadId();
    uVar7 = (ulonglong)(iVar3 != DAT_1468dd9d8);
  }
  if (*(int *)(uVar5 + uVar7 * 4) == 0) {
    uVar9 = 0x40800000;
    uVar10 = 0x41000000;
    uVar11 = 0x3cf5c28f;
  }
  else {
    uVar9 = 0x41800000;
    uVar10 = 0x41200000;
    uVar11 = 0x40800000;
  }
  *(undefined4 *)(param_1 + 0x71) = uVar11;
  *(undefined4 *)((longlong)param_1 + 0x38c) = uVar10;
  *(undefined4 *)(param_1 + 0x73) = 0xc1000000;
  *(undefined4 *)((longlong)param_1 + 0x39c) = uVar9;
  if ((*(int *)(*(longlong *)(lVar1 + uVar6 * 8) + 0x498) < DAT_146a64638) &&
     (FUN_144ba5290(&DAT_146a64638), DAT_146a64638 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar4 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.DefaultFeature.AutoExposure.Bias",1);
    uVar6 = uVar8;
    if (plVar4 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar4 + 0x60))(plVar4);
    }
    DAT_146a64630 = uVar6;
    FUN_144ba5230(&DAT_146a64638);
  }
  uVar6 = DAT_146a64630;
  if (DAT_1468dd9e8 != '\0') {
    iVar3 = GetCurrentThreadId();
    uVar8 = (ulonglong)(iVar3 != DAT_1468dd9d8);
  }
  *(undefined4 *)((longlong)param_1 + 0x35c) = *(undefined4 *)(uVar6 + uVar8 * 4);
  *(undefined4 *)(param_1 + 0x72) = 0x40400000;
  *(undefined4 *)((longlong)param_1 + 0x394) = 0x41000000;
  *(uint *)(param_1 + 0x6d) = *(uint *)(param_1 + 0x6d) | 1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)((longlong)param_1 + 0x544) = 0x41000000;
  *(undefined4 *)(param_1 + 0xa9) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x54c) = 0x40e00000;
  *(undefined4 *)(param_1 + 0xaa) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x554) = 0x3f800000;
  param_1[0xb2] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3a4) = 0x3dcccccd;
  param_1[0x75] = 0x3f8000003f800000;
  param_1[0x76] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x77) = 0x41400000;
  *(undefined4 *)((longlong)param_1 + 0x3bc) = 0x41000000;
  param_1[0x89] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x8a) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x454) = 0x3e800000;
  *(undefined4 *)(param_1 + 0x8b) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x45c) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x24c) = 0x3e19999a;
  *(undefined4 *)(param_1 + 0x4a) = 0x3e19999a;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0x4004cfe1;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x464) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8d) = 0x43480000;
  *(undefined4 *)(param_1 + 0x8f) = 0x42a00000;
  *(undefined4 *)(param_1 + 0x8e) = 0x45fa0000;
  *(undefined4 *)((longlong)param_1 + 0x474) = 0x459c4000;
  *(undefined4 *)((longlong)param_1 + 0x47c) = 0x3fc00000;
  *(undefined4 *)(param_1 + 0x90) = 0x40400000;
  *(undefined4 *)((longlong)param_1 + 0x484) = 0x42480000;
  *(undefined4 *)(param_1 + 0x91) = 0x3f19999a;
  *(undefined4 *)((longlong)param_1 + 0x48c) = 0x3fd9999a;
  *(undefined4 *)(param_1 + 0x92) = 0x3c23d70a;
  *(uint *)((longlong)param_1 + 0x46c) = *(uint *)((longlong)param_1 + 0x46c) & 0xfffffffe;
  *(undefined4 *)((longlong)param_1 + 0x494) = 0x3dcccccd;
  *(uint *)(param_1 + 0x93) = *(uint *)(param_1 + 0x93) | 1;
  *(undefined4 *)((longlong)param_1 + 0x49c) = 1;
  *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x4a4) = 0x43480000;
  param_1[0x95] = 0x3f8000003f800000;
  param_1[0x96] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x97) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x4bc) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c4) = 1;
  *(undefined4 *)(param_1 + 0x99) = 4;
  *(undefined4 *)((longlong)param_1 + 0x4e4) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x69) = 0x40800000;
  *(undefined4 *)((longlong)param_1 + 0x34c) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x6a) = 0xc;
  *(undefined4 *)(param_1 + 0x9c) = 0x41c49ba6;
  param_1[0x9d] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4f4) = 0x43960000;
  param_1[0x9f] = 0x43fa0000;
  *(undefined4 *)(param_1 + 0xa0) = 0x41700000;
  *(undefined4 *)((longlong)param_1 + 0x504) = 0x41700000;
  param_1[0xa1] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0xa2) = 0x43480000;
  param_1[0x79] = 0x3f4ccccd3f800000;
  param_1[0x7a] = 0x3f19999a3ecccccd;
  param_1[0x7b] = 0x3f8000003f800000;
  param_1[0x7c] = 0x3f07ae143f19999a;
  param_1[0x7d] = 0x3f4ccccd3f4ccccd;
  param_1[0x7e] = 0x3eeb851f3f800000;
  param_1[0x7f] = 0x3f8000003f000000;
  param_1[0x80] = 0x3ec7ae143ecccccd;
  param_1[0x81] = 0x3f4ccccd3f000000;
  param_1[0x82] = 0x3e9eb8523f800000;
  param_1[0x83] = 0x3f8000003f666666;
  param_1[0x84] = 0x3e8a3d713f4ccccd;
  param_1[0x85] = 0x3f4ccccd3f800000;
  param_1[0x86] = 0x3e6147ae3ecccccd;
  param_1[0x87] = 0x3f3333333f666666;
  param_1[0x88] = 0x3e19999a3f333333;
  *(undefined4 *)((longlong)param_1 + 0x514) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xa3) = 0x40a00000;
  *(undefined4 *)((longlong)param_1 + 0x51c) = 0x1e;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x654) = 0x42c80000;
  *(undefined1 *)(param_1 + 0xab) = 1;
  *(undefined4 *)((longlong)param_1 + 0x55c) = 0x42c80000;
  *(undefined4 *)(param_1 + 0xac) = 0x42480000;
  *(undefined4 *)((longlong)param_1 + 0x564) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0xad) = 0x3f19999a;
  *(undefined4 *)((longlong)param_1 + 0x56c) = 1;
  *(undefined4 *)(param_1 + 0xae) = 1;
  *(undefined1 *)((longlong)param_1 + 0x574) = 1;
  *(byte *)((longlong)param_1 + 0x575) = *(byte *)((longlong)param_1 + 0x575) & 0xfe;
  *(undefined1 *)((longlong)param_1 + 0x576) = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0x3f19999a;
  *(undefined4 *)((longlong)param_1 + 0x57c) = 3;
  *(undefined4 *)(param_1 + 0xb0) = 1;
  *(undefined1 *)((longlong)param_1 + 0x584) = 1;
  *(byte *)((longlong)param_1 + 0x585) = *(byte *)((longlong)param_1 + 0x585) | 1;
  *(undefined4 *)(param_1 + 0xb1) = 0x20;
  *(undefined4 *)((longlong)param_1 + 0x58c) = 0x4000;
  *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) & 0xfe;
  *(undefined4 *)((longlong)param_1 + 0x59c) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0x45c6c000;
  *(undefined4 *)((longlong)param_1 + 0x5b4) = 0x42700000;
  *(undefined4 *)((longlong)param_1 + 0x5a4) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0xb5) = 0x3ecccccd;
  *(undefined4 *)((longlong)param_1 + 0x5ac) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0xb6) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x5c4) = 0x3e337e6f;
  *(undefined4 *)(param_1 + 0xb9) = 0x3ed1b80a;
  *(undefined4 *)((longlong)param_1 + 0x5cc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xba) = 0x41f1b11c;
  *(undefined4 *)(param_1 + 0xb8) = 0x3d0793de;
  *(undefined4 *)((longlong)param_1 + 0x5d4) = 0x41000000;
  local_res8[0] = 0xffffffff;
  FUN_141caa770(&local_38,local_res8);
  *(undefined4 *)((longlong)param_1 + 0x5dc) = local_38;
  *(undefined4 *)(param_1 + 0xbc) = uStack_34;
  *(undefined4 *)((longlong)param_1 + 0x5e4) = uStack_30;
  *(undefined4 *)(param_1 + 0xbd) = uStack_2c;
  *(undefined4 *)(param_1 + 0xbb) = 0x3b82f0e1;
  local_res8[0] = 0xffffffff;
  FUN_141caa770(&local_38,local_res8);
  param_1[0xbe] = CONCAT44(uStack_34,local_38);
  param_1[0xbf] = CONCAT44(uStack_2c,uStack_30);
  *(undefined4 *)((longlong)param_1 + 0x5ec) = 0x39e8c8ac;
  *(undefined4 *)(param_1 + 0xc0) = 0x3f4ccccd;
  *(undefined4 *)((longlong)param_1 + 0x604) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0xc1) = 0x3af68be3;
  *(undefined8 *)((longlong)param_1 + 0x60c) = 0x3f7fffff3eb0ed5a;
  *(undefined8 *)((longlong)param_1 + 0x614) = 0x4404e8743d3917d0;
  *(undefined4 *)((longlong)param_1 + 0x61c) = 0x41c80000;
  *(undefined4 *)(param_1 + 0xc4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x624) = 0x41700000;
  param_1[0xc5] = 0x3f8000003f800000;
  param_1[0xc6] = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0xb7) = 0x3f800000;
  *(undefined4 *)(param_1 + 199) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x63c) = 0x3f800000;
  *(undefined4 *)(param_1 + 200) = 0xc2b40000;
  *(undefined4 *)((longlong)param_1 + 0x5bc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x644) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0xc9) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x64c) = 5;
  *(undefined4 *)(param_1 + 0xca) = 0x3f800000;
  *(byte *)((longlong)param_1 + 0x23) = *(byte *)((longlong)param_1 + 0x23) & 0xf7;
  return param_1;
}

