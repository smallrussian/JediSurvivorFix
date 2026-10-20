// 1438ad3a0  FUN_1438ad3a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ad3a0(undefined4 *param_1,int *param_2,float *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_68;
  float fStack_64;
  float fStack_60;
  
  fVar1 = (float)truncf(*param_1);
  fVar2 = (float)truncf(param_1[1]);
  fVar1 = (fVar1 - (float)*param_2) / (float)(param_2[2] - *param_2);
  fVar3 = ((fVar1 - 0.5) + fVar1) - 0.5;
  fVar6 = 0.5 - (fVar2 - (float)param_2[1]) / (float)(param_2[3] - param_2[1]);
  fVar6 = fVar6 + fVar6;
  fVar1 = fVar3 * *param_3 + fVar6 * param_3[4] + param_3[8] * 1.0 + param_3[0xc] * 1.0;
  fVar2 = fVar3 * param_3[1] + fVar6 * param_3[5] + param_3[9] * 1.0 + param_3[0xd] * 1.0;
  fVar8 = fVar3 * param_3[2] + fVar6 * param_3[6] + param_3[10] * 1.0 + param_3[0xe] * 1.0;
  fVar9 = fVar3 * param_3[3] + fVar6 * param_3[7] + param_3[0xb] * 1.0 + param_3[0xf] * 1.0;
  local_68 = fVar3 * *param_3 + fVar6 * param_3[4] + param_3[8] * 0.5 + param_3[0xc] * 1.0;
  fVar7 = fVar3 * param_3[1] + fVar6 * param_3[5] + param_3[9] * 0.5 + param_3[0xd] * 1.0;
  fStack_60 = fVar3 * param_3[2] + fVar6 * param_3[6] + param_3[10] * 0.5 + param_3[0xe] * 1.0;
  fVar3 = fVar3 * param_3[3] + fVar6 * param_3[7] + param_3[0xb] * 0.5 + param_3[0xf] * 1.0;
  if (fVar9 != 0.0) {
    fVar9 = 1.0 / fVar9;
    fVar1 = fVar9 * fVar1;
    fVar2 = fVar9 * fVar2;
    fVar8 = fVar9 * fVar8;
  }
  fStack_64 = fVar7;
  if (fVar3 != 0.0) {
    fVar3 = 1.0 / fVar3;
    fStack_64 = fVar7 * fVar3;
    local_68 = fVar3 * local_68;
    fStack_60 = fVar3 * fStack_60;
  }
  local_68 = local_68 - fVar1;
  fStack_64 = fStack_64 - fVar2;
  fStack_60 = fStack_60 - fVar8;
  fVar3 = fStack_64 * fStack_64 + local_68 * local_68 + fStack_60 * fStack_60;
  if (fVar3 != 1.0) {
    if (1e-08 <= fVar3) {
      auVar4._4_4_ = fVar7;
      auVar4._0_4_ = fVar3;
      auVar4._8_4_ = fVar7;
      auVar4._12_4_ = fVar7;
      auVar5._4_4_ = fVar7;
      auVar5._0_4_ = fVar3;
      auVar5._8_4_ = fVar7;
      auVar5._12_4_ = fVar7;
      auVar5 = rsqrtss(auVar4,auVar5);
      fVar9 = auVar5._0_4_;
      fVar9 = fVar9 + fVar9 * (0.5 - fVar3 * 0.5 * fVar9 * fVar9);
      fVar9 = fVar9 + fVar9 * (0.5 - fVar3 * 0.5 * fVar9 * fVar9);
      local_68 = fVar9 * local_68;
      fStack_60 = fVar9 * fStack_60;
      fStack_64 = fVar9 * fStack_64;
    }
    else {
      local_68 = DAT_1468b25d0;
      fStack_60 = DAT_1468b25d8;
      fStack_64 = DAT_1468b25d4;
    }
  }
  *param_4 = CONCAT44(fVar2,fVar1);
  *(float *)(param_4 + 1) = fVar8;
  *param_5 = CONCAT44(fStack_64,local_68);
  *(float *)(param_5 + 1) = fStack_60;
  return;
}

