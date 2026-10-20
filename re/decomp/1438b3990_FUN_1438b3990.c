// 1438b3990  FUN_1438b3990  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b3990(int *param_1,float *param_2,int *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar4 = *param_1;
  if ((iVar4 == 0) || (iVar4 != *param_3)) {
LAB_1438b39c9:
    uVar5 = param_4[1];
    *(undefined8 *)param_2 = *param_4;
    *(undefined8 *)(param_2 + 2) = uVar5;
    uVar5 = param_4[3];
    *(undefined8 *)(param_2 + 4) = param_4[2];
    *(undefined8 *)(param_2 + 6) = uVar5;
    uVar5 = param_4[5];
    *(undefined8 *)(param_2 + 8) = param_4[4];
    *(undefined8 *)(param_2 + 10) = uVar5;
    uVar5 = param_4[7];
    *(undefined8 *)(param_2 + 0xc) = param_4[6];
    *(undefined8 *)(param_2 + 0xe) = uVar5;
    return;
  }
  if (iVar4 == 1) {
    if ((float)param_3[3] != (float)param_1[3]) goto LAB_1438b39c9;
  }
  else if (((iVar4 != 2) || ((float)param_3[5] != (float)param_1[5])) ||
          ((float)param_3[6] != (float)param_1[6])) goto LAB_1438b39c9;
  fVar1 = (float)param_1[7];
  fVar2 = (float)param_3[7];
  fVar3 = (float)param_3[7];
  fVar6 = ((float)param_1[4] - (float)param_3[4]) * 0.5 + (float)param_3[4];
  fVar9 = ((float)param_1[1] - (float)param_3[1]) * 0.5 + (float)param_3[1];
  fVar8 = ((float)param_1[2] - (float)param_3[2]) * 0.5 + (float)param_3[2];
  if (iVar4 == 1) {
    fVar6 = (float)tanf(fVar6);
    fVar6 = 1.0 / fVar6;
    fVar7 = fVar6 * (float)param_1[3];
  }
  else {
    if (iVar4 != 2) {
      uVar5 = param_4[1];
      *(undefined8 *)param_2 = *param_4;
      *(undefined8 *)(param_2 + 2) = uVar5;
      uVar5 = param_4[3];
      *(undefined8 *)(param_2 + 4) = param_4[2];
      *(undefined8 *)(param_2 + 6) = uVar5;
      uVar5 = param_4[5];
      *(undefined8 *)(param_2 + 8) = param_4[4];
      *(undefined8 *)(param_2 + 10) = uVar5;
      uVar5 = param_4[7];
      *(undefined8 *)(param_2 + 0xc) = param_4[6];
      *(undefined8 *)(param_2 + 0xe) = uVar5;
      goto LAB_1438b3b6c;
    }
    fVar7 = (float)tanf(fVar6);
    fVar6 = (1.0 / fVar7) * (float)param_1[5];
    fVar7 = (1.0 / fVar7) * (float)param_1[6];
  }
  *param_2 = fVar6;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = fVar7;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 1.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = (fVar1 - fVar2) * 0.5 + fVar3;
  param_2[0xf] = 0.0;
LAB_1438b3b6c:
  if ((ABS(fVar9) <= 0.0001) && (ABS(fVar8) <= 0.0001)) {
    return;
  }
  param_2[8] = ((fVar9 - 1.0) + fVar9 + 1.0) * -0.5;
  param_2[9] = -0.5 - ((fVar8 + fVar8) - 1.0) * 0.5;
  return;
}

