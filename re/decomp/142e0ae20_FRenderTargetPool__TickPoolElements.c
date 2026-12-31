// 142e0ae20  FRenderTargetPool::TickPoolElements  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRenderTargetPool__TickPoolElements(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong unaff_GS_OFFSET;
  
  FUN_142e0b9c0();
  if (*(char *)(param_1 + 0x61) != '\0') {
    *(undefined1 *)(param_1 + 0x61) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
  }
  uVar9 = 0;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a251b0) && (FUN_144ba5290(&DAT_146a251b0), DAT_146a251b0 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar6 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.RenderTargetPoolMin",1);
    uVar7 = uVar9;
    if (plVar6 != (longlong *)0x0) {
      uVar7 = (**(code **)(*plVar6 + 0x58))(plVar6);
    }
    DAT_146a251a8 = uVar7;
    FUN_144ba5230(&DAT_146a251b0);
  }
  iVar5 = *(int *)(DAT_146a251a8 + 4);
  if (iVar5 < 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 2000;
    if (iVar5 < 2000) {
      iVar13 = iVar5;
    }
  }
  uVar10 = *(uint *)(param_1 + 0x28);
  iVar5 = 0;
  if (uVar10 != 0) {
    do {
      iVar5 = (int)uVar9;
      lVar1 = (longlong)iVar5 * 8;
      if (*(longlong *)(*(longlong *)(param_1 + 0x20) + lVar1) == 0) {
        iVar8 = *(int *)(param_1 + 0x28);
        iVar4 = (iVar8 - iVar5) + -1;
        if (0 < iVar4) {
          iVar4 = 1;
        }
        if (iVar4 != 0) {
          memcpy(*(longlong *)(param_1 + 0x20) + lVar1,
                 *(longlong *)(param_1 + 0x20) + (longlong)(iVar8 - iVar4) * 8,(longlong)iVar4 << 3)
          ;
          iVar8 = *(int *)(param_1 + 0x28);
        }
        *(int *)(param_1 + 0x28) = iVar8 + -1;
        FUN_140af46a0(param_1 + 0x20);
        iVar8 = *(int *)(param_1 + 0x18);
        iVar4 = (iVar8 - iVar5) + -1;
        if (0 < iVar4) {
          iVar4 = 1;
        }
        if (iVar4 != 0) {
          memcpy(*(longlong *)(param_1 + 0x10) + lVar1,
                 *(longlong *)(param_1 + 0x10) + (longlong)(iVar8 - iVar4) * 8,(longlong)iVar4 << 3)
          ;
          iVar8 = *(int *)(param_1 + 0x18);
        }
        *(int *)(param_1 + 0x18) = iVar8 + -1;
        FUN_140af46a0(param_1 + 0x10);
        uVar10 = uVar10 - 1;
      }
      uVar9 = (ulonglong)(iVar5 + 1U);
    } while (iVar5 + 1U < uVar10);
    iVar5 = *(int *)(param_1 + 0x28);
  }
  uVar10 = 0;
  if (iVar5 != 0) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar10 * 8);
      if (((lVar1 != 0) && (*(char *)(lVar1 + 0xd4) == '\0')) && (*(int *)(lVar1 + 200) == 1)) {
        *(int *)(lVar1 + 0xcc) = *(int *)(lVar1 + 0xcc) + 1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x28));
  }
  uVar10 = *(uint *)(param_1 + 0x50);
  do {
    if (uVar10 <= (uint)(iVar13 << 10)) {
LAB_142e0b09c:
      if (*(char *)(param_1 + 0x60) != '\0') {
        *(undefined1 *)(param_1 + 0x60) = 0;
      }
      return;
    }
    if (*(uint *)(param_1 + 0x28) == 0) {
LAB_142e0b08b:
      if (*(char *)(param_1 + 0x60) == '\0') {
        *(undefined1 *)(param_1 + 0x60) = 1;
      }
      if ((uint)(iVar13 << 10) < uVar10) {
        return;
      }
      goto LAB_142e0b09c;
    }
    lVar1 = *(longlong *)(param_1 + 0x20);
    uVar10 = 0;
    uVar11 = 0xffffffff;
    do {
      lVar3 = *(longlong *)(lVar1 + (longlong)(int)uVar10 * 8);
      uVar12 = uVar11;
      if (((lVar3 != 0) && (uVar2 = *(uint *)(lVar3 + 0xcc), 2 < uVar2)) &&
         ((uVar12 = uVar10, uVar11 != 0xffffffff &&
          (uVar2 <= *(uint *)(*(longlong *)(lVar1 + (longlong)(int)uVar11 * 8) + 0xcc))))) {
        uVar12 = uVar11;
      }
      uVar10 = uVar10 + 1;
      uVar11 = uVar12;
    } while (uVar10 < *(uint *)(param_1 + 0x28));
    uVar10 = *(uint *)(param_1 + 0x50);
    if (uVar12 == 0xffffffff) goto LAB_142e0b08b;
    lVar3 = (longlong)(int)uVar12 * 8;
    iVar5 = (**(code **)(**(longlong **)(lVar3 + lVar1) + 0x20))();
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - (iVar5 + 0x3ffU >> 10);
    lVar1 = *(longlong *)(lVar3 + *(longlong *)(param_1 + 0x20));
    *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x20)) = 0;
    if (lVar1 != 0) {
      FUN_142e05290();
    }
    *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x10)) = 0;
    uVar10 = *(uint *)(param_1 + 0x50);
  } while( true );
}

