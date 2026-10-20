// 1438afcc0  FUN_1438afcc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438afcc0(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  if (((((fVar1 == param_1[2]) && (fVar1 == param_1[3])) && (fVar1 == param_1[4])) &&
      ((fVar1 == param_1[5] && (fVar1 == param_1[6])))) &&
     ((fVar1 == param_1[7] &&
      ((fVar1 == param_1[8] && (fVar2 = (float)FUN_1438afa50(fVar1,0), fVar2 == *param_1)))))) {
    return fVar1;
  }
  return -NAN;
}

