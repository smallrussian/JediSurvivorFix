// 1438991c0  FUN_1438991c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_1438991c0(int param_1,longlong param_2,int param_3,longlong param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar12 = *param_5;
  lVar7 = (longlong)param_3;
  if (((ABS(fVar12) <= 0.0001) && (ABS(param_5[1]) <= 0.0001)) && (ABS(param_5[2]) <= 0.0001)) {
    return true;
  }
  lVar8 = 0;
  fVar17 = 1.1754944e-38;
  fVar18 = 1.1754944e-38;
  fVar19 = 3.4028235e+38;
  fVar20 = 3.4028235e+38;
  lVar6 = (longlong)param_1;
  if (lVar6 < 4) {
    if (0 < lVar6) {
      fVar11 = param_5[1];
      fVar21 = param_5[2];
      lVar9 = lVar8;
      goto LAB_143899373;
    }
  }
  else {
    fVar11 = param_5[1];
    fVar21 = param_5[2];
    pfVar5 = (float *)(param_2 + 0x14);
    lVar4 = (lVar6 - 4U >> 2) + 1;
    lVar9 = lVar4 * 4;
    do {
      pfVar1 = pfVar5 + 5;
      fVar16 = fVar11 * pfVar5[-4] + fVar12 * pfVar5[-5] + fVar21 * pfVar5[-3];
      fVar15 = fVar11 * pfVar5[-1] + fVar12 * pfVar5[-2] + fVar21 * *pfVar5;
      pfVar2 = pfVar5 + 4;
      fVar14 = fVar11 * pfVar5[2] + fVar12 * pfVar5[1] + fVar21 * pfVar5[3];
      pfVar3 = pfVar5 + 6;
      pfVar5 = pfVar5 + 0xc;
      fVar10 = fVar16;
      if (fVar19 <= fVar16) {
        fVar10 = fVar19;
      }
      if (fVar16 <= fVar17) {
        fVar16 = fVar17;
      }
      fVar13 = fVar11 * *pfVar1 + fVar12 * *pfVar2 + fVar21 * *pfVar3;
      if (fVar15 <= fVar10) {
        fVar10 = fVar15;
      }
      if (fVar16 <= fVar15) {
        fVar16 = fVar15;
      }
      if (fVar14 <= fVar10) {
        fVar10 = fVar14;
      }
      if (fVar16 <= fVar14) {
        fVar16 = fVar14;
      }
      fVar19 = fVar10;
      if (fVar13 <= fVar10) {
        fVar19 = fVar13;
      }
      fVar17 = fVar16;
      if (fVar16 <= fVar13) {
        fVar17 = fVar13;
      }
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    if (lVar9 < lVar6) {
LAB_143899373:
      pfVar5 = (float *)(param_2 + lVar9 * 0xc + 8);
      lVar6 = lVar6 - lVar9;
      do {
        pfVar1 = pfVar5 + -1;
        pfVar2 = pfVar5 + -2;
        fVar10 = *pfVar5;
        pfVar5 = pfVar5 + 3;
        fVar16 = fVar11 * *pfVar1 + fVar12 * *pfVar2 + fVar21 * fVar10;
        fVar10 = fVar16;
        if (fVar16 <= fVar17) {
          fVar10 = fVar17;
        }
        fVar17 = fVar10;
        if (fVar19 <= fVar16) {
          fVar16 = fVar19;
        }
        fVar19 = fVar16;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  if (lVar7 < 4) {
    if (param_3 < 1) goto LAB_14389952c;
    fVar11 = param_5[1];
    fVar21 = param_5[2];
  }
  else {
    fVar11 = param_5[1];
    fVar21 = param_5[2];
    pfVar5 = (float *)(param_4 + 0x14);
    lVar6 = (lVar7 - 4U >> 2) + 1;
    lVar8 = lVar6 * 4;
    do {
      pfVar1 = pfVar5 + 5;
      fVar16 = fVar11 * pfVar5[-4] + fVar12 * pfVar5[-5] + fVar21 * pfVar5[-3];
      fVar15 = fVar11 * pfVar5[-1] + fVar12 * pfVar5[-2] + fVar21 * *pfVar5;
      pfVar2 = pfVar5 + 4;
      fVar14 = fVar11 * pfVar5[2] + fVar12 * pfVar5[1] + fVar21 * pfVar5[3];
      pfVar3 = pfVar5 + 6;
      pfVar5 = pfVar5 + 0xc;
      fVar10 = fVar16;
      if (fVar20 <= fVar16) {
        fVar10 = fVar20;
      }
      if (fVar16 <= fVar18) {
        fVar16 = fVar18;
      }
      fVar13 = fVar11 * *pfVar1 + fVar12 * *pfVar2 + fVar21 * *pfVar3;
      if (fVar15 <= fVar10) {
        fVar10 = fVar15;
      }
      if (fVar16 <= fVar15) {
        fVar16 = fVar15;
      }
      if (fVar14 <= fVar10) {
        fVar10 = fVar14;
      }
      if (fVar16 <= fVar14) {
        fVar16 = fVar14;
      }
      fVar20 = fVar10;
      if (fVar13 <= fVar10) {
        fVar20 = fVar13;
      }
      fVar18 = fVar16;
      if (fVar16 <= fVar13) {
        fVar18 = fVar13;
      }
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    if (lVar7 <= lVar8) goto LAB_14389952c;
  }
  lVar7 = lVar7 - lVar8;
  pfVar5 = (float *)(param_4 + lVar8 * 0xc + 8);
  fVar10 = fVar18;
  fVar16 = fVar20;
  do {
    pfVar1 = pfVar5 + -1;
    pfVar2 = pfVar5 + -2;
    fVar20 = *pfVar5;
    pfVar5 = pfVar5 + 3;
    fVar20 = fVar11 * *pfVar1 + fVar12 * *pfVar2 + fVar21 * fVar20;
    fVar18 = fVar20;
    if (fVar20 <= fVar10) {
      fVar18 = fVar10;
    }
    if (fVar16 <= fVar20) {
      fVar20 = fVar16;
    }
    lVar7 = lVar7 + -1;
    fVar10 = fVar18;
    fVar16 = fVar20;
  } while (lVar7 != 0);
LAB_14389952c:
  fVar12 = fVar18;
  if (fVar18 <= fVar17) {
    fVar12 = fVar17;
  }
  fVar11 = fVar20;
  if (fVar19 <= fVar20) {
    fVar11 = fVar19;
  }
  return fVar12 - fVar11 <= (fVar18 - fVar20) + (fVar17 - fVar19);
}

