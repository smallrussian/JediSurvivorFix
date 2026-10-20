// 143888a90  FUN_143888a90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143888a90(undefined8 *param_1,int param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  
  iVar13 = (param_2 + -2) / 2;
  if (-1 < iVar13) {
    iVar14 = iVar13 * 2 + 1;
    iVar8 = iVar14;
    iVar16 = iVar13;
joined_r0x000143888ac5:
    do {
      if (iVar14 < param_2) {
        lVar4 = *param_4;
        iVar14 = iVar13 * 2;
        iVar15 = iVar14 + 1;
        if (iVar14 + 2 < param_2) {
          lVar5 = param_1[((longlong)iVar14 + 2) * 3];
          if (lVar5 == lVar4) {
            bVar7 = true;
          }
          else {
            lVar6 = param_1[(longlong)iVar15 * 3];
            if (lVar6 == lVar4) {
              bVar7 = false;
            }
            else if (lVar5 == param_4[1]) {
              bVar7 = true;
            }
            else if (lVar6 == param_4[1]) {
              bVar7 = false;
            }
            else {
              bVar7 = *(int *)(lVar5 + 0x280) < *(int *)(lVar6 + 0x280);
            }
          }
          if (bVar7) {
            iVar15 = iVar14;
          }
          iVar15 = iVar15 + 1;
        }
        lVar5 = param_1[(longlong)iVar13 * 3];
        plVar1 = param_1 + (longlong)iVar13 * 3;
        plVar2 = param_1 + (longlong)iVar15 * 3;
        if ((lVar5 == lVar4) ||
           ((lVar6 = *plVar2, lVar6 != lVar4 &&
            ((lVar5 == param_4[1] ||
             ((lVar6 != param_4[1] && (*(int *)(lVar5 + 0x280) < *(int *)(lVar6 + 0x280))))))))) {
          if (plVar1 != plVar2) {
            lVar5 = plVar2[1];
            lVar6 = *plVar1;
            lVar9 = plVar1[1];
            lVar4 = plVar1[2];
            *plVar1 = *plVar2;
            plVar1[1] = lVar5;
            plVar1[2] = plVar2[2];
            *plVar2 = lVar6;
            plVar2[1] = lVar9;
            plVar2[2] = lVar4;
          }
          iVar14 = iVar15 * 2 + 1;
          iVar13 = iVar15;
          goto joined_r0x000143888ac5;
        }
      }
      iVar14 = iVar8 + -2;
      iVar13 = iVar16 + -1;
      iVar8 = iVar14;
      iVar16 = iVar13;
    } while (-1 < iVar13);
  }
  uVar18 = param_2 - 1;
  if (0 < (int)uVar18) {
    puVar17 = param_1 + (longlong)(int)uVar18 * 3;
    do {
      if (param_1 != puVar17) {
        uVar10 = puVar17[1];
        uVar11 = *param_1;
        uVar12 = param_1[1];
        uVar3 = param_1[2];
        *param_1 = *puVar17;
        param_1[1] = uVar10;
        param_1[2] = puVar17[2];
        *puVar17 = uVar11;
        puVar17[1] = uVar12;
        puVar17[2] = uVar3;
      }
      iVar13 = 0;
      if (1 < uVar18) {
        do {
          lVar4 = *param_4;
          iVar8 = iVar13 * 2;
          iVar14 = iVar8 + 1;
          if (iVar8 + 2 < (int)uVar18) {
            lVar5 = param_1[((longlong)iVar8 + 2) * 3];
            if (lVar5 == lVar4) {
              bVar7 = true;
            }
            else {
              lVar6 = param_1[(longlong)iVar14 * 3];
              if (lVar6 == lVar4) {
                bVar7 = false;
              }
              else if (lVar5 == param_4[1]) {
                bVar7 = true;
              }
              else if (lVar6 == param_4[1]) {
                bVar7 = false;
              }
              else {
                bVar7 = *(int *)(lVar5 + 0x280) < *(int *)(lVar6 + 0x280);
              }
            }
            if (bVar7) {
              iVar14 = iVar8;
            }
            iVar14 = iVar14 + 1;
          }
          lVar5 = param_1[(longlong)iVar13 * 3];
          plVar1 = param_1 + (longlong)iVar13 * 3;
          plVar2 = param_1 + (longlong)iVar14 * 3;
          if ((lVar5 != lVar4) &&
             ((lVar6 = *plVar2, lVar6 == lVar4 ||
              ((lVar5 != param_4[1] &&
               ((lVar6 == param_4[1] || (*(int *)(lVar6 + 0x280) <= *(int *)(lVar5 + 0x280)))))))))
          break;
          if (plVar1 != plVar2) {
            lVar5 = plVar2[1];
            lVar6 = *plVar1;
            lVar9 = plVar1[1];
            lVar4 = plVar1[2];
            *plVar1 = *plVar2;
            plVar1[1] = lVar5;
            plVar1[2] = plVar2[2];
            *plVar2 = lVar6;
            plVar2[1] = lVar9;
            plVar2[2] = lVar4;
          }
          iVar13 = iVar14;
        } while (iVar14 * 2 + 1 < (int)uVar18);
      }
      uVar18 = uVar18 - 1;
      puVar17 = puVar17 + -3;
    } while (0 < (int)uVar18);
  }
  return;
}

