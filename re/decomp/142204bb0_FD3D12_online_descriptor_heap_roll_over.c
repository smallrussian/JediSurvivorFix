// 142204bb0  FD3D12 online descriptor heap roll-over  (Ghidra pseudocode via REA, full analysis; types are guesses)

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_142204bb0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  LPCRITICAL_SECTION p_Var12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined1 auStack_88 [40];
  undefined **local_60;
  longlong local_58;
  int *local_50;
  longlong local_48 [2];
  ulonglong local_38;
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_88;
  lVar11 = *(longlong *)(param_1 + 8);
  piVar15 = (int *)0x0;
  local_48[0] = param_1;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x60) + 8) = *(undefined4 *)(param_1 + 0x34);
    lVar3 = *(longlong *)(param_1 + 0x78);
    lVar9 = 0;
    if (lVar3 != 0) {
      LOCK();
      *(int *)(lVar3 + 0x14) = *(int *)(lVar3 + 0x14) + 1;
      UNLOCK();
      lVar9 = *(longlong *)(param_1 + 0x78);
    }
    local_60 = &PTR_FUN_1453c6468;
    piVar14 = piVar15;
    if (*(longlong *)(lVar9 + 0x30) != 0) {
      piVar14 = *(int **)(lVar9 + 0x68);
    }
    lVar9 = *(longlong *)(param_1 + 0x60);
    local_58 = lVar3;
    local_50 = piVar14;
    FUN_142202500(lVar9 + 0x10,&local_60);
    *(int **)(lVar9 + 0x20) = piVar14;
    if (lVar3 != 0) {
      LOCK();
      piVar14 = (int *)(lVar3 + 0x14);
      iVar13 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar13 == 1) {
        FUN_1422018a0(lVar3);
        thunk_FUN_141c537c0(lVar3,0x140);
      }
    }
    uVar4 = *(undefined8 *)(param_1 + 0x60);
    p_Var12 = (LPCRITICAL_SECTION)(lVar11 + 0x480);
    EnterCriticalSection(p_Var12);
    iVar13 = *(int *)(lVar11 + 0x478);
    *(int *)(lVar11 + 0x478) = iVar13 + 1;
    if (*(int *)(lVar11 + 0x47c) < iVar13 + 1) {
      FUN_140a5bb30(lVar11 + 0x470,iVar13,1);
    }
    *(undefined8 *)(*(longlong *)(lVar11 + 0x470) + (longlong)iVar13 * 8) = uVar4;
    if (p_Var12 != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(p_Var12);
    }
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  p_Var12 = (LPCRITICAL_SECTION)(lVar11 + 0x480);
  EnterCriticalSection(p_Var12);
  if (0 < *(int *)(lVar11 + 0x478)) {
    plVar1 = (longlong *)(lVar11 + 0x470);
    piVar14 = piVar15;
    piVar16 = piVar15;
    do {
      iVar13 = (int)piVar14;
      lVar3 = *(longlong *)((longlong)piVar16 + *plVar1);
      if ((*(longlong *)(lVar3 + 0x18) == 0) ||
         (cVar7 = FUN_142210c50(*(longlong *)(lVar3 + 0x18),*(undefined8 *)(lVar3 + 0x20)),
         cVar7 != '\0')) {
        *(undefined4 *)(lVar3 + 8) = 0;
        puVar10 = (undefined8 *)FUN_141aeba70(0x10);
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = lVar3;
          puVar5 = *(undefined8 **)(lVar11 + 0x460);
          *(undefined8 **)(lVar11 + 0x460) = puVar10;
          *puVar5 = puVar10;
        }
        iVar2 = *(int *)(lVar11 + 0x478);
        iVar8 = (iVar2 - iVar13) + -1;
        if (0 < iVar8) {
          iVar8 = 1;
        }
        if (iVar8 != 0) {
          memcpy((void *)(*plVar1 + (longlong)iVar13 * 8),
                 (void *)(*plVar1 + (longlong)(iVar2 - iVar8) * 8),(longlong)iVar8 << 3);
          iVar2 = *(int *)(lVar11 + 0x478);
        }
        *(int *)(lVar11 + 0x478) = iVar2 + -1;
        FUN_140af46a0(plVar1);
        iVar13 = iVar13 + -1;
        piVar16 = piVar16 + -2;
      }
      piVar14 = (int *)(ulonglong)(iVar13 + 1U);
      piVar16 = piVar16 + 2;
      param_1 = local_48[0];
    } while ((int)(iVar13 + 1U) < *(int *)(lVar11 + 0x478));
  }
  lVar3 = **(longlong **)(lVar11 + 0x468);
  if (lVar3 != 0) {
    piVar15 = *(int **)(lVar3 + 8);
    uVar4 = *(undefined8 *)(lVar11 + 0x468);
    *(longlong *)(lVar11 + 0x468) = lVar3;
    *(undefined8 *)(lVar3 + 8) = 0;
    thunk_FUN_141c537c0(uVar4,0x10);
  }
  if (p_Var12 != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(p_Var12);
  }
  *(int **)(param_1 + 0x60) = piVar15;
  *(undefined8 *)(param_1 + 0x34) = 0;
  plVar1 = *(longlong **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
    piVar15 = *(int **)(param_1 + 0x60);
  }
  if (piVar15 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar11 + 0x448);
    *(ulonglong *)(param_1 + 0x20) =
         (ulonglong)(uint)(*(int *)(lVar11 + 0x448) * *piVar15) + *(longlong *)(lVar11 + 0x450);
    *(ulonglong *)(param_1 + 0x28) =
         (ulonglong)(uint)(*(int *)(lVar11 + 0x448) * *piVar15) + *(longlong *)(lVar11 + 0x458);
    plVar1 = *(longlong **)(lVar11 + 0x440);
    plVar6 = *(longlong **)(param_1 + 0x40);
    *(longlong **)(param_1 + 0x40) = plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
    }
    puVar10 = (undefined8 *)
              (**(code **)(**(longlong **)(param_1 + 0x40) + 0x40))
                        (*(longlong **)(param_1 + 0x40),local_48);
    uVar4 = puVar10[1];
    *(undefined8 *)(param_1 + 0x48) = *puVar10;
    *(undefined8 *)(param_1 + 0x50) = uVar4;
    goto LAB_142204f0a;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x68);
  lVar11 = puVar10[0xc];
  if (lVar11 == 0) {
    lVar11 = FUN_141aeba70(0xc0);
    if (lVar11 == 0) {
      puVar10[0xc] = 0;
      goto LAB_142204f0a;
    }
    lVar11 = FUN_1422006d0(lVar11,*puVar10,*(undefined4 *)(puVar10 + 1),puVar10);
    puVar10[0xc] = lVar11;
    if (lVar11 == 0) goto LAB_142204f0a;
    FUN_14220fa10(lVar11,*(undefined4 *)((longlong)puVar10 + 0x224),0);
    lVar11 = puVar10[0xc];
  }
  FUN_14221b4b0(lVar11,param_1 + 0x70);
  puVar10[10] = puVar10[0xc];
  FUN_14221b810(puVar10);
LAB_142204f0a:
  return *(longlong *)(param_1 + 0x60) != 0;
}

