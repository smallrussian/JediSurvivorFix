// 14389b320  FUN_14389b320  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Type propagation algorithm not settling */

bool FUN_14389b320(undefined8 *param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_a8;
  float local_a0;
  float local_98 [6];
  undefined1 local_80;
  
  fVar11 = *param_2;
  local_80 = 1;
  local_98[5] = param_5[2] + param_4[2];
  local_98[2] = param_4[2] - param_5[2];
  uVar2 = *(undefined8 *)param_2;
  local_98[3] = *param_5 + *param_4;
  local_98[0] = *param_4 - *param_5;
  local_98[4] = param_5[1] + param_4[1];
  local_98[1] = param_4[1] - param_5[1];
  local_a8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  if (local_98[0] <= fVar11) {
    if (fVar11 <= local_98[3]) {
      local_a8._0_4_ = (float)uVar2;
      fVar12 = (float)local_a8;
      local_a8 = uVar2;
    }
    else {
      local_a8 = CONCAT44(local_a8._4_4_,local_98[3]);
      fVar12 = local_98[3];
    }
  }
  else {
    local_a8 = CONCAT44(local_a8._4_4_,local_98[0]);
    fVar12 = local_98[0];
  }
  fVar13 = param_2[1];
  if (local_98[1] <= fVar13) {
    if (fVar13 <= local_98[4]) {
      fVar10 = local_a8._4_4_;
    }
    else {
      local_a8 = CONCAT44(local_98[4],(float)local_a8);
      fVar10 = local_98[4];
    }
  }
  else {
    local_a8 = CONCAT44(local_98[1],(float)local_a8);
    fVar10 = local_98[1];
  }
  fVar1 = param_2[2];
  local_a0 = local_98[2];
  if ((local_98[2] <= fVar1) && (local_a0 = param_2[2], local_98[5] < fVar1)) {
    local_a0 = local_98[5];
  }
  bVar3 = (fVar10 - fVar13) * (fVar10 - fVar13) + (fVar12 - fVar11) * (fVar12 - fVar11) +
          (local_a0 - fVar1) * (local_a0 - fVar1) <= param_3 * param_3;
  if (bVar3) {
    if ((((fVar11 <= local_98[0]) || (local_98[3] <= fVar11)) || (fVar13 <= local_98[1])) ||
       (((local_98[4] <= fVar13 || (fVar1 <= local_98[2])) || (local_98[5] <= fVar1)))) {
      *param_1 = local_a8;
      *(float *)(param_1 + 1) = local_a0;
    }
    else {
      fVar11 = 3.4028235e+38;
      uVar8 = 0xffffffff;
      bVar4 = false;
      pfVar6 = local_98 + 1;
      uVar7 = 0;
      lVar9 = (longlong)param_2 - (longlong)(local_98 + 1);
      bVar5 = true;
      do {
        fVar12 = *(float *)(lVar9 + (longlong)pfVar6) - pfVar6[-1];
        fVar13 = pfVar6[2] - *(float *)(lVar9 + (longlong)pfVar6);
        if (fVar13 < fVar12) {
          if (fVar13 < fVar11) {
            fVar11 = fVar13;
            uVar8 = uVar7;
            bVar4 = false;
          }
        }
        else if (fVar12 < fVar11) {
          fVar11 = fVar12;
          uVar8 = uVar7;
          bVar4 = bVar5;
        }
        fVar12 = *(float *)(lVar9 + 4 + (longlong)pfVar6);
        fVar13 = fVar12 - *pfVar6;
        fVar12 = pfVar6[3] - fVar12;
        if (fVar12 < fVar13) {
          if (fVar12 < fVar11) {
            fVar11 = fVar12;
            uVar8 = uVar7 + 1;
            bVar4 = false;
          }
        }
        else if (fVar13 < fVar11) {
          fVar11 = fVar13;
          uVar8 = uVar7 + 1;
          bVar4 = bVar5;
        }
        fVar12 = *(float *)(lVar9 + 8 + (longlong)pfVar6);
        fVar13 = fVar12 - pfVar6[1];
        fVar12 = pfVar6[4] - fVar12;
        if (fVar12 < fVar13) {
          if (fVar12 < fVar11) {
            fVar11 = fVar12;
            uVar8 = uVar7 + 2;
            bVar4 = false;
          }
        }
        else if (fVar13 < fVar11) {
          fVar11 = fVar13;
          uVar8 = uVar7 + 2;
          bVar4 = bVar5;
        }
        uVar7 = uVar7 + 3;
        pfVar6 = pfVar6 + 3;
      } while ((int)uVar7 < 3);
      *param_1 = *(undefined8 *)param_2;
      *(float *)(param_1 + 1) = param_2[2];
      if (uVar8 < 3) {
        lVar9 = (longlong)(int)uVar8;
        if (bVar4) {
          *(float *)((longlong)param_1 + lVar9 * 4) = local_98[lVar9];
        }
        else {
          *(float *)((longlong)param_1 + lVar9 * 4) = local_98[lVar9 + 3];
        }
      }
    }
  }
  return bVar3;
}

