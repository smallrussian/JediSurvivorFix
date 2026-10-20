// 1438c3c70  FUN_1438c3c70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_1438c3c70(longlong param_1,float *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  ulonglong in_RAX;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x434) * 1.0 + fVar3 * *(float *)(param_1 + 0x424) +
          fVar2 * *(float *)(param_1 + 0x414) + fVar1 * *(float *)(param_1 + 0x404);
  fVar6 = *(float *)(param_1 + 0x43c) * 1.0 + fVar3 * *(float *)(param_1 + 0x42c) +
          fVar2 * *(float *)(param_1 + 0x41c) + fVar1 * *(float *)(param_1 + 0x40c);
  if (fVar6 == 0.0) {
    return in_RAX & 0xffffffffffffff00;
  }
  if (fVar6 <= 0.0) {
    fVar7 = -1.0;
  }
  else {
    fVar7 = 1.0;
  }
  if (DAT_1464dc534 <= 0.0) {
    fVar5 = 1.0 - fVar5;
  }
  iVar4 = *(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x29c);
  *param_3 = CONCAT44((0.5 - fVar5 * 0.5 * (fVar7 / fVar6)) * (float)iVar4 +
                      (float)*(int *)(param_1 + 0x29c),
                      ((*(float *)(param_1 + 0x430) * 1.0 + fVar3 * *(float *)(param_1 + 0x420) +
                       fVar2 * *(float *)(param_1 + 0x410) + fVar1 * *(float *)(param_1 + 0x400)) *
                       0.5 * (fVar7 / fVar6) + 0.5) *
                      (float)(*(int *)(param_1 + 0x2a0) - *(int *)(param_1 + 0x298)) +
                      (float)*(int *)(param_1 + 0x298));
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}

