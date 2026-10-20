// 14388b580  FUN_14388b580  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388b580(undefined8 param_1,undefined8 *param_2,float *param_3,float *param_4,
                  undefined8 *param_5)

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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar5 = param_4[8];
  fVar7 = param_4[9];
  fVar9 = param_4[10];
  fVar10 = (float)*param_2 * fVar5;
  fVar11 = (float)((ulonglong)*param_2 >> 0x20) * fVar7;
  fVar12 = *(float *)(param_2 + 1) * fVar9;
  fVar13 = *param_4;
  fVar14 = param_4[1];
  fVar15 = param_4[2];
  fVar16 = param_4[3];
  fVar4 = *param_3 * fVar5;
  fVar6 = fVar7 * 0.0;
  fVar8 = fVar9 * 0.0;
  fVar1 = fVar12 * fVar14 - fVar11 * fVar15;
  fVar2 = fVar10 * fVar15 - fVar12 * fVar13;
  fVar3 = fVar11 * fVar13 - fVar10 * fVar14;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar3 + fVar3;
  fVar19 = (fVar3 * fVar14 - fVar2 * fVar15) + fVar16 * fVar1 + fVar10 + param_4[4];
  fVar20 = (fVar1 * fVar15 - fVar3 * fVar13) + fVar16 * fVar2 + fVar11 + param_4[5];
  fVar21 = (fVar2 * fVar13 - fVar1 * fVar14) + fVar16 * fVar3 + fVar12 + param_4[6];
  fVar1 = fVar8 * fVar14 - fVar6 * fVar15;
  fVar2 = fVar4 * fVar15 - fVar8 * fVar13;
  fVar3 = fVar6 * fVar13 - fVar4 * fVar14;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar3 + fVar3;
  fVar10 = fVar5 * 0.0;
  fVar11 = param_3[1] * fVar7;
  fVar12 = fVar9 * 0.0;
  fVar4 = (fVar3 * fVar14 - fVar2 * fVar15) + fVar16 * fVar1 + fVar4;
  fVar6 = (fVar1 * fVar15 - fVar3 * fVar13) + fVar16 * fVar2 + fVar6;
  fVar8 = (fVar2 * fVar13 - fVar1 * fVar14) + fVar16 * fVar3 + fVar8;
  fVar1 = fVar12 * fVar14 - fVar11 * fVar15;
  fVar2 = fVar10 * fVar15 - fVar12 * fVar13;
  fVar3 = fVar11 * fVar13 - fVar10 * fVar14;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar3 + fVar3;
  fVar17 = (fVar3 * fVar14 - fVar2 * fVar15) + fVar16 * fVar1 + fVar10;
  fVar18 = (fVar1 * fVar15 - fVar3 * fVar13) + fVar16 * fVar2 + fVar11;
  fVar12 = (fVar2 * fVar13 - fVar1 * fVar14) + fVar16 * fVar3 + fVar12;
  fVar5 = fVar5 * 0.0;
  fVar7 = fVar7 * 0.0;
  fVar9 = param_3[2] * fVar9;
  fVar1 = fVar9 * fVar14 - fVar7 * fVar15;
  fVar2 = fVar5 * fVar15 - fVar9 * fVar13;
  fVar3 = fVar7 * fVar13 - fVar5 * fVar14;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar3 + fVar3;
  fVar10 = -fVar4 - fVar17;
  fVar11 = (fVar3 * fVar14 - fVar2 * fVar15) + fVar16 * fVar1 + fVar5;
  fVar15 = (fVar1 * fVar15 - fVar3 * fVar13) + fVar16 * fVar2 + fVar7;
  fVar16 = (fVar2 * fVar13 - fVar1 * fVar14) + fVar16 * fVar3 + fVar9;
  fVar7 = -fVar6 - fVar18;
  fVar5 = -fVar8 - fVar12;
  *param_5 = CONCAT44((fVar7 - fVar15) + fVar20,(fVar10 - fVar11) + fVar19);
  *(float *)(param_5 + 1) = (fVar5 - fVar16) + fVar21;
  fVar14 = -fVar4 + fVar17;
  fVar9 = -fVar8 + fVar12;
  fVar13 = -fVar6 + fVar18;
  *(ulonglong *)((longlong)param_5 + 0xc) =
       CONCAT44(fVar7 + fVar15 + fVar20,fVar10 + fVar11 + fVar19);
  *(float *)((longlong)param_5 + 0x14) = fVar5 + fVar16 + fVar21;
  param_5[3] = CONCAT44((fVar13 - fVar15) + fVar20,(fVar14 - fVar11) + fVar19);
  *(float *)(param_5 + 4) = (fVar9 - fVar16) + fVar21;
  *(ulonglong *)((longlong)param_5 + 0x24) =
       CONCAT44(fVar13 + fVar15 + fVar20,fVar14 + fVar11 + fVar19);
  *(float *)((longlong)param_5 + 0x2c) = fVar9 + fVar16 + fVar21;
  param_5[6] = CONCAT44(((fVar6 - fVar18) - fVar15) + fVar20,((fVar4 - fVar17) - fVar11) + fVar19);
  *(float *)(param_5 + 7) = ((fVar8 - fVar12) - fVar16) + fVar21;
  *(ulonglong *)((longlong)param_5 + 0x3c) =
       CONCAT44(fVar15 + (fVar6 - fVar18) + fVar20,fVar11 + (fVar4 - fVar17) + fVar19);
  *(float *)((longlong)param_5 + 0x44) = fVar16 + (fVar8 - fVar12) + fVar21;
  param_5[9] = CONCAT44(((fVar18 + fVar6) - fVar15) + fVar20,((fVar17 + fVar4) - fVar11) + fVar19);
  *(float *)(param_5 + 10) = ((fVar12 + fVar8) - fVar16) + fVar21;
  *(ulonglong *)((longlong)param_5 + 0x54) =
       CONCAT44(fVar15 + fVar18 + fVar6 + fVar20,fVar11 + fVar17 + fVar4 + fVar19);
  *(float *)((longlong)param_5 + 0x5c) = fVar16 + fVar12 + fVar8 + fVar21;
  return;
}

