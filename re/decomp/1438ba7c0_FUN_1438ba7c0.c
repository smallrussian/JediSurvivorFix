// 1438ba7c0  FUN_1438ba7c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ba7c0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  int *piVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong *plVar13;
  ulonglong uVar14;
  int *piVar15;
  longlong *plVar16;
  int *piVar17;
  longlong local_res10;
  longlong local_res18 [2];
  int *local_58;
  uint local_50;
  uint local_4c;
  ulonglong uVar8;
  
  plVar16 = (longlong *)(param_1 + 0x40);
  local_res10 = 2;
  do {
    piVar9 = (int *)0x0;
    iVar5 = (int)plVar16[1];
    iVar10 = 0;
    local_58 = (int *)0x0;
    local_4c = 0;
    piVar15 = piVar9;
    if (iVar5 < 1) {
LAB_1438ba988:
      plVar13 = (longlong *)*plVar16;
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        if (*plVar13 != 0) {
          plVar4 = plVar13 + 4;
          if ((longlong *)plVar13[2] != (longlong *)0x0) {
            plVar4 = (longlong *)plVar13[2];
          }
          (**(code **)(*plVar4 + 0x10))();
        }
        plVar13 = plVar13 + 10;
      }
      *(undefined4 *)(plVar16 + 1) = 0;
      if (*(int *)((longlong)plVar16 + 0xc) != 0) {
        FUN_140a5c100(plVar16,0,0);
      }
    }
    else {
      lVar7 = 0;
      piVar17 = piVar9;
      do {
        QueryPerformanceCounter(local_res18);
        lVar12 = *plVar16;
        if ((double)local_res18[0] * DAT_1468ac420 + 16777216.0 < *(double *)(lVar12 + 0x48 + lVar7)
           ) {
LAB_1438ba875:
          iVar5 = (int)piVar9;
          local_50 = iVar5 + 1;
          if ((int)piVar17 < (int)local_50) {
            FUN_140a5baa0(&local_58,piVar9,1);
            piVar17 = (int *)(ulonglong)local_4c;
            piVar15 = local_58;
          }
          piVar9 = (int *)(ulonglong)local_50;
          piVar15[iVar5] = iVar10;
        }
        else {
          plVar13 = *(longlong **)(lVar12 + 0x10 + lVar7);
          plVar4 = (longlong *)(lVar7 + 0x20 + lVar12);
          if (plVar13 != (longlong *)0x0) {
            plVar4 = plVar13;
          }
          uVar2 = (**(code **)(*plVar4 + 8))();
          cVar1 = (**(code **)(lVar12 + lVar7))(uVar2);
          if (cVar1 == '\0') goto LAB_1438ba875;
        }
        iVar5 = (int)plVar16[1];
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 0x50;
      } while (iVar10 < iVar5);
      iVar10 = (int)piVar9;
      if (iVar10 == 0) goto LAB_1438ba988;
      uVar8 = 0;
      uVar14 = uVar8;
      piVar17 = piVar15;
      if (0 < iVar10) {
        do {
          if (*piVar17 != (int)uVar8) {
            lVar12 = (longlong)*piVar17 * 0x50 + *plVar16;
            lVar7 = uVar14 + *plVar16;
            FUN_140e9d9a0(lVar7);
            *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)(lVar12 + 0x40);
            *(undefined8 *)(lVar7 + 0x48) = *(undefined8 *)(lVar12 + 0x48);
          }
          uVar6 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar6;
          uVar14 = uVar14 + 0x50;
          piVar17 = piVar17 + 1;
        } while ((int)uVar6 < iVar10);
        iVar5 = (int)plVar16[1];
      }
      if (iVar5 < iVar10) {
        *(int *)(plVar16 + 1) = iVar10;
        iVar11 = iVar10 - iVar5;
        if (*(int *)((longlong)plVar16 + 0xc) < iVar10) {
          FUN_140ed97b0(plVar16);
        }
        puVar3 = (undefined8 *)((longlong)iVar5 * 0x50 + *plVar16);
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar3 = 0;
          puVar3[2] = 0;
          puVar3 = puVar3 + 10;
        }
      }
      else if (iVar10 < iVar5) {
        FUN_1438baee0(plVar16,piVar9,iVar5 - iVar10,0);
      }
    }
    if (piVar15 != (int *)0x0) {
      FUN_141c537c0(piVar15);
    }
    plVar16 = plVar16 + 2;
    local_res10 = local_res10 + -1;
    if (local_res10 == 0) {
      return;
    }
  } while( true );
}

