// 1438ac4c0  FUN_1438ac4c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438ac4c0(float *param_1,float param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float fStack_24;
  
  if (*(longlong **)(param_3 + 8) != (longlong *)0x0) {
    lVar1 = (**(code **)(**(longlong **)(param_3 + 8) + 0x48))();
    if (*(float *)(lVar1 + 0x20) != 0.0) {
      uVar2 = *(undefined8 *)(lVar1 + (longlong)param_4 * 0xc);
      fVar5 = *(float *)(lVar1 + 8 + (longlong)param_4 * 0xc);
      goto LAB_1438ac515;
    }
  }
  uVar2 = *(undefined8 *)(param_3 + 0x64c);
  fVar5 = *(float *)(param_3 + 0x654);
LAB_1438ac515:
  fVar4 = *(float *)(param_3 + 0x2d4) * 0.5;
  fVar3 = *(float *)(param_3 + 0x2c0) * 0.5;
  local_28 = (float)uVar2;
  fStack_24 = (float)((ulonglong)uVar2 >> 0x20);
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  fVar5 = ((fStack_24 - param_1[1]) * (fStack_24 - param_1[1]) +
           (local_28 - *param_1) * (local_28 - *param_1) +
          (fVar5 - param_1[2]) * (fVar5 - param_1[2])) * *(float *)(param_3 + 0x2ec);
  if (fVar5 <= 1.0) {
    fVar5 = 1.0;
  }
  return (fVar4 * param_2 * fVar4 * param_2) / fVar5;
}

