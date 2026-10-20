// 14389b210  FUN_14389b210  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_14389b210(float *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = param_4[2] + param_3[2];
  fVar3 = param_3[2] - param_4[2];
  fVar1 = *param_1;
  fVar7 = param_4[1] + param_3[1];
  fVar6 = *param_4 + *param_3;
  fVar8 = *param_3 - *param_4;
  fVar4 = param_3[1] - param_4[1];
  fVar2 = 0.0;
  if ((fVar1 < fVar8) || (fVar8 = fVar6, fVar6 < fVar1)) {
    fVar2 = (fVar1 - fVar8) * (fVar1 - fVar8);
  }
  fVar1 = param_1[1];
  if ((fVar1 < fVar4) || (fVar4 = fVar7, fVar7 < fVar1)) {
    fVar2 = fVar2 + (fVar1 - fVar4) * (fVar1 - fVar4);
  }
  fVar1 = param_1[2];
  if ((fVar1 < fVar3) || (fVar3 = fVar5, fVar5 < fVar1)) {
    fVar2 = fVar2 + (fVar1 - fVar3) * (fVar1 - fVar3);
  }
  return fVar2 <= param_2 * param_2;
}

