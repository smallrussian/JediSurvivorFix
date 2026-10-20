// 1438ba590  FUN_1438ba590  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ba590(longlong param_1,int param_2,double param_3)

{
  longlong *plVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  undefined8 uVar6;
  longlong *plVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  int *piVar18;
  longlong local_res8;
  longlong local_88;
  longlong local_80;
  int *local_78;
  uint local_70;
  uint local_6c;
  int *piVar13;
  
  piVar9 = (int *)0x0;
  dVar4 = 0.0;
  lVar15 = (longlong)param_2 * 0x10;
  local_78 = (int *)0x0;
  local_6c = 0;
  piVar18 = piVar9;
  if (0 < *(int *)(lVar15 + 0x48 + param_1)) {
    local_res8 = 0;
    piVar11 = piVar9;
    piVar13 = piVar9;
    do {
      QueryPerformanceCounter(&local_88);
      plVar16 = (longlong *)(param_1 + 0x40 + lVar15);
      dVar3 = (double)local_88 * DAT_1468ac420;
      if (param_3 <= dVar4) {
LAB_1438ba669:
        iVar8 = (int)piVar9;
        local_70 = iVar8 + 1;
        if ((int)piVar11 < (int)local_70) {
          FUN_140a5baa0(&local_78,piVar9,1);
          piVar11 = (int *)(ulonglong)local_6c;
          piVar18 = local_78;
        }
        piVar9 = (int *)(ulonglong)local_70;
        piVar18[iVar8] = (int)piVar13;
      }
      else {
        lVar17 = *plVar16;
        plVar1 = *(longlong **)(local_res8 + 0x10 + lVar17);
        plVar7 = (longlong *)(local_res8 + 0x20 + lVar17);
        if (plVar1 != (longlong *)0x0) {
          plVar7 = plVar1;
        }
        uVar6 = (**(code **)(*plVar7 + 8))();
        cVar5 = (**(code **)(local_res8 + lVar17))(uVar6);
        if (cVar5 == '\0') goto LAB_1438ba669;
      }
      QueryPerformanceCounter(&local_80);
      local_res8 = local_res8 + 0x50;
      uVar12 = (int)piVar13 + 1;
      piVar13 = (int *)(ulonglong)uVar12;
      dVar4 = dVar4 + ((double)local_80 * DAT_1468ac420 - dVar3);
    } while ((int)uVar12 < *(int *)(lVar15 + 0x48 + param_1));
    iVar10 = 0;
    iVar8 = (int)piVar9;
    if (iVar8 != 0) {
      if (0 < iVar8) {
        lVar17 = 0;
        piVar11 = local_78;
        do {
          if (*piVar11 != iVar10) {
            lVar2 = *(longlong *)(lVar15 + 0x40 + param_1);
            lVar14 = (longlong)*piVar11 * 0x50 + lVar2;
            lVar2 = lVar17 + lVar2;
            FUN_140e9d9a0(lVar2,lVar14);
            *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(lVar14 + 0x40);
            *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(lVar14 + 0x48);
          }
          piVar11 = piVar11 + 1;
          lVar17 = lVar17 + 0x50;
          iVar10 = iVar10 + 1;
          piVar18 = local_78;
        } while (iVar10 < iVar8);
      }
      FUN_1438bc2b0(plVar16,piVar9,0);
      goto LAB_1438ba760;
    }
  }
  FUN_1438adea0(param_1 + 0x40 + lVar15,0);
LAB_1438ba760:
  if (piVar18 != (int *)0x0) {
    FUN_141c537c0(piVar18);
  }
  return;
}

