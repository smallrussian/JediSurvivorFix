// 1438adf20  FRsGameThreadTimeslicing::EndCategory  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438adf20(longlong param_1,ushort param_2)

{
  float *pfVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  float fVar8;
  longlong local_res8;
  ushort local_28 [2];
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  lVar2 = *(longlong *)(param_1 + 0xa0);
  uVar7 = (ulonglong)param_2;
  lVar6 = (longlong)*(int *)(param_1 + 0xe8 + (longlong)*(int *)(param_1 + 0xe8) * 4);
  piVar4 = (int *)(lVar2 + 0x14 + lVar6 * 0x18);
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    QueryPerformanceCounter(&local_res8);
    pfVar1 = (float *)(param_1 + 0x54 + uVar7 * 0x18);
    fVar8 = (float)(((double)local_res8 * DAT_1468ac420 + 16777216.0) -
                   *(double *)(lVar2 + 8 + lVar6 * 0x18)) * 1000.0;
    if (*pfVar1 <= 1.1920929e-07 && *pfVar1 != 1.1920929e-07) {
      *(float *)(param_1 + 0x2c) =
           *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x4c + uVar7 * 0x18);
    }
    *(float *)(lVar2 + 0x10 + lVar6 * 0x18) = fVar8 + *(float *)(lVar2 + 0x10 + lVar6 * 0x18);
    *(float *)(param_1 + 0x28) = fVar8 + *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x54 + uVar7 * 0x18) = fVar8 + *(float *)(param_1 + 0x54 + uVar7 * 0x18);
    iVar3 = *(int *)(param_1 + 0xe8);
    if ((1 < iVar3) && (iVar5 = 0, 0 < iVar3 + -1)) {
      piVar4 = (int *)(param_1 + 0xec);
      do {
        iVar3 = *piVar4;
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 1;
        *(float *)(*(longlong *)(param_1 + 0xa0) + 0x10 + (longlong)iVar3 * 0x18) =
             *(float *)(*(longlong *)(param_1 + 0xa0) + 0x10 + (longlong)iVar3 * 0x18) - fVar8;
        iVar3 = *(int *)(param_1 + 0xe8);
      } while (iVar5 < iVar3 + -1);
    }
    local_1c = *(float *)(param_1 + 0x50 + uVar7 * 0x18);
    if (local_1c * 1.5 < fVar8) {
      local_1c = *(float *)(param_1 + 0x54 + uVar7 * 0x18) - local_1c;
      local_24 = 1;
      local_20 = 0;
      local_28[0] = param_2;
      FUN_1431f9ba0(param_1 + 0xb0,local_28);
      iVar3 = *(int *)(param_1 + 0xe8);
    }
    *(int *)(param_1 + 0xe8) = iVar3 + -1;
  }
  return;
}

