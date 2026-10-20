// 1438bfec0  FUN_1438bfec0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bfec0(char *param_1)

{
  uint *puVar1;
  double dVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  float *pfVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  ushort *puVar11;
  int iVar12;
  longlong *plVar13;
  undefined4 *puVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  longlong local_res8;
  longlong *local_48;
  undefined1 local_40 [4];
  uint local_3c;
  longlong local_38;
  uint local_30;
  int local_2c;
  
  if (*param_1 == '\0') {
    QueryPerformanceCounter(&local_res8);
    uVar3 = *(uint *)(param_1 + 0x100);
    fVar19 = 0.0;
    dVar15 = (double)local_res8 * DAT_1468ac420;
    *(uint *)(param_1 + 0x100) = uVar3 + 1;
    dVar15 = dVar15 + 16777216.0;
    dVar2 = *(double *)(param_1 + 0xf8);
    *(double *)(param_1 + 0xf8) = dVar15;
    *(float *)(*(longlong *)(param_1 + 0x110) +
              (longlong)(int)(uVar3 & *(uint *)(param_1 + 0x108)) * 4) =
         (float)((dVar15 - dVar2) * 1000.0);
    if (param_1[1] == '\0') {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
      fVar18 = 1.0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x118);
      fVar18 = 0.0;
      if (uVar3 != 0) {
        uVar8 = 0;
        do {
          uVar9 = uVar8 + 1;
          fVar18 = fVar18 + *(float *)(*(longlong *)(param_1 + 0x110) +
                                      (longlong)(int)(uVar8 & *(uint *)(param_1 + 0x108)) * 4);
          uVar8 = uVar9;
        } while (uVar9 < uVar3);
      }
      fVar16 = 1000.0 / (fVar18 / (float)uVar3);
      *(float *)(param_1 + 0x20) = fVar16;
      fVar16 = *(float *)(param_1 + 4) / fVar16;
      if (param_1[0x34] != '\0') {
        fVar16 = SQRT(fVar16);
      }
      fVar18 = *(float *)(param_1 + 0x38);
      if ((*(float *)(param_1 + 0x38) <= fVar16) &&
         (fVar18 = *(float *)(param_1 + 0x3c), fVar16 <= *(float *)(param_1 + 0x3c))) {
        fVar18 = fVar16;
      }
    }
    *(float *)(param_1 + 0x24) = fVar18;
    pfVar6 = (float *)(param_1 + 0x4c);
    lVar10 = 4;
    do {
      fVar18 = *(float *)(param_1 + 0x24);
      pfVar6[2] = 0.0;
      *pfVar6 = pfVar6[-2] * fVar18;
      fVar19 = fVar19 + pfVar6[-2] * fVar18;
      pfVar6[1] = pfVar6[-1] * *(float *)(param_1 + 0x24);
      pfVar6 = pfVar6 + 6;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    FUN_140a4d510(&local_48,param_1 + 0xb0);
    if (local_2c < *(int *)(local_38 + 0x18)) {
      do {
        puVar11 = (ushort *)((longlong)local_2c * 0x10 + *local_48);
        uVar7 = (ulonglong)*puVar11;
        fVar16 = *(float *)(puVar11 + 4) * *(float *)(param_1 + 0x24);
        fVar18 = *(float *)(param_1 + uVar7 * 0x18 + 0x4c);
        if (fVar18 < fVar16) {
          *(float *)(param_1 + uVar7 * 0x18 + 0x4c) = fVar16;
          fVar17 = fVar16;
          if (fVar16 <= *(float *)(param_1 + uVar7 * 0x18 + 0x50)) {
            fVar17 = *(float *)(param_1 + uVar7 * 0x18 + 0x50);
          }
          *(float *)(param_1 + uVar7 * 0x18 + 0x50) = fVar17;
          fVar19 = fVar19 + (fVar16 - fVar18);
        }
        *(float *)(param_1 + uVar7 * 0x18 + 0x54) =
             *(float *)(param_1 + uVar7 * 0x18 + 0x54) + *(float *)(puVar11 + 6);
        puVar11 = puVar11 + 2;
        *(int *)puVar11 = *(int *)puVar11 + -1;
        if (*(int *)puVar11 == 0) {
          bVar4 = (byte)local_2c & 0x1f;
          if (*(int *)((longlong)local_48 + 0x34) != 0) {
            *(int *)(*local_48 + (longlong)(int)local_48[6] * 0x10) = local_2c;
          }
          puVar14 = (undefined4 *)((longlong)local_2c * 0x10 + *local_48);
          *puVar14 = 0xffffffff;
          if (*(int *)((longlong)local_48 + 0x34) < 1) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (undefined4)local_48[6];
          }
          puVar14[1] = uVar5;
          *(int *)((longlong)local_48 + 0x34) = *(int *)((longlong)local_48 + 0x34) + 1;
          *(int *)(local_48 + 6) = local_2c;
          plVar13 = local_48 + 2;
          if ((longlong *)local_48[4] != (longlong *)0x0) {
            plVar13 = (longlong *)local_48[4];
          }
          iVar12 = local_2c;
          if (local_2c < 0) {
            iVar12 = local_2c + 0x1f;
          }
          puVar1 = (uint *)((longlong)plVar13 + (longlong)(iVar12 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << bVar4 | 1U >> 0x20 - bVar4);
        }
        local_30 = local_30 & ~local_3c;
        FUN_140a52de0(local_40);
      } while (local_2c < *(int *)(local_38 + 0x18));
    }
    param_1[0x28] = '\0';
    param_1[0x29] = '\0';
    param_1[0x2a] = '\0';
    param_1[0x2b] = '\0';
    *(float *)(param_1 + 0x2c) = fVar19;
    param_1[0xa8] = '\0';
    param_1[0xa9] = '\0';
    param_1[0xaa] = '\0';
    param_1[0xab] = '\0';
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x24);
    return;
  }
  *param_1 = '\0';
  return;
}

