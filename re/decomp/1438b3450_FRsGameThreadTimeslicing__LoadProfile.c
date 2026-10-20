// 1438b3450  FRsGameThreadTimeslicing::LoadProfile  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRsGameThreadTimeslicing__LoadProfile(longlong param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  short sVar5;
  undefined2 *puVar6;
  wchar_t *pwVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined4 local_res8;
  undefined4 uStackX_c;
  undefined2 *local_48;
  undefined8 local_40;
  undefined2 *local_38;
  int local_30;
  
  local_res8 = 0;
  FUN_140a5d860(param_1 + 0x10);
  puVar6 = &DAT_144d28840;
  if (*(int *)(param_2 + 1) == 0) {
    puVar4 = &DAT_144d28840;
  }
  else {
    puVar4 = (undefined2 *)*param_2;
  }
  FUN_141cdddf0(DAT_1468d3948,puVar4,L"EnableDynamicBudgeting",param_1 + 1,&DAT_1468ddc80);
  if (*(char *)(param_1 + 1) != '\0') {
    if (*(int *)(param_2 + 1) == 0) {
      puVar4 = &DAT_144d28840;
    }
    else {
      puVar4 = (undefined2 *)*param_2;
    }
    FUN_141cde800(DAT_1468d3948,puVar4,L"BaseFramerate",param_1 + 4,&DAT_1468ddc80);
  }
  if (*(int *)(param_2 + 1) == 0) {
    puVar4 = &DAT_144d28840;
  }
  else {
    puVar4 = (undefined2 *)*param_2;
  }
  FUN_141cde800(DAT_1468d3948,puVar4,L"MaximumFrameBudget",param_1 + 8,&DAT_1468ddc80);
  sVar5 = 0;
  lVar8 = param_1 + 0x48;
  do {
    *(short *)(lVar8 + -8) = sVar5;
    local_48 = (undefined2 *)0x0;
    local_40 = 0;
    if (sVar5 == 0) {
      pwVar7 = L"WorldStreaming";
    }
    else if (sVar5 == 1) {
      pwVar7 = L"WorldStreamingEditor";
    }
    else if (sVar5 == 2) {
      pwVar7 = L"NavigationSystem";
    }
    else if (sVar5 == 3) {
      pwVar7 = L"AiSpawning";
    }
    else {
      pwVar7 = L"";
    }
    FUN_141c13a40(&local_38,L"Budget.%s",pwVar7);
    puVar4 = &DAT_144d28840;
    if (local_30 != 0) {
      puVar4 = local_38;
    }
    if (*(int *)(param_2 + 1) == 0) {
      puVar3 = &DAT_144d28840;
    }
    else {
      puVar3 = (undefined2 *)*param_2;
    }
    cVar2 = FUN_141cdff20(DAT_1468d3948,puVar3,puVar4,&local_48,&DAT_1468ddc80);
    if (cVar2 == '\0') {
LAB_1438b3607:
      bVar1 = true;
    }
    else {
      puVar4 = &DAT_144d28840;
      if ((int)local_40 != 0) {
        puVar4 = local_48;
      }
      cVar2 = FUN_141d38120(puVar4,L"Min=",lVar8 + -4);
      if (cVar2 == '\0') goto LAB_1438b3607;
      puVar4 = &DAT_144d28840;
      if ((int)local_40 != 0) {
        puVar4 = local_48;
      }
      cVar2 = FUN_141d38120(puVar4,L"Max=",lVar8);
      if (cVar2 == '\0') goto LAB_1438b3607;
      bVar1 = false;
    }
    if (local_38 != (undefined2 *)0x0) {
      FUN_141c537c0();
    }
    if (bVar1) {
      *(undefined8 *)(lVar8 + -4) = 0;
    }
    if (local_48 != (undefined2 *)0x0) {
      FUN_141c537c0();
    }
    sVar5 = sVar5 + 1;
    lVar8 = lVar8 + 0x18;
    if (sVar5 == 4) {
      if (*(int *)(param_2 + 1) == 0) {
        puVar4 = &DAT_144d28840;
      }
      else {
        puVar4 = (undefined2 *)*param_2;
      }
      cVar2 = FUN_141cdddf0(DAT_1468d3948,puVar4,L"UseSquareRootBudgetScalingFactor",param_1 + 0x34,
                            &DAT_1468ddc80);
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0x34) = 1;
      }
      if (*(int *)(param_2 + 1) == 0) {
        puVar4 = &DAT_144d28840;
      }
      else {
        puVar4 = (undefined2 *)*param_2;
      }
      cVar2 = FUN_141cde800(DAT_1468d3948,puVar4,L"MinimumDynamicBudgetScalingFactor",param_1 + 0x38
                            ,&DAT_1468ddc80);
      if (cVar2 == '\0') {
        *(undefined4 *)(param_1 + 0x38) = 0x3f666666;
      }
      if (*(int *)(param_2 + 1) != 0) {
        puVar6 = (undefined2 *)*param_2;
      }
      cVar2 = FUN_141cde800(DAT_1468d3948,puVar6,L"MaximumDynamicBudgetScalingFactor",param_1 + 0x3c
                            ,&DAT_1468ddc80);
      if (cVar2 == '\0') {
        *(undefined4 *)(param_1 + 0x3c) = 0x3fe00000;
      }
      if (*(char *)(param_1 + 1) == '\0') {
        *(float *)(param_1 + 0x20) = *(float *)(param_1 + 4);
        fVar10 = 1.0;
      }
      else {
        fVar9 = *(float *)(param_1 + 4) / *(float *)(param_1 + 0x20);
        if (*(char *)(param_1 + 0x34) != '\0') {
          fVar9 = SQRT(fVar9);
        }
        fVar10 = *(float *)(param_1 + 0x38);
        if ((*(float *)(param_1 + 0x38) <= fVar9) &&
           (fVar10 = *(float *)(param_1 + 0x3c), fVar9 <= *(float *)(param_1 + 0x3c))) {
          fVar10 = fVar9;
        }
      }
      *(float *)(param_1 + 0x24) = fVar10;
      QueryPerformanceCounter(&local_res8);
      *(double *)(param_1 + 0xf8) =
           (double)CONCAT44(uStackX_c,local_res8) * DAT_1468ac420 + 16777216.0;
      return;
    }
  } while( true );
}

