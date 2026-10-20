// 1438a1480  FUN_1438a1480  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float * FUN_1438a1480(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[3];
  fVar4 = param_1[2];
  fVar5 = fVar3 + fVar3;
  fVar6 = fVar4 + fVar4;
  *param_2 = fVar2 * fVar6 + fVar1 * fVar5;
  param_2[2] = (fVar3 * fVar5 + fVar4 * fVar6) - 1.0;
  param_2[1] = fVar1 * fVar6 - fVar2 * fVar5;
  return param_2;
}

