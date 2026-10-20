// 143880280  FUN_143880280  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143880280(float *param_1,float *param_2,undefined4 *param_3,float *param_4,float *param_5,
                  undefined4 *param_6,float *param_7,float *param_8,float *param_9,float *param_10)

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
  
  fVar3 = *param_8 - *param_7;
  fVar1 = param_8[1] - param_7[1];
  fVar10 = param_7[1] - param_9[1];
  fVar2 = param_8[2] - param_7[2];
  fVar8 = *param_7 - *param_9;
  fVar7 = param_7[2] - param_9[2];
  fVar4 = param_10[1] - param_9[1];
  fVar6 = *param_10 - *param_9;
  fVar5 = param_10[2] - param_9[2];
  fVar11 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
  fVar9 = fVar4 * fVar1 + fVar6 * fVar3 + fVar5 * fVar2;
  fVar3 = fVar10 * fVar1 + fVar8 * fVar3 + fVar7 * fVar2;
  fVar2 = fVar10 * fVar4 + fVar8 * fVar6 + fVar7 * fVar5;
  fVar4 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
  fVar1 = fVar4 * fVar11 - fVar9 * fVar9;
  if ((fVar1 == 0.0) || (fVar1 = (fVar2 * fVar9 - fVar4 * fVar3) / fVar1, fVar1 < 0.0)) {
    fVar1 = 0.0;
  }
  else if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *param_2 = fVar1;
  fVar2 = fVar1 * fVar9 + fVar2;
  if (0.0 <= fVar2) {
    if (fVar2 <= fVar4) {
      *param_5 = fVar2 / fVar4;
      fVar11 = *param_2;
      goto LAB_14388048e;
    }
    *param_5 = 1.0;
    fVar11 = (fVar9 - fVar3) / fVar11;
    if (fVar11 < 0.0) {
      fVar11 = 0.0;
      *param_2 = 0.0;
      goto LAB_14388048e;
    }
  }
  else {
    *param_5 = 0.0;
    fVar11 = -(fVar3 / fVar11);
    if (fVar11 < 0.0) {
      fVar11 = 0.0;
      *param_2 = 0.0;
      goto LAB_14388048e;
    }
  }
  if (1.0 <= fVar11) {
    fVar11 = 1.0;
  }
  *param_2 = fVar11;
LAB_14388048e:
  if (fVar11 == 0.0) {
    *param_3 = 1;
  }
  else if (fVar11 == 1.0) {
    *param_3 = 2;
  }
  else {
    *param_3 = 3;
  }
  if (*param_5 == 0.0) {
    *param_6 = 1;
  }
  else if (*param_5 == 1.0) {
    *param_6 = 2;
  }
  else {
    *param_6 = 3;
  }
  *param_1 = 1.0 - *param_2;
  *param_4 = 1.0 - *param_5;
  return;
}

