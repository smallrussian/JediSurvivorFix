// 142209b50  FD3D12BuddyAllocator::Deallocate  (Ghidra pseudocode via REA, full analysis; types are guesses)

void FUN_142209b50(longlong *param_1,longlong param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 7);
  EnterCriticalSection(lpCriticalSection);
  lVar3 = param_1[0x11];
  lVar1 = *(longlong *)(*param_1 + 0x20);
  iVar4 = (int)lVar3 + 1;
  plVar2 = *(longlong **)(lVar1 + 0x500);
  *(int *)(param_1 + 0x11) = iVar4;
  if (*(int *)((longlong)param_1 + 0x8c) < iVar4) {
    FUN_140a5bbc0(param_1 + 0x10,(int)lVar3,CONCAT71((int7)((ulonglong)lVar1 >> 8),1));
    iVar4 = (int)param_1[0x11];
  }
  lVar1 = param_1[0x10] + (longlong)iVar4 * 0x18;
  uVar5 = (**(code **)(*plVar2 + 0x18))(plVar2);
  *(ulonglong *)(lVar1 + -0x10) = uVar5;
  *(undefined4 *)(lVar1 + -4) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(lVar1 + -8) = *(undefined4 *)(param_2 + 0x28);
  if (uVar5 <= (ulonglong)param_1[0x14]) {
    uVar5 = param_1[0x14];
  }
  param_1[0x14] = uVar5;
  if (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x28) != 0) {
    *(longlong *)(lVar1 + -0x18) = *(longlong *)(param_2 + 0x10);
  }
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

