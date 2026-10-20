// 1438bb0a0  FUN_1438bb0a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_1438bb0a0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  
  lVar7 = *(longlong *)(param_1 + 0x50);
  lVar8 = 0;
  if (lVar7 == 0) goto LAB_1438bb179;
  plVar2 = *(longlong **)(lVar7 + 0xa0);
  if (plVar2 == (longlong *)0x0) {
LAB_1438bb0f9:
    plVar2 = *(longlong **)(lVar7 + 0xa0);
    if (plVar2 == (longlong *)0x0) {
      LOCK();
      bVar9 = *(int *)(lVar7 + 0x90) == 0;
      if (bVar9) {
        *(int *)(lVar7 + 0x90) = 0;
      }
      UNLOCK();
      if (!bVar9) {
        FUN_1438ad9f0(lVar7 + 0x10);
        LOCK();
        *(int *)(lVar7 + 0x90) = *(int *)(lVar7 + 0x90) + -1;
        UNLOCK();
      }
    }
    else {
      cVar3 = (**(code **)(*plVar2 + 0x18))(plVar2,lVar7);
      if (cVar3 != '\0') {
        FUN_1438ad9f0(lVar7 + 0x10);
        goto LAB_1438bb0da;
      }
    }
    if (*(longlong *)(lVar7 + 0xa0) != 0) {
      (**(code **)(**(longlong **)(lVar7 + 0x98) + 0x20))(*(longlong **)(lVar7 + 0x98),0xffffffff,1)
      ;
      goto LAB_1438bb15a;
    }
  }
  else {
    cVar3 = (**(code **)(*plVar2 + 0x18))(plVar2,lVar7);
    if (cVar3 == '\0') {
      lVar7 = *(longlong *)(param_1 + 0x50);
      goto LAB_1438bb0f9;
    }
LAB_1438bb0da:
    LOCK();
    *(int *)(lVar7 + 0x90) = *(int *)(lVar7 + 0x90) + -1;
    UNLOCK();
    if (*(longlong **)(lVar7 + 0x98) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar7 + 0x98) + 0x10))();
    }
LAB_1438bb15a:
    *(undefined8 *)(lVar7 + 0xa0) = 0;
  }
  plVar2 = *(longlong **)(param_1 + 0x50);
  if (plVar2 != (longlong *)0x0) {
    *(undefined8 *)(param_1 + 0x50) = 0;
    (**(code **)(*plVar2 + 0x10))(plVar2,1);
  }
LAB_1438bb179:
  uVar5 = *(ulonglong *)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x30) = 5;
  if ((uVar5 != 0) && (*(char *)(param_1 + 0x48) == '\0')) {
    iVar1 = *(int *)(uVar5 + 0xc);
    if (iVar1 < DAT_146915e84) {
      uVar6 = iVar1 >> 0x1f & 0xffff;
      uVar4 = iVar1 + uVar6;
      lVar8 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
              (longlong)(int)((uVar4 & 0xffff) - uVar6) * 0x18;
    }
    uVar4 = *(uint *)(lVar8 + 8);
    while (uVar5 = (ulonglong)uVar4, (uVar4 >> 0x1e & 1) != 0) {
      LOCK();
      uVar6 = *(uint *)(lVar8 + 8);
      if (uVar4 == uVar6) {
        *(uint *)(lVar8 + 8) = uVar4 & 0xbfffffff;
      }
      else {
        uVar5 = (ulonglong)uVar6;
      }
      UNLOCK();
      if (uVar4 == uVar6) break;
      uVar4 = *(uint *)(lVar8 + 8);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x68) = 0;
  UNLOCK();
  *(undefined1 *)(param_1 + 0x30) = 0;
  return uVar5;
}

