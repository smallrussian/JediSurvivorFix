// 1438bf9d0  FRsGameThreadTimeslicing::BeginCategory  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438bf9d0(longlong param_1,ushort param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  ushort *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong local_res8;
  
  fVar7 = 0.0;
  uVar3 = (ulonglong)param_2;
  if (*(int *)(param_1 + 0xe8) == 0) {
    iVar1 = *(int *)(param_1 + 0xa8);
    if ((iVar1 < 1) ||
       (param_2 != *(ushort *)(*(longlong *)(param_1 + 0xa0) + -0x18 + (longlong)iVar1 * 0x18)))
    goto LAB_1438bfaad;
    *(int *)(param_1 + 0xec) = iVar1 + -1;
    puVar4 = (ushort *)(*(longlong *)(param_1 + 0xa0) + (longlong)*(int *)(param_1 + 0xec) * 0x18);
    QueryPerformanceCounter(&local_res8);
  }
  else {
    lVar2 = (longlong)*(int *)(param_1 + 0xe8 + (longlong)*(int *)(param_1 + 0xe8) * 4);
    puVar4 = (ushort *)(*(longlong *)(param_1 + 0xa0) + lVar2 * 0x18);
    if (*(ushort *)(*(longlong *)(param_1 + 0xa0) + lVar2 * 0x18) == param_2) {
      QueryPerformanceCounter(&local_res8);
      fVar7 = (float)(((double)local_res8 * DAT_1468ac420 + 16777216.0) - *(double *)(puVar4 + 4)) *
              1000.0;
      goto LAB_1438bfb44;
    }
LAB_1438bfaad:
    iVar1 = *(int *)(param_1 + 0xa8);
    *(int *)(param_1 + 0xa8) = iVar1 + 1;
    if (*(int *)(param_1 + 0xac) < iVar1 + 1) {
      FUN_140a5bbc0(param_1 + 0xa0,iVar1,1);
    }
    *(int *)(param_1 + 0xec + (longlong)*(int *)(param_1 + 0xe8) * 4) = iVar1;
    puVar4 = (ushort *)
             (*(longlong *)(param_1 + 0xa0) +
             (longlong)*(int *)(param_1 + 0xec + (longlong)*(int *)(param_1 + 0xe8) * 4) * 0x18);
    *puVar4 = param_2;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    QueryPerformanceCounter(&local_res8);
  }
  *(double *)(puVar4 + 4) = (double)local_res8 * DAT_1468ac420 + 16777216.0;
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
LAB_1438bfb44:
  *(int *)(puVar4 + 10) = *(int *)(puVar4 + 10) + 1;
  fVar5 = *(float *)(param_1 + 0x54 + uVar3 * 0x18);
  fVar6 = *(float *)(param_1 + 0x50 + uVar3 * 0x18);
  if (fVar6 <= fVar5 + fVar7) {
    return 0.0;
  }
  fVar6 = (fVar6 - fVar5) - fVar7;
  fVar7 = (*(float *)(param_1 + 0x4c + uVar3 * 0x18) - fVar5) - fVar7;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  fVar5 = (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) -
          (*(float *)(param_1 + 0x2c) - fVar7);
  if (fVar6 < fVar5) {
    return fVar6;
  }
  if (fVar6 <= fVar5) {
    fVar5 = fVar6;
  }
  if (fVar5 <= fVar7) {
    fVar5 = fVar7;
  }
  return fVar5;
}

