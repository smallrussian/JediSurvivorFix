// 1438bebc0  FUN_1438bebc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bebc0(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  fVar1 = *(float *)(param_1 + 0x24c);
  if (fVar1 <= 0.0) {
    FUN_1434f5c80(param_1 + 0x1360,param_1 + 0x400,0);
  }
  else {
    local_44 = *(float *)(param_1 + 0x398);
    local_48 = *(float *)(param_1 + 0x388);
    local_40 = *(float *)(param_1 + 0x3a8);
    local_3c = (local_44 * fVar1 + *(float *)(param_1 + 0x650)) * local_44 +
               (local_48 * fVar1 + *(float *)(param_1 + 0x64c)) * local_48 +
               (local_40 * fVar1 + *(float *)(param_1 + 0x654)) * local_40;
    FUN_1434f5480(param_1 + 0x1360,param_1 + 0x400,&local_48,1,0);
  }
  fVar5 = *(float *)(param_1 + 0x41c) - *(float *)(param_1 + 0x418);
  fVar6 = *(float *)(param_1 + 0x40c) - *(float *)(param_1 + 0x408);
  fVar4 = *(float *)(param_1 + 0x42c) - *(float *)(param_1 + 0x428);
  fVar1 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  if (9.9999994e-11 < fVar1) {
    auVar3 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
    fVar2 = auVar3._0_4_;
    fVar2 = fVar2 + fVar2 * (0.5 - fVar1 * 0.5 * fVar2 * fVar2);
    fVar2 = fVar2 + fVar2 * (0.5 - fVar1 * 0.5 * fVar2 * fVar2);
    *(float *)(param_1 + 0x1490) = -(fVar2 * fVar6);
    *(float *)(param_1 + 0x1494) = -(fVar2 * fVar5);
    *(float *)(param_1 + 0x1498) = -(fVar2 * fVar4);
    *(float *)(param_1 + 0x149c) =
         (*(float *)(param_1 + 0x43c) - *(float *)(param_1 + 0x438)) * fVar2;
  }
  *(bool *)(param_1 + 0x1480) = 9.9999994e-11 < fVar1;
  if (*(float *)(param_1 + 0x2ec) <= 1e-05) {
    *(float *)(param_1 + 0x14a0) = (1.0 - *(float *)(param_1 + 0x2f8)) / *(float *)(param_1 + 0x2e8)
    ;
  }
  else {
    *(float *)(param_1 + 0x14a0) = *(float *)(param_1 + 0x2f8);
  }
  return;
}

