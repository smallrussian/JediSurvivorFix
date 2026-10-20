// 1438ba330  FRsGameThreadTimeslicing::WorldStreaming_budget_user  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRsGameThreadTimeslicing__WorldStreaming_budget_user(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  ushort uVar4;
  wchar_t *pwVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined2 *puVar9;
  bool bVar10;
  double dVar11;
  ulonglong local_38;
  undefined8 local_30;
  
  if ((int)param_2[1] == 3) {
    uVar4 = 0;
    puVar9 = &DAT_144d28840;
    do {
      uVar3 = 0;
      if (uVar4 == 0) {
        pwVar5 = L"WorldStreaming";
      }
      else if (uVar4 == 1) {
        pwVar5 = L"WorldStreamingEditor";
      }
      else if (uVar4 == 2) {
        pwVar5 = L"NavigationSystem";
      }
      else if (uVar4 == 3) {
        pwVar5 = L"AiSpawning";
      }
      else {
        pwVar5 = L"";
      }
      local_38 = 0;
      iVar8 = 0;
      local_30 = 0;
      if (*pwVar5 != L'\0') {
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (pwVar5[lVar7] != L'\0');
        iVar6 = (int)lVar7 + 1;
        iVar1 = iVar8;
        if (0 < iVar6) {
          FUN_140a4add0(&local_38,iVar6,0);
          uVar3 = local_30 & 0xffffffff;
          iVar1 = local_30._4_4_;
        }
        iVar8 = (int)uVar3 + iVar6;
        local_30 = CONCAT44(local_30._4_4_,iVar8);
        if (iVar1 < iVar8) {
          FUN_140a4ad40(&local_38,uVar3,iVar6 == 1);
          iVar8 = (int)local_30;
        }
        uVar3 = local_38;
        FUN_141c2e2c0(local_38,pwVar5);
      }
      iVar1 = *(int *)((undefined8 *)*param_2 + 1);
      if (iVar1 == iVar8) {
        if (iVar1 < 2) {
          bVar10 = true;
        }
        else {
          iVar8 = FUN_141c369c0(*(undefined8 *)*param_2,uVar3);
          bVar10 = iVar8 == 0;
        }
      }
      else {
        bVar10 = iVar1 + iVar8 == 1;
      }
      if (uVar3 != 0) {
        FUN_141c537c0(uVar3);
      }
      if (bVar10) {
        lVar7 = param_1 + 0x40 + (ulonglong)uVar4 * 0x18;
        if (lVar7 == 0) {
          return;
        }
        if (*(int *)(*param_2 + 0x18) == 0) {
          puVar2 = &DAT_144d28840;
        }
        else {
          puVar2 = *(undefined2 **)(*param_2 + 0x10);
        }
        dVar11 = (double)_wtof(puVar2);
        *(float *)(lVar7 + 4) = (float)dVar11;
        if (*(int *)(*param_2 + 0x28) != 0) {
          puVar9 = *(undefined2 **)(*param_2 + 0x20);
        }
        dVar11 = (double)_wtof(puVar9);
        *(float *)(lVar7 + 8) = (float)dVar11;
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 4);
  }
  return;
}

