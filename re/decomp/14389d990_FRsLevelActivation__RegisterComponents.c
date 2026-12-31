// 14389d990  FRsLevelActivation::RegisterComponents  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d990(longlong param_1,double param_2)

{
  int *piVar1;
  ulonglong *puVar2;
  bool bVar3;
  double dVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined4 local_70;
  undefined4 local_6c;
  longlong local_60;
  longlong local_58;
  undefined1 local_50 [40];
  
  lVar13 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x288))();
  uVar6 = DAT_146a62e01;
  if ((lVar13 == 0) || (*(char *)(lVar13 + 0x202) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar10 = 0;
  if (((DAT_146a62e18 == 0) || (bVar3)) || (param_2 <= 0.0)) {
    bVar3 = false;
    DAT_146a62e01 = 0;
  }
  else {
    plVar16 = (longlong *)(param_1 + 0xf0);
    bVar3 = true;
    DAT_146a62e01 = 1;
    if (*plVar16 == 0) {
      plVar14 = (longlong *)FUN_142dd0ef0(&local_60);
      if (plVar16 != plVar14) {
        lVar13 = *plVar16;
        *plVar16 = *plVar14;
        *plVar14 = 0;
        if (lVar13 != 0) {
          LOCK();
          piVar1 = (int *)(lVar13 + 0x48);
          iVar9 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar9 == 1) {
            FUN_141c14e60();
          }
        }
      }
      if (local_60 != 0) {
        LOCK();
        piVar1 = (int *)(local_60 + 0x48);
        iVar9 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar9 == 1) {
          FUN_141c14e60();
        }
      }
    }
  }
  iVar9 = TlsGetValue(DAT_146867ab8);
  TlsSetValue(DAT_146867ab8,2);
  if ((*(byte *)(*(longlong *)(param_1 + 8) + 0x1fc) & 2) == 0) {
    lVar13 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
    plVar16 = *(longlong **)(lVar13 + 0x138);
    local_70 = 0xffffffff;
    local_6c = 0;
    if (plVar16 != (longlong *)0x0) {
      FUN_141f48cd0(&local_70,plVar16);
      (**(code **)(*plVar16 + 0x2b8))(plVar16,1);
    }
    uVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x2d0))();
    bVar3 = 0 < DAT_146a62e10;
    iVar12 = 0;
    if (0.0 < param_2) {
      iVar12 = FUN_14387aa50(*(undefined8 *)(param_1 + 0x10));
      iVar10 = 0;
    }
    do {
      FUN_1436494c0(*(undefined8 *)(param_1 + 8),iVar12,uVar7,0);
      iVar10 = iVar10 + iVar12;
      if (((*(byte *)(*(longlong *)(param_1 + 8) + 0x1fc) & 2) != 0) ||
         ((bVar3 && (DAT_146a62e10 <= iVar10)))) break;
    } while ((param_2 <= 0.0) || (dVar4 = (double)FUN_1438798d0(), dVar4 < param_2));
    plVar16 = (longlong *)FUN_141f51800(&local_70);
    if (plVar16 != (longlong *)0x0) {
      (**(code **)(*plVar16 + 0x2b8))(plVar16,0);
    }
    goto LAB_14389dd5c;
  }
  if (bVar3) {
    plVar16 = (longlong *)(param_1 + 0xe8);
    if (*(longlong *)(param_1 + 0xe8) == 0) {
      uVar7 = FUN_142dce540();
      FUN_142dd6dc0(1);
      plVar14 = (longlong *)FUN_141c07b40(&local_58);
      if (plVar16 != plVar14) {
        lVar13 = *plVar16;
        *plVar16 = *plVar14;
        *plVar14 = 0;
        if (lVar13 != 0) {
          LOCK();
          piVar1 = (int *)(lVar13 + 0x48);
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar10 == 1) {
            FUN_141c14e60();
          }
        }
      }
      if (local_58 != 0) {
        LOCK();
        piVar1 = (int *)(local_58 + 0x48);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          FUN_141c14e60();
        }
      }
      lVar13 = *(longlong *)(param_1 + 0xe8);
      if (lVar13 != 0) {
        LOCK();
        *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
        UNLOCK();
      }
      cVar8 = FUN_141c5ea30();
      if (cVar8 == '\0') {
        if ((DAT_146a1899c == '\0') &&
           ((DAT_1468dd9e8 == '\0' || (iVar10 = GetCurrentThreadId(), iVar10 == DAT_1468dd9d8)))) {
          lVar15 = TlsGetValue(DAT_146a142ac);
          if (lVar15 != 0) {
            TlsGetValue(DAT_146867ab8);
          }
          goto LAB_14389db93;
        }
        plVar16 = (longlong *)FUN_14388ed90(local_50);
        lVar15 = *plVar16;
        lVar17 = TlsGetValue(DAT_146a142ac);
        uVar11 = DAT_1464b4c9c;
        if (lVar17 != 0) {
          uVar11 = TlsGetValue(DAT_146867ab8);
        }
        *(undefined4 *)(lVar15 + 0x10) = uVar11;
        *(longlong *)(lVar15 + 0x18) = lVar13;
        lVar15 = *plVar16;
        lVar5 = plVar16[2];
        lVar17 = plVar16[1];
        lVar13 = *(longlong *)(lVar15 + 0x28);
        if (lVar13 != 0) {
          LOCK();
          *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
          UNLOCK();
        }
        FUN_140a5c420(lVar15,lVar17,(int)lVar5,1);
      }
      else {
LAB_14389db93:
        FUN_142dce7f0();
        FUN_141c08420(lVar13,0xff);
      }
      if (lVar13 != 0) {
        LOCK();
        piVar1 = (int *)(lVar13 + 0x48);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          FUN_141c14e60(lVar13);
        }
      }
      FUN_142dd6dc0(uVar7);
      goto LAB_14389dd5c;
    }
    puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0xe8) + 8);
    LOCK();
    uVar18 = *puVar2;
    if (uVar18 == 0) {
      *puVar2 = 0;
      uVar18 = 0;
    }
    UNLOCK();
    if ((uVar18 >> 0x1a & 1) == 0) goto LAB_14389dd5c;
  }
  lVar13 = *(longlong *)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  if (lVar13 != 0) {
    LOCK();
    piVar1 = (int *)(lVar13 + 0x48);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      FUN_141c14e60();
    }
  }
  lVar13 = *(longlong *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = 0;
  if (lVar13 != 0) {
    LOCK();
    piVar1 = (int *)(lVar13 + 0x48);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      FUN_141c14e60();
    }
  }
  FUN_14388c4b0(param_1 + 0x108);
LAB_14389dd5c:
  TlsSetValue(DAT_146867ab8,(longlong)iVar9);
  DAT_146a62e01 = uVar6;
  return;
}

