// 1421f8810  FD3D12 texture pool: return slots  (Ghidra pseudocode via REA, full analysis; types are guesses)

void FUN_1421f8810(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  int local_res18;
  longlong local_58;
  longlong local_50;
  
  local_res18 = 0;
  if (0 < *(int *)(param_2 + 0x18)) {
    local_50 = 0;
    do {
      lVar9 = param_2;
      if (*(longlong *)(param_2 + 0x10) != 0) {
        lVar9 = *(longlong *)(param_2 + 0x10);
      }
      iVar11 = 0;
      plVar10 = (longlong *)(lVar9 + local_50);
      if (0 < (int)plVar10[1]) {
        local_58 = 0;
        do {
          lVar9 = *plVar10;
          puVar4 = *(undefined8 **)(lVar9 + local_58);
          lVar5 = puVar4[5];
          LOCK();
          piVar1 = (int *)(puVar4 + 1);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((iVar2 == 1) && (puVar4 != (undefined8 *)0x0)) {
            (**(code **)*puVar4)(puVar4,1);
          }
          plVar6 = *(longlong **)(lVar5 + 0x98);
          lVar9 = ((longlong *)(lVar9 + local_58))[1];
          lpCriticalSection = (LPCRITICAL_SECTION)(plVar6 + 2);
          EnterCriticalSection(lpCriticalSection);
          if ((*(int *)(lVar5 + 0x90) == 0) &&
             (*(int *)(lVar5 + 0xa4) == *(int *)((longlong)plVar6 + 0x3c))) {
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
          iVar2 = *(int *)(lVar5 + 0x90);
          *(int *)(lVar5 + 0x90) = iVar2 + 1;
          if (*(int *)(lVar5 + 0x94) < iVar2 + 1) {
            FUN_140a5baa0(lVar5 + 0x88,iVar2,1);
          }
          *(int *)(*(longlong *)(lVar5 + 0x88) + (longlong)iVar2 * 4) = (int)lVar9;
          if (bVar7) {
            LOCK();
            *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
            UNLOCK();
            iVar2 = (int)plVar6[1];
            *(int *)(plVar6 + 1) = iVar2 + 1;
            if (*(int *)((longlong)plVar6 + 0xc) < iVar2 + 1) {
              FUN_140a5bb30(plVar6,iVar2,1);
            }
            *(longlong *)(*plVar6 + (longlong)iVar2 * 8) = lVar5;
            *(int *)(lVar5 + 0xa0) = iVar2;
          }
          else if ((int)plVar6[7] * *(int *)(lVar5 + 0x90) == *(int *)(lVar5 + 0xa4)) {
            iVar2 = *(int *)(lVar5 + 0xa0);
            lVar5 = plVar6[1];
            lVar9 = (longlong)iVar2 * 8;
            puVar4 = *(undefined8 **)(lVar9 + *plVar6);
            if (puVar4 != (undefined8 *)0x0) {
              LOCK();
              piVar1 = (int *)(puVar4 + 1);
              iVar3 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar3 == 1) {
                (**(code **)*puVar4)(puVar4,1);
              }
            }
            iVar3 = (int)plVar6[1];
            iVar8 = (iVar3 - iVar2) + -1;
            if (0 < iVar8) {
              iVar8 = 1;
            }
            if (iVar8 != 0) {
              memcpy((void *)(*plVar6 + lVar9),(void *)(*plVar6 + (longlong)(iVar3 - iVar8) * 8),
                     (longlong)iVar8 << 3);
              iVar3 = (int)plVar6[1];
            }
            *(int *)(plVar6 + 1) = iVar3 + -1;
            FUN_140af46a0(plVar6);
            if (iVar2 != (int)lVar5 + -1) {
              *(int *)(*(longlong *)(lVar9 + *plVar6) + 0xa0) = iVar2;
            }
          }
          if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
            LeaveCriticalSection(lpCriticalSection);
          }
          iVar11 = iVar11 + 1;
          local_58 = local_58 + 0x10;
        } while (iVar11 < (int)plVar10[1]);
      }
      local_res18 = local_res18 + 1;
      local_50 = local_50 + 0x10;
    } while (local_res18 < *(int *)(param_2 + 0x18));
  }
  return;
}

