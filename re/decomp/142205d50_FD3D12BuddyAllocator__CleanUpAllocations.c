// 142205d50  FD3D12BuddyAllocator::CleanUpAllocations  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12BuddyAllocator__CleanUpAllocations(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  
  EnterCriticalSection(param_1 + 7);
  iVar7 = 0;
  lVar2 = *(longlong *)(*(longlong *)(*param_1 + 0x20) + 0x500);
  if (0 < (int)param_1[0x11]) {
    lVar9 = 0;
    do {
      plVar8 = (longlong *)(param_1[0x10] + lVar9);
      uVar3 = plVar8[1];
      if (*(ulonglong *)(lVar2 + 0x30) < uVar3) {
        uVar6 = 0xffffffffffffffff;
        if (*(int *)(lVar2 + 0x18) != 0) {
          uVar6 = (**(code **)(**(longlong **)(*(longlong *)(lVar2 + 0x68) + 0x18) + 0x40))();
          *(ulonglong *)(lVar2 + 0x60) = uVar6;
        }
        *(ulonglong *)(lVar2 + 0x30) = uVar6;
        if (uVar6 < uVar3) break;
      }
      FUN_142209d90(param_1,(int)plVar8[2],*(undefined4 *)((longlong)plVar8 + 0x14));
      *(int *)((longlong)param_1 + 0xac) =
           *(int *)((longlong)param_1 + 0xac) -
           (*(int *)((longlong)param_1 + 100) <<
           ((byte)*(undefined4 *)((longlong)plVar8 + 0x14) & 0x1f));
      if ((int)param_1[0xd] == 0) {
        puVar4 = (undefined8 *)*plVar8;
        LOCK();
        piVar1 = (int *)(puVar4 + 1);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((iVar5 == 1) && (puVar4 != (undefined8 *)0x0)) {
          (**(code **)*puVar4)(puVar4,1);
        }
        *plVar8 = 0;
      }
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 0x18;
    } while (iVar7 < (int)param_1[0x11]);
    if (iVar7 != 0) {
      iVar5 = (int)param_1[0x11];
      if (iVar5 - iVar7 != 0) {
        memmove(param_1[0x10],param_1[0x10] + (longlong)iVar7 * 0x18,
                (longlong)(iVar5 - iVar7) * 0x18);
        iVar5 = (int)param_1[0x11];
      }
      *(int *)(param_1 + 0x11) = iVar5 - iVar7;
    }
  }
  if (param_1 + 7 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000142205ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection(param_1 + 7);
    return;
  }
  return;
}

