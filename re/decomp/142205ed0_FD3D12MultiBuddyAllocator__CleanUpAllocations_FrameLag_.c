// 142205ed0  FD3D12MultiBuddyAllocator::CleanUpAllocations_FrameLag_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12MultiBuddyAllocator__CleanUpAllocations_FrameLag_(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  
  plVar1 = param_1 + 7;
  EnterCriticalSection(plVar1);
  puVar10 = (undefined8 *)param_1[0xe];
  plVar2 = param_1 + 0xe;
  puVar5 = puVar10 + (int)param_1[0xf];
  for (; puVar10 != puVar5; puVar10 = puVar10 + 1) {
    FD3D12BuddyAllocator__CleanUpAllocations(*puVar10);
  }
  uVar12 = 0xffffffffffffffff;
  lVar11 = *(longlong *)(*(longlong *)(*param_1 + 0x20) + 0x500);
  if (*(int *)(lVar11 + 0x18) != 0) {
    uVar12 = (**(code **)(**(longlong **)(*(longlong *)(lVar11 + 0x68) + 0x18) + 0x40))();
    *(ulonglong *)(lVar11 + 0x60) = uVar12;
  }
  *(ulonglong *)(lVar11 + 0x30) = uVar12;
  iVar9 = (int)param_1[0xf] + -1;
  if (-1 < iVar9) {
    lVar14 = (longlong)(int)param_1[0xf] << 3;
    lVar11 = (longlong)iVar9 * 8;
    lVar13 = lVar11;
    do {
      lVar4 = *(longlong *)(lVar13 + *plVar2);
      lVar8 = (longlong)*(int *)(lVar4 + 0xa8) * 0x50 + *(longlong *)(lVar4 + 0x90);
      if ((*(int *)(lVar8 + 8) - *(int *)(lVar8 + 0x34) == 1) &&
         ((ulonglong)(*(longlong *)(lVar4 + 0xa0) + param_2) <= uVar12)) {
        FUN_14220a070();
        lVar4 = *(longlong *)(lVar13 + *plVar2);
        if (lVar4 != 0) {
          FUN_14181cbe0(lVar4 + 0x90);
          if (*(longlong *)(lVar4 + 0x80) != 0) {
            FUN_141c537c0();
          }
          puVar5 = *(undefined8 **)(lVar4 + 0x78);
          if (puVar5 != (undefined8 *)0x0) {
            LOCK();
            piVar3 = (int *)(puVar5 + 1);
            iVar6 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar6 == 1) {
              (**(code **)*puVar5)(puVar5,1);
            }
          }
          puVar5 = *(undefined8 **)(lVar4 + 0x70);
          if (puVar5 != (undefined8 *)0x0) {
            LOCK();
            piVar3 = (int *)(puVar5 + 1);
            iVar6 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar6 == 1) {
              (**(code **)*puVar5)(puVar5,1);
            }
          }
          DeleteCriticalSection(lVar4 + 0x38);
          if (*(longlong *)(lVar4 + 0x20) != 0) {
            FUN_141c537c0();
          }
          thunk_FUN_141c537c0(lVar4,0xb8);
        }
        iVar6 = (int)param_1[0xf];
        iVar7 = (iVar6 - iVar9) + -1;
        if (iVar7 != 0) {
          memmove(lVar11 + *plVar2,lVar14 + *plVar2,(longlong)iVar7 << 3);
          iVar6 = (int)param_1[0xf];
        }
        *(int *)(param_1 + 0xf) = iVar6 + -1;
        FUN_140af46a0(plVar2);
      }
      lVar14 = lVar14 + -8;
      lVar11 = lVar11 + -8;
      lVar13 = lVar13 + -8;
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  }
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001422060f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection(plVar1);
    return;
  }
  return;
}

