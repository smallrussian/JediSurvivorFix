// 143888d30  FUN_143888d30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143888d30(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  
  iVar6 = (param_2 + -2) / 2;
  if (-1 < iVar6) {
    iVar12 = iVar6 * 2 + 1;
    iVar10 = iVar12;
    iVar9 = iVar6;
joined_r0x000143888d5a:
    do {
      if (iVar12 < param_2) {
        iVar7 = iVar6 * 2 + 1;
        iVar12 = iVar6 * 2 + 2;
        iVar8 = iVar7;
        if ((iVar12 < param_2) &&
           (iVar8 = iVar12,
           *(float *)(param_1 + (longlong)iVar7 * 4 + 3) <=
           *(float *)(param_1 + (longlong)iVar12 * 4 + 3) &&
           *(float *)(param_1 + (longlong)iVar12 * 4 + 3) !=
           *(float *)(param_1 + (longlong)iVar7 * 4 + 3))) {
          iVar8 = iVar7;
        }
        puVar11 = param_1 + (longlong)iVar6 * 4;
        puVar13 = param_1 + (longlong)iVar8 * 4;
        if (*(float *)(puVar13 + 3) <= *(float *)(puVar11 + 3) &&
            *(float *)(puVar11 + 3) != *(float *)(puVar13 + 3)) {
          if (puVar11 != puVar13) {
            uVar1 = puVar13[1];
            uVar2 = *puVar11;
            uVar3 = puVar11[1];
            uVar4 = puVar11[2];
            uVar5 = puVar11[3];
            *puVar11 = *puVar13;
            puVar11[1] = uVar1;
            uVar1 = puVar13[3];
            puVar11[2] = puVar13[2];
            puVar11[3] = uVar1;
            *puVar13 = uVar2;
            puVar13[1] = uVar3;
            puVar13[2] = uVar4;
            puVar13[3] = uVar5;
          }
          iVar12 = iVar8 * 2 + 1;
          iVar6 = iVar8;
          goto joined_r0x000143888d5a;
        }
      }
      iVar12 = iVar10 + -2;
      iVar6 = iVar9 + -1;
      iVar10 = iVar12;
      iVar9 = iVar6;
    } while (-1 < iVar6);
  }
  uVar15 = param_2 - 1;
  if (0 < (int)uVar15) {
    puVar11 = param_1 + (longlong)(int)uVar15 * 4;
    do {
      if (param_1 != puVar11) {
        uVar1 = puVar11[1];
        uVar2 = *param_1;
        uVar3 = param_1[1];
        uVar4 = param_1[2];
        uVar5 = param_1[3];
        *param_1 = *puVar11;
        param_1[1] = uVar1;
        uVar1 = puVar11[3];
        param_1[2] = puVar11[2];
        param_1[3] = uVar1;
        *puVar11 = uVar2;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uVar5;
      }
      iVar6 = 0;
      if (1 < uVar15) {
        do {
          iVar9 = iVar6 * 2 + 1;
          iVar12 = iVar6 * 2 + 2;
          iVar10 = iVar9;
          if ((iVar12 < (int)uVar15) &&
             (iVar10 = iVar12,
             *(float *)(param_1 + (longlong)iVar9 * 4 + 3) <=
             *(float *)(param_1 + (longlong)iVar12 * 4 + 3) &&
             *(float *)(param_1 + (longlong)iVar12 * 4 + 3) !=
             *(float *)(param_1 + (longlong)iVar9 * 4 + 3))) {
            iVar10 = iVar9;
          }
          puVar13 = param_1 + (longlong)iVar6 * 4;
          puVar14 = param_1 + (longlong)iVar10 * 4;
          if (*(float *)(puVar13 + 3) < *(float *)(puVar14 + 3) ||
              *(float *)(puVar13 + 3) == *(float *)(puVar14 + 3)) break;
          if (puVar13 != puVar14) {
            uVar1 = puVar14[1];
            uVar2 = *puVar13;
            uVar3 = puVar13[1];
            uVar4 = puVar13[2];
            uVar5 = puVar13[3];
            *puVar13 = *puVar14;
            puVar13[1] = uVar1;
            uVar1 = puVar14[3];
            puVar13[2] = puVar14[2];
            puVar13[3] = uVar1;
            *puVar14 = uVar2;
            puVar14[1] = uVar3;
            puVar14[2] = uVar4;
            puVar14[3] = uVar5;
          }
          iVar6 = iVar10;
        } while (iVar10 * 2 + 1 < (int)uVar15);
      }
      uVar15 = uVar15 - 1;
      puVar11 = puVar11 + -4;
    } while (0 < (int)uVar15);
  }
  return;
}

