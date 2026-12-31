// 1438b8e90  FRsGameThreadTimeslicing::SetBudget  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRsGameThreadTimeslicing__SetBudget(longlong param_1,ushort param_2,float param_3)

{
  ulonglong uVar1;
  float fVar2;
  
  param_3 = param_3 * *(float *)(param_1 + 0x24);
  uVar1 = (ulonglong)param_2;
  fVar2 = *(float *)(param_1 + 0x4c + uVar1 * 0x18);
  if (fVar2 < param_3) {
    *(float *)(param_1 + 0x2c) = (param_3 - fVar2) + *(float *)(param_1 + 0x2c);
    fVar2 = *(float *)(param_1 + 0x50 + uVar1 * 0x18);
    if (fVar2 <= param_3) {
      fVar2 = param_3;
    }
    *(float *)(param_1 + 0x4c + uVar1 * 0x18) = param_3;
    *(float *)(param_1 + 0x50 + uVar1 * 0x18) = fVar2;
  }
  return;
}

