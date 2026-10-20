// 14389b8a0  FUN_14389b8a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_14389b8a0(undefined8 *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar12;
  float fVar13;
  
  fVar5 = _DAT_146a62c30 * *param_4;
  fVar6 = fRam0000000146a62c34 * param_4[1];
  fVar7 = fRam0000000146a62c38 * param_4[2];
  fVar8 = fRam0000000146a62c3c * param_4[3];
  fVar9 = (float)((uint)((float)*param_1 - param_4[4]) & _DAT_146a62c40);
  fVar11 = (float)((uint)((float)((ulonglong)*param_1 >> 0x20) - param_4[5]) & uRam0000000146a62c44)
  ;
  fVar12 = (float)((uint)(*(float *)(param_1 + 1) - param_4[6]) & uRam0000000146a62c48);
  fVar1 = fVar12 * fVar6 - fVar11 * fVar7;
  fVar2 = fVar9 * fVar7 - fVar12 * fVar5;
  fVar3 = fVar11 * fVar5 - fVar9 * fVar6;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar3 + fVar3;
  fVar13 = param_4[8] * *param_3;
  fVar4 = param_4[8] * *param_2;
  fVar10 = param_4[9] * param_3[1];
  fVar9 = (fVar3 * fVar6 - fVar2 * fVar7) + fVar8 * fVar1 + fVar9;
  fVar7 = (fVar1 * fVar7 - fVar3 * fVar5) + fVar8 * fVar2 + fVar11;
  fVar5 = (fVar2 * fVar5 - fVar1 * fVar6) + fVar8 * fVar3 + fVar12;
  fVar2 = param_4[9] * param_2[1];
  fVar3 = param_4[10] * param_3[2];
  fVar1 = param_4[10] * param_2[2];
  if ((((fVar4 - fVar13 <= fVar9) && (fVar9 <= fVar4 + fVar13)) && (fVar2 - fVar10 <= fVar7)) &&
     (((fVar7 <= fVar2 + fVar10 && (fVar1 - fVar3 <= fVar5)) && (fVar5 <= fVar1 + fVar3)))) {
    return 1;
  }
  return 0;
}

