// 1438a5950  FUN_1438a5950  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined2 * FUN_1438a5950(undefined2 *param_1)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong local_res8;
  undefined8 *local_38;
  int local_30;
  
  *param_1 = 0;
  plVar1 = (longlong *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 2) = 0x42700000;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0x41000000;
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  *(undefined8 *)(param_1 + 0x12) = 0x3f800000;
  param_1[0x20] = 5;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0x2c] = 5;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x38] = 5;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x42) = 0;
  param_1[0x44] = 5;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0x80;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x72) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  for (lVar4 = 0x3f; 0xfUL >> lVar4 == 0; lVar4 = lVar4 + -1) {
  }
  for (lVar5 = 0x3f; 0x11UL >> lVar5 == 0; lVar5 = lVar5 + -1) {
  }
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  uVar9 = 1 << (~(byte)((-0x20 - (int)lVar5) * 0x4000000 >> 0x1f) & (byte)lVar4 & 0x1f);
  if (uVar9 != 0) {
    FUN_140af4870(plVar1,uVar9,0);
    if (0 < (int)uVar9) {
      uVar8 = (ulonglong)uVar9;
      do {
        iVar3 = *(int *)(param_1 + 0x8c);
        *(int *)(param_1 + 0x8c) = iVar3 + 1;
        if (*(int *)(param_1 + 0x8e) < iVar3 + 1) {
          FUN_140a5baa0(plVar1,iVar3,1);
        }
        puVar2 = (undefined4 *)(*plVar1 + (longlong)iVar3 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0x4184cccd;
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  local_38 = (undefined8 *)0x0;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x8c) + -1;
  puVar6 = (undefined8 *)FUN_141c60f60(0,0x30);
  local_30 = 3;
  local_38 = puVar6;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = &PTR_FUN_144d28238;
    uVar7 = FUN_141c1ad70();
    puVar6[2] = uVar7;
    *puVar6 = &PTR_FUN_144d28290;
    puVar6[4] = FRsGameThreadTimeslicing__WorldStreaming_budget_user;
    puVar6[3] = param_1;
  }
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  uVar7 = (**(code **)(*DAT_1468700b0 + 0x90))
                    (DAT_1468700b0,L"rs.timeslicing.budget",&DAT_144d28840,&local_38,0);
  *(undefined8 *)(param_1 + 0x94) = uVar7;
  *(undefined ***)(param_1 + 0x90) = &PTR_FUN_144d27bf8;
  iVar3 = local_30;
  if (local_30 != 0) {
    if (local_38 == (undefined8 *)0x0) goto LAB_1438a5bbf;
    (**(code **)*local_38)(local_38,0);
    iVar3 = 0;
    if (local_38 != (undefined8 *)0x0) {
      local_38 = (undefined8 *)FUN_141c60f60(local_38,0,0);
    }
  }
  local_30 = iVar3;
  if (local_38 != (undefined8 *)0x0) {
    FUN_141c537c0(local_38);
  }
LAB_1438a5bbf:
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  uVar7 = (**(code **)(*DAT_1468700b0 + 0x30))
                    (DAT_1468700b0,L"rs.timeslicing.targetframerate",param_1 + 0x10,&DAT_144d28840,0
                    );
  *(undefined8 *)(param_1 + 0x9c) = uVar7;
  *(undefined ***)(param_1 + 0x98) = &PTR_FUN_144d27bf8;
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  uVar7 = (**(code **)(*DAT_1468700b0 + 0x40))
                    (DAT_1468700b0,L"rs.timeslicing.dynamicbudgeting",(longlong)param_1 + 1,
                     &DAT_144d28840,0);
  *(undefined8 *)(param_1 + 0xa4) = uVar7;
  *(undefined ***)(param_1 + 0xa0) = &PTR_FUN_144d27bf8;
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  uVar7 = (**(code **)(*DAT_1468700b0 + 0x30))
                    (DAT_1468700b0,L"rs.timeslicing.baseframerate",param_1 + 2,&DAT_144d28840,0);
  *(undefined8 *)(param_1 + 0xac) = uVar7;
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_144d27bf8;
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  uVar7 = (**(code **)(*DAT_1468700b0 + 0x30))
                    (DAT_1468700b0,L"rs.timeslicing.maximumbudget",param_1 + 4,&DAT_144d28840,0);
  *(undefined ***)(param_1 + 0xb0) = &PTR_FUN_144d27bf8;
  *(undefined8 *)(param_1 + 0xb4) = uVar7;
  QueryPerformanceCounter(&local_res8);
  *(double *)(param_1 + 0x7c) = (double)local_res8 * DAT_1468ac420 + 16777216.0;
  return param_1;
}

