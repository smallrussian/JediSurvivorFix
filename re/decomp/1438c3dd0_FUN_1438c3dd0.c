// 1438c3dd0  FUN_1438c3dd0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float * FUN_1438c3dd0(longlong param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = *param_3;
  fVar4 = *(float *)(param_1 + 0x434);
  fVar5 = *(float *)(param_1 + 0x438);
  fVar6 = *(float *)(param_1 + 0x43c);
  fVar7 = *(float *)(param_1 + 0x414);
  fVar8 = *(float *)(param_1 + 0x418);
  fVar9 = *(float *)(param_1 + 0x41c);
  fVar10 = *(float *)(param_1 + 0x424);
  fVar11 = *(float *)(param_1 + 0x428);
  fVar12 = *(float *)(param_1 + 0x42c);
  fVar13 = *(float *)(param_1 + 0x404);
  fVar14 = *(float *)(param_1 + 0x408);
  fVar15 = *(float *)(param_1 + 0x40c);
  *param_2 = *(float *)(param_1 + 0x430) * 1.0 + fVar2 * *(float *)(param_1 + 0x420) +
             fVar1 * *(float *)(param_1 + 0x410) + fVar3 * *(float *)(param_1 + 0x400);
  param_2[1] = fVar4 * 1.0 + fVar2 * fVar10 + fVar1 * fVar7 + fVar3 * fVar13;
  param_2[2] = fVar5 * 1.0 + fVar2 * fVar11 + fVar1 * fVar8 + fVar3 * fVar14;
  param_2[3] = fVar6 * 1.0 + fVar2 * fVar12 + fVar1 * fVar9 + fVar3 * fVar15;
  return param_2;
}

