// 1438baa10  FUN_1438baa10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float * FUN_1438baa10(longlong param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = *(float *)(param_1 + 0x430);
  fVar5 = *(float *)(param_1 + 0x434);
  fVar6 = *(float *)(param_1 + 0x438);
  fVar7 = *(float *)(param_1 + 0x420);
  fVar8 = *(float *)(param_1 + 0x424);
  fVar9 = *(float *)(param_1 + 0x428);
  fVar10 = *(float *)(param_1 + 0x410);
  fVar11 = *(float *)(param_1 + 0x414);
  fVar12 = *(float *)(param_1 + 0x418);
  fVar13 = *(float *)(param_1 + 0x400);
  fVar14 = *(float *)(param_1 + 0x404);
  fVar15 = *(float *)(param_1 + 0x408);
  fVar16 = *(float *)(param_1 + 0x43c) * 1.0 + fVar3 * *(float *)(param_1 + 0x42c) +
           fVar2 * *(float *)(param_1 + 0x41c) + fVar1 * *(float *)(param_1 + 0x40c);
  if (fVar16 == 0.0) {
    fVar16 = 0.0001;
  }
  fVar17 = 1.0 / fVar16;
  param_2[3] = fVar16;
  *param_2 = (fVar4 * 1.0 + fVar3 * fVar7 + fVar2 * fVar10 + fVar1 * fVar13) * fVar17;
  param_2[1] = (fVar5 * 1.0 + fVar3 * fVar8 + fVar2 * fVar11 + fVar1 * fVar14) * fVar17;
  param_2[2] = (fVar6 * 1.0 + fVar3 * fVar9 + fVar2 * fVar12 + fVar1 * fVar15) * fVar17;
  return param_2;
}

