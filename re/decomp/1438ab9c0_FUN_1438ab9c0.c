// 1438ab9c0  FUN_1438ab9c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438ab9c0(float *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_4[5] * 0.5;
  if (param_4[5] * 0.5 <= *param_4 * 0.5) {
    fVar1 = *param_4 * 0.5;
  }
  fVar2 = ((param_3[1] - param_1[1]) * (param_3[1] - param_1[1]) +
           (*param_3 - *param_1) * (*param_3 - *param_1) +
          (param_3[2] - param_1[2]) * (param_3[2] - param_1[2])) * param_4[0xb];
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  return (fVar1 * param_2 * fVar1 * param_2) / fVar2;
}

