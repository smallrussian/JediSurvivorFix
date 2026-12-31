// 1422049a0  FD3D12 texture pool list: take slot  (Ghidra pseudocode via REA, full analysis; types are guesses)

int FUN_1422049a0(longlong *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,longlong *param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 2);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = (int)param_1[1];
  lVar6 = (longlong)iVar2;
  if (iVar2 == 0) {
    lVar6 = FUN_142207e30(param_1,param_2,param_3,param_4,param_5);
    puVar3 = (undefined8 *)*param_6;
    *param_6 = lVar6;
    if (lVar6 != 0) {
      LOCK();
      *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
      UNLOCK();
    }
    if (puVar3 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar3 + 1);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)*puVar3)(puVar3,1);
      }
    }
    lVar6 = *param_6;
    if (*(int *)(lVar6 + 0x90) == 0) {
      iVar8 = *(int *)(lVar6 + 0xa4);
      *(int *)(lVar6 + 0xa4) = (int)param_1[7] + iVar8;
    }
    else {
      iVar8 = *(int *)(*(longlong *)(lVar6 + 0x88) + -4 + (longlong)*(int *)(lVar6 + 0x90) * 4);
      *(int *)(lVar6 + 0x90) = *(int *)(lVar6 + 0x90) + -1;
      FUN_140af47e0();
    }
  }
  else {
    puVar3 = (undefined8 *)*param_6;
    lVar4 = *(longlong *)(*param_1 + -8 + lVar6 * 8);
    *param_6 = lVar4;
    if (lVar4 != 0) {
      LOCK();
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
      UNLOCK();
    }
    if (puVar3 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar3 + 1);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)*puVar3)(puVar3,1);
      }
    }
    lVar4 = *param_6;
    if (*(int *)(lVar4 + 0x90) == 0) {
      iVar8 = *(int *)(lVar4 + 0xa4);
      *(int *)(lVar4 + 0xa4) = (int)param_1[7] + iVar8;
    }
    else {
      iVar8 = *(int *)(*(longlong *)(lVar4 + 0x88) + -4 + (longlong)*(int *)(lVar4 + 0x90) * 4);
      *(int *)(lVar4 + 0x90) = *(int *)(lVar4 + 0x90) + -1;
      FUN_140af47e0();
    }
    lVar4 = *param_6;
    if ((*(int *)(lVar4 + 0x90) == 0) &&
       (*(int *)(lVar4 + 0xa4) == *(int *)((longlong)param_1 + 0x3c))) {
      *(undefined4 *)(lVar4 + 0xa0) = 0xffffffff;
      puVar3 = *(undefined8 **)(*param_1 + -8 + lVar6 * 8);
      if (puVar3 != (undefined8 *)0x0) {
        LOCK();
        piVar1 = (int *)(puVar3 + 1);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          (**(code **)*puVar3)(puVar3,1);
        }
      }
      iVar7 = (int)param_1[1];
      iVar5 = (iVar7 - (iVar2 + -1)) + -1;
      if (iVar5 != 0) {
        memmove((void *)(*param_1 + (longlong)(iVar2 + -1) * 8),(void *)(*param_1 + lVar6 * 8),
                (longlong)iVar5 << 3);
        iVar7 = (int)param_1[1];
      }
      *(int *)(param_1 + 1) = iVar7 + -1;
      FUN_140af46a0(param_1);
    }
  }
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(lpCriticalSection);
  }
  return iVar8;
}

