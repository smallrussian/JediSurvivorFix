// 1438baaf0  FUN_1438baaf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_1438baaf0(float *param_1,int *param_2,float *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  ulonglong in_RAX;
  float fVar5;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar5 = param_3[0xf] * 1.0 + fVar3 * param_3[0xb] + fVar2 * param_3[7] + fVar1 * param_3[3];
  if (0.0 < fVar5) {
    fVar5 = 1.0 / fVar5;
    iVar4 = param_2[3] - param_2[1];
    *param_4 = CONCAT44((0.5 - (param_3[0xd] * 1.0 + fVar3 * param_3[9] +
                               fVar2 * param_3[5] + fVar1 * param_3[1]) * fVar5 * 0.5) *
                        (float)iVar4 + (float)param_2[1],
                        (float)(param_2[2] - *param_2) *
                        ((param_3[0xc] * 1.0 + fVar3 * param_3[8] +
                         fVar2 * param_3[4] + fVar1 * *param_3) * fVar5 + 1.0) * 0.5 +
                        (float)*param_2);
    return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}

