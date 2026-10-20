// 14389b680  FUN_14389b680  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14389b680(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,float *param_4,
                       float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_88;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  fVar1 = *param_6;
  fVar2 = param_6[1];
  fVar3 = param_6[2];
  fVar4 = param_6[3];
  fVar12 = fVar1 * _DAT_146a62c30;
  fVar13 = fVar2 * fRam0000000146a62c34;
  fVar14 = fVar3 * fRam0000000146a62c38;
  fVar15 = fVar4 * fRam0000000146a62c3c;
  fVar5 = param_6[4];
  fVar6 = param_6[5];
  fVar7 = param_6[6];
  fVar16 = (float)((uint)((float)*param_2 - fVar5) & _DAT_146a62c40);
  fVar17 = (float)((uint)((float)((ulonglong)*param_2 >> 0x20) - fVar6) & uRam0000000146a62c44);
  fVar18 = (float)((uint)(*(float *)(param_2 + 1) - fVar7) & uRam0000000146a62c48);
  fVar9 = fVar18 * fVar13 - fVar17 * fVar14;
  fVar10 = fVar16 * fVar14 - fVar18 * fVar12;
  fVar11 = fVar17 * fVar12 - fVar16 * fVar13;
  fVar9 = fVar9 + fVar9;
  fVar10 = fVar10 + fVar10;
  fVar11 = fVar11 + fVar11;
  local_80 = DAT_1468b25d8;
  local_60 = (fVar11 * fVar13 - fVar10 * fVar14) + fVar15 * fVar9 + fVar16;
  local_5c = (fVar9 * fVar14 - fVar11 * fVar12) + fVar15 * fVar10 + fVar17;
  local_58 = (fVar10 * fVar12 - fVar9 * fVar13) + fVar15 * fVar11 + fVar18;
  local_88 = _DAT_1468b25d0;
  local_78 = param_6[8] * *param_5;
  local_6c = param_6[8] * *param_4;
  local_74 = param_6[9] * param_5[1];
  local_68 = param_6[9] * param_4[1];
  local_70 = param_6[10] * param_5[2];
  local_64 = param_6[10] * param_4[2];
  uVar8 = FUN_14389b320(&local_88,&local_60,param_3,&local_6c,&local_78);
  if ((char)uVar8 != '\0') {
    fVar12 = (float)local_88;
    fVar13 = (float)((ulonglong)local_88 >> 0x20);
    fVar9 = local_80 * fVar2 - fVar13 * fVar3;
    fVar10 = fVar12 * fVar3 - local_80 * fVar1;
    fVar11 = fVar13 * fVar1 - fVar12 * fVar2;
    fVar9 = fVar9 + fVar9;
    fVar10 = fVar10 + fVar10;
    fVar11 = fVar11 + fVar11;
    *param_1 = CONCAT44((fVar9 * fVar3 - fVar11 * fVar1) + fVar4 * fVar10 + fVar13 + fVar6,
                        (fVar11 * fVar2 - fVar10 * fVar3) + fVar4 * fVar9 + fVar12 + fVar5);
    *(float *)(param_1 + 1) = (fVar10 * fVar1 - fVar9 * fVar2) + fVar4 * fVar11 + local_80 + fVar7;
    uVar8 = uVar8 & 0xff;
  }
  return uVar8;
}

