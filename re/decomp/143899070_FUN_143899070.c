// 143899070  FUN_143899070  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float * FUN_143899070(float *param_1,ulonglong param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined1 local_28 [32];
  
  fVar1 = *(float *)(&DAT_14650d3f8 + (param_2 & 0xffffffff) * 0x10);
  pfVar4 = (float *)(*(code *)(&PTR_LAB_14650d3f0)[(param_2 & 0xffffffff) * 2])(param_3,local_28);
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  param_1[2] = fVar1 * pfVar4[2];
  *param_1 = fVar1 * fVar2;
  param_1[1] = fVar1 * fVar3;
  return param_1;
}

