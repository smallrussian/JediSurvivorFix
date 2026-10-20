// 1438abaf0  FUN_1438abaf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438abaf0(float *param_1,float param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_3 + 0x2c0) * 0.5;
  fVar4 = *(float *)(param_3 + 0x650) - param_1[1];
  fVar3 = *(float *)(param_3 + 0x64c) - *param_1;
  fVar2 = *(float *)(param_3 + 0x654) - param_1[2];
  fVar5 = *(float *)(param_3 + 0x2d4) * 0.5;
  if (fVar5 <= fVar1) {
    fVar5 = fVar1;
  }
  fVar1 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  if (fVar1 <= 1.0) {
    fVar1 = 1.0;
  }
  fVar1 = (fVar5 * param_2) / fVar1;
  return fVar1 + fVar1;
}

