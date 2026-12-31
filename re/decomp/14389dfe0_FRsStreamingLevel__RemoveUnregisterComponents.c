// 14389dfe0  FRsStreamingLevel::RemoveUnregisterComponents  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389dfe0(longlong param_1,double param_2)

{
  ulonglong *puVar1;
  int *piVar2;
  bool bVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  double dVar19;
  undefined4 local_88;
  undefined4 local_84;
  longlong local_78;
  longlong local_70;
  undefined1 local_68 [64];
  
  if (*(longlong *)(param_1 + 0xe8) != 0) {
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xe8) + 8);
    LOCK();
    uVar13 = *puVar1;
    if (uVar13 == 0) {
      *puVar1 = 0;
      uVar13 = 0;
    }
    UNLOCK();
    if ((uVar13 >> 0x1a & 1) == 0) {
      return;
    }
    lVar14 = *(longlong *)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0xf0) = 0;
    if (lVar14 != 0) {
      LOCK();
      piVar2 = (int *)(lVar14 + 0x48);
      iVar10 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar10 == 1) {
        FUN_141c14e60();
      }
    }
    FUN_14388c530(param_1 + 0x118);
    return;
  }
  lVar14 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x288))();
  if ((lVar14 == 0) || (*(char *)(lVar14 + 0x202) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((DAT_146a62e18 == 0) || (param_2 <= 0.0)) || (bVar3)) {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
    if (DAT_146a62c00 != '\0') {
      FUN_142dd0ef0(&local_78);
      if (local_78 != 0) {
        LOCK();
        piVar2 = (int *)(local_78 + 0x48);
        iVar10 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          FUN_141c14e60();
        }
      }
      DAT_146a62c00 = '\0';
    }
  }
  uVar6 = DAT_146a62e01;
  uVar5 = DAT_146a62e00;
  DAT_146a62e00 = 1;
  DAT_146a62e01 = cVar9;
  iVar10 = TlsGetValue(DAT_146867ab8);
  TlsSetValue(DAT_146867ab8,2);
  lVar14 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  plVar15 = *(longlong **)(lVar14 + 0x138);
  local_88 = 0xffffffff;
  local_84 = 0;
  if (plVar15 != (longlong *)0x0) {
    FUN_141f48cd0(&local_88,plVar15);
    (**(code **)(*plVar15 + 0x2b8))(plVar15,1);
  }
  lVar14 = FUN_141afbbc0(*(undefined8 *)(param_1 + 8));
  if (((lVar14 == 0) || (cVar7 = FUN_143a37dc0(lVar14), cVar7 == '\0')) ||
     ((DAT_1468dd97b != '\0' || (uVar16 = 1, param_2 <= 0.0)))) {
    uVar16 = 0;
  }
  do {
    cVar7 = FUN_143649400(*(undefined8 *)(param_1 + 8),uVar16);
    if (cVar7 != '\0') break;
  } while ((param_2 == 0.0) || (dVar19 = (double)FUN_1438798d0(), dVar19 < param_2));
  plVar15 = (longlong *)FUN_141f51800(&local_88);
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x2b8))(plVar15,0);
  }
  if (cVar7 == '\0') goto LAB_14389e37c;
  if ((cVar9 == '\0') || (*(longlong *)(param_1 + 0xe8) != 0)) {
    lVar14 = *(longlong *)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0xf0) = 0;
    if (lVar14 != 0) {
      LOCK();
      piVar2 = (int *)(lVar14 + 0x48);
      iVar11 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar11 == 1) {
        FUN_141c14e60();
      }
    }
    FUN_14388c530(param_1 + 0x118);
    goto LAB_14389e37c;
  }
  uVar8 = FUN_142dce540();
  FUN_142dd6dc0(1);
  uVar16 = FUN_141c07b40(&local_70);
  FUN_141726b90(param_1 + 0xe8,uVar16);
  if (local_70 != 0) {
    LOCK();
    piVar2 = (int *)(local_70 + 0x48);
    iVar11 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar11 == 1) {
      FUN_141c14e60();
    }
  }
  lVar14 = *(longlong *)(param_1 + 0xe8);
  if (lVar14 != 0) {
    LOCK();
    *(int *)(lVar14 + 0x48) = *(int *)(lVar14 + 0x48) + 1;
    UNLOCK();
  }
  cVar9 = FUN_141c5ea30();
  if (cVar9 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar11 = GetCurrentThreadId(), iVar11 == DAT_1468dd9d8)))) {
      lVar17 = TlsGetValue(DAT_146a142ac);
      if (lVar17 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      goto LAB_14389e26c;
    }
    plVar15 = (longlong *)FUN_14388ec30(local_68);
    lVar17 = *plVar15;
    lVar18 = TlsGetValue(DAT_146a142ac);
    uVar12 = DAT_1464b4c9c;
    if (lVar18 != 0) {
      uVar12 = TlsGetValue(DAT_146867ab8);
    }
    *(undefined4 *)(lVar17 + 0x10) = uVar12;
    *(longlong *)(lVar17 + 0x18) = lVar14;
    lVar17 = *plVar15;
    lVar4 = plVar15[2];
    lVar18 = plVar15[1];
    lVar14 = *(longlong *)(lVar17 + 0x28);
    if (lVar14 != 0) {
      LOCK();
      *(int *)(lVar14 + 0x48) = *(int *)(lVar14 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a5c420(lVar17,lVar18,(int)lVar4,1);
  }
  else {
LAB_14389e26c:
    FUN_142dce7f0();
    FUN_141c08420(lVar14,0xff);
  }
  if (lVar14 != 0) {
    LOCK();
    piVar2 = (int *)(lVar14 + 0x48);
    iVar11 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar11 == 1) {
      FUN_141c14e60(lVar14);
    }
  }
  FUN_142dd6dc0(uVar8);
LAB_14389e37c:
  TlsSetValue(DAT_146867ab8,(longlong)iVar10);
  DAT_146a62e01 = uVar6;
  DAT_146a62e00 = uVar5;
  return;
}

