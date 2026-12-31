// 142db1270  FRHICommandListBase::WaitForDispatch  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRHICommandListBase__WaitForDispatch(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined1 auStack_78 [40];
  longlong local_50;
  longlong local_48 [4];
  longlong *local_28;
  int local_20;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_78;
  if (DAT_146a070c0 != 0) {
    LOCK();
    uVar8 = *(ulonglong *)(DAT_146a070c0 + 8);
    if (uVar8 == 0) {
      *(ulonglong *)(DAT_146a070c0 + 8) = 0;
      uVar8 = 0;
    }
    lVar5 = DAT_146a070c0;
    UNLOCK();
    uVar4 = DAT_1464b4ca0;
    if ((uVar8 >> 0x1a & 1) != 0) {
      DAT_146a070c0 = 0;
      if (lVar5 == 0) goto LAB_142db14a7;
      LOCK();
      piVar1 = (int *)(lVar5 + 0x48);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      uVar4 = DAT_1464b4ca0;
      if (iVar2 == 1) {
        FUN_141c14e60();
        uVar4 = DAT_1464b4ca0;
      }
    }
    while (DAT_1464b4ca0 = uVar4, DAT_146a070c0 != 0) {
      plVar7 = (longlong *)FUN_141c09500();
      cVar6 = (**(code **)(*plVar7 + 0x20))(plVar7,uVar4);
      if (cVar6 != '\0') {
        FUN_141ce4670("Unknown",0x716,L"Deadlock in FRHICommandListBase::WaitForDispatch.");
        FUN_141ce6870();
      }
      do {
        if (DAT_146a070c0 == 0) break;
        LOCK();
        uVar8 = *(ulonglong *)(DAT_146a070c0 + 8);
        if (uVar8 == 0) {
          *(ulonglong *)(DAT_146a070c0 + 8) = 0;
          uVar8 = 0;
        }
        UNLOCK();
        if ((uVar8 >> 0x1a & 1) != 0) break;
        plVar7 = (longlong *)FUN_141c09500();
        cVar6 = (**(code **)(*plVar7 + 0x70))(plVar7,1);
      } while (cVar6 != '\0');
      plVar7 = (longlong *)FUN_141c09500();
      local_50 = DAT_146a070c0;
      if (DAT_146a070c0 != 0) {
        LOCK();
        *(int *)(DAT_146a070c0 + 0x48) = *(int *)(DAT_146a070c0 + 0x48) + 1;
        UNLOCK();
      }
      local_28 = (longlong *)0x0;
      local_20 = 1;
      FUN_140a5b920(local_48,1);
      plVar9 = local_48;
      if (local_28 != (longlong *)0x0) {
        plVar9 = local_28;
      }
      *plVar9 = local_50;
      if (local_50 != 0) {
        LOCK();
        *(int *)(local_50 + 0x48) = *(int *)(local_50 + 0x48) + 1;
        UNLOCK();
      }
      (**(code **)(*plVar7 + 0x48))(plVar7,local_48,uVar4);
      plVar7 = local_48;
      iVar2 = local_20;
      if (local_28 != (longlong *)0x0) {
        plVar7 = local_28;
      }
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        if (*plVar7 != 0) {
          LOCK();
          piVar1 = (int *)(*plVar7 + 0x48);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            FUN_141c14e60();
          }
        }
        plVar7 = plVar7 + 1;
      }
      if (local_28 != (longlong *)0x0) {
        FUN_141c537c0();
      }
      if (local_50 != 0) {
        LOCK();
        piVar1 = (int *)(local_50 + 0x48);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          FUN_141c14e60();
        }
      }
      if (DAT_146a070c0 == 0) break;
      LOCK();
      uVar8 = *(ulonglong *)(DAT_146a070c0 + 8);
      if (uVar8 == 0) {
        *(ulonglong *)(DAT_146a070c0 + 8) = 0;
        uVar8 = 0;
      }
      lVar5 = DAT_146a070c0;
      UNLOCK();
      uVar4 = DAT_1464b4ca0;
      if ((uVar8 >> 0x1a & 1) != 0) {
        DAT_146a070c0 = 0;
        if (lVar5 == 0) break;
        LOCK();
        piVar1 = (int *)(lVar5 + 0x48);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        uVar4 = DAT_1464b4ca0;
        if (iVar2 == 1) {
          FUN_141c14e60();
          uVar4 = DAT_1464b4ca0;
        }
      }
    }
  }
LAB_142db14a7:
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_78);
  return;
}

