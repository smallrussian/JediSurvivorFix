// 143892d60  FUN_143892d60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_143892d60(float *param_1,undefined8 *param_2,float *param_3,float *param_4,
                     float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  fVar4 = param_5[3];
  fVar10 = fVar1 * _DAT_146a62c30;
  fVar11 = fVar2 * fRam0000000146a62c34;
  fVar12 = fVar3 * fRam0000000146a62c38;
  fVar13 = fVar4 * fRam0000000146a62c3c;
  fVar14 = (float)((uint)((float)*param_2 - param_5[4]) & _DAT_146a62c40);
  fVar16 = (float)((uint)((float)((ulonglong)*param_2 >> 0x20) - param_5[5]) & uRam0000000146a62c44)
  ;
  fVar17 = (float)((uint)(*(float *)(param_2 + 1) - param_5[6]) & uRam0000000146a62c48);
  fVar6 = fVar17 * fVar11 - fVar16 * fVar12;
  fVar8 = fVar14 * fVar12 - fVar17 * fVar10;
  fVar9 = fVar16 * fVar10 - fVar14 * fVar11;
  fVar6 = fVar6 + fVar6;
  fVar8 = fVar8 + fVar8;
  fVar9 = fVar9 + fVar9;
  fVar7 = param_5[8] * *param_4;
  fVar15 = param_5[9] * param_3[1];
  fVar5 = param_5[9] * param_4[1];
  fVar14 = (fVar9 * fVar11 - fVar8 * fVar12) + fVar13 * fVar6 + fVar14;
  fVar12 = (fVar6 * fVar12 - fVar9 * fVar10) + fVar13 * fVar8 + fVar16;
  fVar13 = (fVar8 * fVar10 - fVar6 * fVar11) + fVar13 * fVar9 + fVar17;
  fVar6 = fVar15 - fVar5;
  fVar10 = param_5[8] * *param_3;
  fVar15 = fVar15 + fVar5;
  fVar11 = param_5[10] * param_3[2];
  fVar9 = param_5[10] * param_4[2];
  fVar8 = fVar10 - fVar7;
  fVar10 = fVar10 + fVar7;
  fVar5 = fVar11 - fVar9;
  fVar11 = fVar11 + fVar9;
  if ((fVar8 <= fVar14) && (fVar8 = fVar14, fVar10 < fVar14)) {
    fVar8 = fVar10;
  }
  if ((fVar6 <= fVar12) && (fVar6 = fVar12, fVar15 < fVar12)) {
    fVar6 = fVar15;
  }
  if ((fVar5 <= fVar13) && (fVar5 = fVar13, fVar11 < fVar13)) {
    fVar5 = fVar11;
  }
  fVar10 = fVar5 * fVar2 - fVar6 * fVar3;
  fVar11 = fVar8 * fVar3 - fVar5 * fVar1;
  fVar12 = fVar6 * fVar1 - fVar8 * fVar2;
  fVar10 = fVar10 + fVar10;
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar12 + fVar12;
  fVar9 = param_5[5];
  fVar7 = param_5[6];
  *param_1 = (fVar12 * fVar2 - fVar11 * fVar3) + fVar4 * fVar10 + fVar8 + param_5[4];
  param_1[2] = (fVar11 * fVar1 - fVar10 * fVar2) + fVar4 * fVar12 + fVar5 + fVar7;
  param_1[1] = (fVar10 * fVar3 - fVar12 * fVar1) + fVar4 * fVar11 + fVar6 + fVar9;
  return param_1;
}

