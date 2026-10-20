// 1438aba50  FUN_1438aba50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438aba50(float *param_1,float param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)(param_3 + 0x2d4) * 0.5;
  fVar3 = *(float *)(param_3 + 0x64c) - *param_1;
  fVar2 = *(float *)(param_3 + 0x654) - param_1[2];
  fVar1 = *(float *)(param_3 + 0x2c0) * 0.5;
  fVar5 = *(float *)(param_3 + 0x650) - param_1[1];
  if (fVar4 <= fVar1) {
    fVar4 = fVar1;
  }
  fVar1 = (fVar5 * fVar5 + fVar3 * fVar3 + fVar2 * fVar2) * *(float *)(param_3 + 0x2ec);
  if (fVar1 <= 1.0) {
    fVar1 = 1.0;
  }
  return (fVar4 * param_2 * fVar4 * param_2) / fVar1;
}

