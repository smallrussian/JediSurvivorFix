// 1438c1ea0  FUN_1438c1ea0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c1ea0(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  float fVar19;
  undefined8 local_3c8;
  float fStack_3c0;
  float fStack_3bc;
  undefined8 local_3b8 [118];
  
  uVar10 = param_2[1];
  *(undefined8 *)(param_1 + 0x11a0) = *param_2;
  *(undefined8 *)(param_1 + 0x11a8) = uVar10;
  uVar10 = param_2[3];
  *(undefined8 *)(param_1 + 0x11b0) = param_2[2];
  *(undefined8 *)(param_1 + 0x11b8) = uVar10;
  uVar10 = param_2[5];
  *(undefined8 *)(param_1 + 0x11c0) = param_2[4];
  *(undefined8 *)(param_1 + 0x11c8) = uVar10;
  uVar10 = param_2[7];
  *(undefined8 *)(param_1 + 0x11d0) = param_2[6];
  *(undefined8 *)(param_1 + 0x11d8) = uVar10;
  fVar1 = *(float *)(param_1 + 0x11d8);
  fStack_3c0 = fVar1;
  if (fVar1 == 0.0) {
    fStack_3c0 = 1e-08;
  }
  if (1.0 < *(float *)(param_1 + 0x11dc) || *(float *)(param_1 + 0x11dc) == 1.0) {
    fStack_3c0 = 0.0;
    fVar19 = 1.0 / *(float *)(param_1 + 0x11c8);
    fStack_3bc = 1.0;
    local_3c8 = CONCAT44(1.0 - fVar19 * fVar1,fVar19);
  }
  else {
    fStack_3c0 = 1.0 / fStack_3c0;
    local_3c8 = 0;
    fStack_3bc = fStack_3c0 * *(float *)(param_1 + 0x11c8) - 1e-08;
  }
  *(undefined8 *)(param_1 + 0x14b0) = local_3c8;
  *(ulonglong *)(param_1 + 0x14b8) = CONCAT44(fStack_3bc,fStack_3c0);
  uVar10 = param_2[1];
  *(undefined8 *)(param_1 + 0xa0) = *param_2;
  *(undefined8 *)(param_1 + 0xa8) = uVar10;
  uVar10 = param_2[3];
  *(undefined8 *)(param_1 + 0xb0) = param_2[2];
  *(undefined8 *)(param_1 + 0xb8) = uVar10;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  *(undefined4 *)(param_1 + 200) = uVar3;
  *(undefined4 *)(param_1 + 0xcc) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar3 = *(undefined4 *)(param_2 + 7);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  *(undefined4 *)(param_1 + 0xd8) = uVar3;
  *(undefined4 *)(param_1 + 0xdc) = uVar4;
  FUN_1438a7600(local_3b8,param_1 + 0x50);
  lVar18 = 7;
  puVar14 = (undefined8 *)(param_1 + 0x2c0);
  puVar15 = local_3b8;
  do {
    puVar17 = puVar15;
    puVar16 = puVar14;
    uVar10 = puVar17[1];
    uVar11 = puVar17[2];
    uVar12 = puVar17[3];
    *puVar16 = *puVar17;
    puVar16[1] = uVar10;
    uVar10 = puVar17[4];
    uVar13 = puVar17[5];
    puVar16[2] = uVar11;
    puVar16[3] = uVar12;
    uVar11 = puVar17[6];
    uVar12 = puVar17[7];
    puVar16[4] = uVar10;
    puVar16[5] = uVar13;
    uVar10 = puVar17[8];
    uVar13 = puVar17[9];
    puVar16[6] = uVar11;
    puVar16[7] = uVar12;
    uVar11 = puVar17[10];
    uVar12 = puVar17[0xb];
    puVar16[8] = uVar10;
    puVar16[9] = uVar13;
    uVar10 = puVar17[0xc];
    uVar13 = puVar17[0xd];
    puVar16[10] = uVar11;
    puVar16[0xb] = uVar12;
    uVar11 = puVar17[0xe];
    uVar12 = puVar17[0xf];
    puVar16[0xc] = uVar10;
    puVar16[0xd] = uVar13;
    puVar16[0xe] = uVar11;
    puVar16[0xf] = uVar12;
    lVar18 = lVar18 + -1;
    puVar14 = puVar16 + 0x10;
    puVar15 = puVar17 + 0x10;
  } while (lVar18 != 0);
  uVar10 = puVar17[0x11];
  uVar2 = *(undefined4 *)(puVar17 + 0x12);
  uVar3 = *(undefined4 *)((longlong)puVar17 + 0x94);
  uVar4 = *(undefined4 *)(puVar17 + 0x13);
  uVar5 = *(undefined4 *)((longlong)puVar17 + 0x9c);
  puVar16[0x10] = puVar17[0x10];
  puVar16[0x11] = uVar10;
  uVar6 = *(undefined4 *)(puVar17 + 0x14);
  uVar7 = *(undefined4 *)((longlong)puVar17 + 0xa4);
  uVar8 = *(undefined4 *)(puVar17 + 0x15);
  uVar9 = *(undefined4 *)((longlong)puVar17 + 0xac);
  *(undefined4 *)(puVar16 + 0x12) = uVar2;
  *(undefined4 *)((longlong)puVar16 + 0x94) = uVar3;
  *(undefined4 *)(puVar16 + 0x13) = uVar4;
  *(undefined4 *)((longlong)puVar16 + 0x9c) = uVar5;
  *(undefined4 *)(puVar16 + 0x14) = uVar6;
  *(undefined4 *)((longlong)puVar16 + 0xa4) = uVar7;
  *(undefined4 *)(puVar16 + 0x15) = uVar8;
  *(undefined4 *)((longlong)puVar16 + 0xac) = uVar9;
  FUN_1438bebc0(param_1);
  return;
}

