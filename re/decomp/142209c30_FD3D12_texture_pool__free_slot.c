// 142209c30  FD3D12 texture pool: free slot  (Ghidra pseudocode via REA, full analysis; types are guesses)

void FUN_142209c30(longlong *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  
  lVar5 = *(longlong *)(*(longlong *)(*param_1 + 0x20) + 0x500);
  cVar2 = FUN_141c5ea00();
  if (cVar2 == '\0') {
    lVar5 = *(longlong *)(lVar5 + 0x20);
  }
  else {
    lVar5 = *(longlong *)(lVar5 + 0x28) + 1;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x11);
  EnterCriticalSection(lpCriticalSection);
  lVar1 = param_1[0xd];
  iVar4 = (int)lVar1 + -1;
  if ((iVar4 < 0) || (*(longlong *)(param_1[0xc] + (longlong)iVar4 * 8) != lVar5)) {
    iVar4 = (int)param_1[0xd];
    *(int *)(param_1 + 0xd) = iVar4 + 1;
    if (*(int *)((longlong)param_1 + 0x6c) < iVar4 + 1) {
      FUN_140a5bb30(param_1 + 0xc,iVar4,1);
    }
    *(longlong *)(param_1[0xc] + (longlong)iVar4 * 8) = lVar5;
    iVar4 = (int)param_1[0xf];
    *(int *)(param_1 + 0xf) = iVar4 + 1;
    if (*(int *)((longlong)param_1 + 0x7c) < iVar4 + 1) {
      FUN_140a5bd80(param_1 + 0xe,iVar4,1);
    }
    puVar3 = (undefined8 *)((longlong)iVar4 * 0x10 + param_1[0xe]);
    *puVar3 = 0;
    puVar3[1] = 0;
    iVar4 = (int)lVar1;
  }
  plVar6 = (longlong *)((longlong)iVar4 * 0x10 + param_1[0xe]);
  iVar4 = (int)plVar6[1];
  *(int *)(plVar6 + 1) = iVar4 + 1;
  if (*(int *)((longlong)plVar6 + 0xc) < iVar4 + 1) {
    FUN_140a5bd80(plVar6,iVar4,1);
  }
  puVar3 = (undefined8 *)((longlong)iVar4 * 0x10 + *plVar6);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = param_2;
    *(undefined4 *)(puVar3 + 1) = param_3;
    *(undefined4 *)((longlong)puVar3 + 0xc) = param_4;
  }
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000142209d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  return;
}

