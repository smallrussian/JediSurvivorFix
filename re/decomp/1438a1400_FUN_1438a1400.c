// 1438a1400  FUN_1438a1400  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float * FUN_1438a1400(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_1[1];
  fVar2 = param_1[3];
  fVar3 = *param_1;
  fVar4 = param_1[2];
  fVar5 = fVar2 + fVar2;
  fVar6 = fVar1 + fVar1;
  *param_2 = fVar3 * fVar6 - fVar4 * fVar5;
  param_2[1] = (fVar2 * fVar5 + fVar1 * fVar6) - 1.0;
  param_2[2] = fVar4 * fVar6 + fVar3 * fVar5;
  return param_2;
}

