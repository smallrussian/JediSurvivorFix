// 1438990d0  FUN_1438990d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float * FUN_1438990d0(float *param_1,ulonglong param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined1 local_28 [32];
  
  fVar1 = *(float *)(&DAT_14650d3f8 + (param_2 & 0xffffffff) * 0x10);
  pfVar8 = (float *)(*(code *)(&PTR_LAB_14650d3f0)[(param_2 & 0xffffffff) * 2])(param_3,local_28);
  fVar2 = param_4[1];
  fVar3 = pfVar8[1];
  fVar4 = *pfVar8;
  fVar5 = pfVar8[2];
  param_1[1] = fVar1 * fVar3;
  fVar6 = param_4[2];
  fVar7 = *param_4;
  *param_1 = fVar1 * fVar4;
  param_1[2] = fVar1 * fVar5;
  param_1[3] = fVar1 * fVar2 * fVar1 * fVar3 + fVar1 * fVar7 * fVar1 * fVar4 +
               fVar1 * fVar6 * fVar1 * fVar5;
  return param_1;
}

