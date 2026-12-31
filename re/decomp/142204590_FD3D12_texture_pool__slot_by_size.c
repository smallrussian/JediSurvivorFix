// 142204590  FD3D12 texture pool: slot by size  (Ghidra pseudocode via REA, full analysis; types are guesses)

undefined8 FUN_142204590(undefined8 *param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  int local_res8 [2];
  longlong *local_res10;
  
  uVar10 = param_2 + -1 + param_3 & ~(param_3 - 1U);
  if ((ulonglong)*(uint *)(param_1 + 0x18) < uVar10 * 2) {
    puVar11 = (undefined8 *)*param_4;
    *param_4 = 0;
    if (puVar11 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar11 + 1);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 == 1) {
        (**(code **)*puVar11)(puVar11,1);
      }
    }
    return 0xffffffff;
  }
  AcquireSRWLockShared((PSRWLOCK)(param_1 + 0x10));
  plVar7 = (longlong *)0x0;
  iVar9 = (int)uVar10;
  if (*(int *)(param_1 + 3) != *(int *)((longlong)param_1 + 0x44)) {
    puVar11 = param_1 + 9;
    if ((undefined8 *)param_1[10] != (undefined8 *)0x0) {
      puVar11 = (undefined8 *)param_1[10];
    }
    iVar2 = *(int *)((longlong)puVar11 +
                    ((longlong)*(int *)(param_1 + 0xb) - 1U & (longlong)iVar9) * 4);
    if (iVar2 != -1) {
      do {
        lVar8 = param_1[2] + (longlong)iVar2 * 0x18;
        if (*(int *)(param_1[2] + (longlong)iVar2 * 0x18) == iVar9) {
          plVar4 = (longlong *)(lVar8 + 8);
          if (lVar8 == 0) {
            plVar4 = plVar7;
          }
          if (plVar4 != (longlong *)0x0) {
            lVar8 = *plVar4;
            ReleaseSRWLockShared((PSRWLOCK)(param_1 + 0x10));
            if (lVar8 == 0) goto LAB_142204649;
            goto LAB_14220479b;
          }
          break;
        }
        iVar2 = *(int *)(lVar8 + 0x10);
      } while (iVar2 != -1);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(param_1 + 0x10));
LAB_142204649:
  uVar3 = (uint)((ulonglong)(uint)(*(int *)(param_1 + 0x17) + -1 + iVar9) / (uVar10 & 0xffffffff));
  uVar6 = *(uint *)((longlong)param_1 + 0xbc);
  if (*(uint *)((longlong)param_1 + 0xbc) <= uVar3) {
    uVar6 = uVar3;
  }
  uVar3 = (uint)((ulonglong)*(uint *)(param_1 + 0x18) / (uVar10 & 0xffffffff));
  if (uVar6 <= uVar3) {
    uVar3 = uVar6;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 0x10));
  if (*(int *)(param_1 + 3) != *(int *)((longlong)param_1 + 0x44)) {
    puVar11 = param_1 + 9;
    if ((undefined8 *)param_1[10] != (undefined8 *)0x0) {
      puVar11 = (undefined8 *)param_1[10];
    }
    iVar2 = *(int *)((longlong)puVar11 +
                    ((longlong)*(int *)(param_1 + 0xb) - 1U & (longlong)iVar9) * 4);
    if (iVar2 != -1) {
      do {
        lVar8 = param_1[2] + (longlong)iVar2 * 0x18;
        if (*(int *)(param_1[2] + (longlong)iVar2 * 0x18) == iVar9) {
          plVar4 = (longlong *)(lVar8 + 8);
          if (lVar8 == 0) {
            plVar4 = plVar7;
          }
          if (plVar4 != (longlong *)0x0) goto LAB_142204786;
          break;
        }
        iVar2 = *(int *)(lVar8 + 0x10);
      } while (iVar2 != -1);
    }
  }
  plVar4 = (longlong *)FUN_141aeba70(0x40);
  if (plVar4 != (longlong *)0x0) {
    *plVar4 = 0;
    plVar4[1] = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)(plVar4 + 2));
    SetCriticalSectionSpinCount((LPCRITICAL_SECTION)(plVar4 + 2),4000);
    *(int *)(plVar4 + 7) = iVar9;
    *(uint *)((longlong)plVar4 + 0x3c) = uVar3 * iVar9;
    plVar7 = plVar4;
  }
  local_res8[0] = iVar9;
  local_res10 = plVar7;
  plVar4 = (longlong *)FUN_1413dc790(param_1 + 2,local_res8,&local_res10);
LAB_142204786:
  lVar8 = *plVar4;
  ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x10));
LAB_14220479b:
  uVar5 = FUN_1422049a0(lVar8,*param_1,*(undefined4 *)((longlong)param_1 + 0xc),
                        *(undefined4 *)(param_1 + 0x16),*(undefined4 *)((longlong)param_1 + 0xb4),
                        param_4);
  return uVar5;
}

