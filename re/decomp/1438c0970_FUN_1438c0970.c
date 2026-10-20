// 1438c0970  FUN_1438c0970  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c0970(longlong param_1,float *param_2,float param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  bVar3 = false;
  lVar10 = 0;
  iVar9 = 1;
  for (iVar8 = 0; (-1 < iVar8 && (iVar8 < *(int *)(param_1 + 0x730))); iVar8 = iVar8 + 1) {
    lVar6 = param_1 + 0x668;
    if (*(longlong *)(param_1 + 0x728) != 0) {
      lVar6 = *(longlong *)(param_1 + 0x728);
    }
    pfVar7 = (float *)(lVar6 + lVar10);
    if (*(longlong *)(pfVar7 + 4) == *(longlong *)(param_2 + 4)) {
      bVar3 = true;
      fVar12 = param_2[2];
      fVar13 = param_2[3];
      fVar14 = param_2[1];
      fVar11 = (*param_2 - *pfVar7) * param_3 + *pfVar7;
      *pfVar7 = fVar11;
      pfVar7[1] = (fVar14 - pfVar7[1]) * param_3 + pfVar7[1];
      pfVar7[2] = (fVar12 - pfVar7[2]) * param_3 + pfVar7[2];
      pfVar7[3] = (fVar13 - pfVar7[3]) * param_3 + pfVar7[3];
    }
    else {
      fVar11 = 1.0 - param_3;
      *pfVar7 = fVar11 * *pfVar7;
      pfVar7[1] = fVar11 * pfVar7[1];
      pfVar7[2] = fVar11 * pfVar7[2];
      pfVar7[3] = fVar11 * pfVar7[3];
      fVar11 = *pfVar7;
    }
    if (((fVar11 * fVar11 < 1e-05) && (pfVar7[1] * pfVar7[1] < 1e-05)) &&
       (pfVar7[2] * pfVar7[2] < 1e-05)) {
      iVar4 = *(int *)(param_1 + 0x730);
      iVar5 = (iVar4 - iVar8) + -1;
      if (iVar5 != 0) {
        lVar6 = param_1 + 0x668;
        if (*(longlong *)(param_1 + 0x728) != 0) {
          lVar6 = *(longlong *)(param_1 + 0x728);
        }
        memmove(lVar6 + (longlong)iVar8 * 0x18,lVar6 + (longlong)iVar9 * 0x18,(longlong)iVar5 * 0x18
               );
        iVar4 = *(int *)(param_1 + 0x730);
      }
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 + -1;
      *(int *)(param_1 + 0x730) = iVar4 + -1;
      lVar10 = lVar10 + -0x18;
    }
    iVar9 = iVar9 + 1;
    lVar10 = lVar10 + 0x18;
  }
  if (!bVar3) {
    fVar11 = param_2[3];
    uVar2 = *(undefined8 *)(param_2 + 4);
    fVar12 = *param_2 * param_3;
    fVar14 = param_2[1] * param_3;
    fVar13 = param_2[2] * param_3;
    if (((1e-05 <= fVar12 * fVar12) || (1e-05 <= fVar14 * fVar14)) || (1e-05 <= fVar13 * fVar13)) {
      iVar9 = *(int *)(param_1 + 0x730);
      *(int *)(param_1 + 0x730) = iVar9 + 1;
      if (*(int *)(param_1 + 0x734) < iVar9 + 1) {
        FUN_140af4180(param_1 + 0x668,iVar9,1);
      }
      lVar10 = param_1 + 0x668;
      if (*(longlong *)(param_1 + 0x728) != 0) {
        lVar10 = *(longlong *)(param_1 + 0x728);
      }
      puVar1 = (undefined8 *)(lVar10 + (longlong)iVar9 * 0x18);
      *puVar1 = CONCAT44(fVar14,fVar12);
      puVar1[1] = CONCAT44(fVar11 * param_3,fVar13);
      *(undefined8 *)(lVar10 + 0x10 + (longlong)iVar9 * 0x18) = uVar2;
    }
  }
  return;
}

