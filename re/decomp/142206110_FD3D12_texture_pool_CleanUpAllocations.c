// 142206110  FD3D12 texture pool CleanUpAllocations  (Ghidra pseudocode via REA, full analysis; types are guesses)

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_142206110(longlong *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined1 auStack_88 [32];
  uint local_68;
  longlong local_60;
  longlong local_58 [2];
  longlong *local_48;
  int local_40;
  int local_3c;
  ulonglong local_38;
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_88;
  iVar7 = 0;
  local_48 = (longlong *)0x0;
  local_40 = 0;
  local_3c = 1;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x11);
  lVar1 = *(longlong *)(*(longlong *)(*param_1 + 0x20) + 0x500);
  EnterCriticalSection(lpCriticalSection);
  uVar6 = 0;
  local_68 = 0;
  if (0 < (int)param_1[0xf]) {
    local_60 = 0;
    uVar9 = uVar6;
    do {
      uVar5 = (uint)uVar6;
      uVar6 = *(ulonglong *)(local_60 + param_1[0xc]);
      if (*(ulonglong *)(lVar1 + 0x30) < uVar6) {
        uVar3 = 0xffffffffffffffff;
        if (*(int *)(lVar1 + 0x18) != 0) {
          uVar3 = (**(code **)(**(longlong **)(*(longlong *)(lVar1 + 0x68) + 0x18) + 0x40))();
          *(ulonglong *)(lVar1 + 0x60) = uVar3;
          uVar5 = local_68;
        }
        *(ulonglong *)(lVar1 + 0x30) = uVar3;
        if (uVar3 < uVar6) break;
      }
      iVar2 = local_40;
      lVar8 = (longlong)local_40;
      iVar7 = iVar7 + 1;
      plVar10 = (longlong *)(param_1[0xe] + uVar9);
      local_40 = local_40 + 1;
      if (local_3c < local_40) {
        FUN_141fcc7e0(local_58,iVar2);
        uVar5 = local_68;
      }
      plVar4 = local_58;
      if (local_48 != (longlong *)0x0) {
        plVar4 = local_48;
      }
      local_68 = uVar5 + 1;
      uVar6 = (ulonglong)local_68;
      uVar9 = uVar9 + 0x10;
      plVar4 = plVar4 + lVar8 * 2;
      *plVar4 = 0;
      *plVar4 = *plVar10;
      *plVar10 = 0;
      *(int *)(plVar4 + 1) = (int)plVar10[1];
      *(undefined4 *)((longlong)plVar4 + 0xc) = *(undefined4 *)((longlong)plVar10 + 0xc);
      local_60 = local_60 + 8;
      plVar10[1] = 0;
    } while ((int)local_68 < (int)param_1[0xf]);
    if (iVar7 != 0) {
      iVar2 = (int)param_1[0xd];
      if (iVar2 - iVar7 != 0) {
        memmove((void *)param_1[0xc],(void *)(param_1[0xc] + (longlong)iVar7 * 8),
                (longlong)(iVar2 - iVar7) << 3);
        iVar2 = (int)param_1[0xd];
      }
      *(int *)(param_1 + 0xd) = iVar2 - iVar7;
      FUN_140af46a0(param_1 + 0xc);
      FUN_140ed8e10(param_1 + 0xe,0,iVar7,1);
    }
  }
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(lpCriticalSection);
  }
  FUN_1421f8810(param_1,local_58);
  plVar10 = local_58;
  iVar7 = local_40;
  if (local_48 != (longlong *)0x0) {
    plVar10 = local_48;
  }
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (local_48 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  return;
}

