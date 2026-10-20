// 1438bee00  FUN_1438bee00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bee00(longlong param_1,longlong param_2,int *param_3,int *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  iVar1 = param_4[1];
  *(float *)(param_2 + 0x810) = (float)*param_4;
  *(float *)(param_2 + 0x814) = (float)iVar1;
  *(undefined4 *)(param_2 + 0x818) = 0;
  *(undefined4 *)(param_2 + 0x81c) = 0;
  iVar1 = param_4[2];
  iVar2 = *param_4;
  iVar3 = param_4[3];
  iVar4 = param_4[1];
  *(undefined8 *)(param_2 + 0x830) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x838) = 0x3f8000003f800000;
  *(float *)(param_2 + 0x820) = (float)(iVar1 - iVar2);
  *(float *)(param_2 + 0x824) = (float)(iVar3 - iVar4);
  *(float *)(param_2 + 0x828) = 1.0 / (float)(iVar1 - iVar2);
  *(float *)(param_2 + 0x82c) = 1.0 / (float)(iVar3 - iVar4);
  iVar1 = param_4[1];
  iVar2 = *param_4;
  fVar24 = 1.0 / (float)*param_3;
  fVar23 = (float)(param_4[2] - iVar2);
  fVar25 = 1.0 / (float)param_3[1];
  fVar21 = (float)(param_4[3] - iVar1);
  fVar18 = DAT_1464dc534 * -2.0;
  *(float *)(param_2 + 0x420) = fVar23 * fVar24 * 0.5;
  *(float *)(param_2 + 0x424) = (fVar21 * fVar25) / fVar18;
  *(float *)(param_2 + 0x428) = (fVar21 * 0.5 + (float)iVar1) * fVar25;
  *(float *)(param_2 + 0x42c) = (fVar23 * 0.5 + (float)iVar2) * fVar24;
  iVar1 = param_3[1];
  *(float *)(param_2 + 0x840) = (float)*param_3;
  *(float *)(param_2 + 0x844) = (float)iVar1;
  *(float *)(param_2 + 0x848) = fVar24;
  *(float *)(param_2 + 0x84c) = fVar25;
  iVar1 = param_4[2];
  iVar2 = param_4[1];
  iVar3 = param_4[3];
  *(float *)(param_2 + 0x850) = ((float)*param_4 + 0.5) * fVar24;
  *(float *)(param_2 + 0x854) = ((float)iVar2 + 0.5) * fVar25;
  *(float *)(param_2 + 0x858) = ((float)iVar1 - 0.5) * fVar24;
  *(float *)(param_2 + 0x85c) = ((float)iVar3 - 0.5) * fVar25;
  fVar18 = (float)tanf(*(float *)(param_1 + 0x1238) * 0.008726646);
  uVar19 = atanf((fVar18 + fVar18) / (float)param_3[1]);
  fVar18 = *(float *)(param_2 + 0x828);
  fVar21 = *(float *)(param_2 + 0x82c);
  *(undefined4 *)(param_2 + 0xda4) = uVar19;
  *(float *)(param_2 + 0x9d0) = (float)(param_4[2] - *param_4) * *(float *)(param_1 + 0x1ab8) * 0.01
  ;
  fVar27 = ((float)param_4[1] + (float)param_4[1]) * fVar21 + 1.0;
  fVar26 = -1.0 - ((float)*param_4 + (float)*param_4) * fVar18;
  fVar20 = fVar18 + fVar18;
  fVar22 = fVar21 * -2.0;
  fVar23 = param_5[0xd4];
  fVar24 = param_5[0xd5];
  fVar25 = param_5[0xd6];
  fVar5 = param_5[0xd7];
  fVar6 = param_5[0xd0];
  fVar7 = param_5[0xd1];
  fVar8 = param_5[0xd2];
  fVar9 = param_5[0xd3];
  fVar10 = param_5[0xd8];
  fVar11 = param_5[0xd9];
  fVar12 = param_5[0xda];
  fVar13 = param_5[0xdb];
  fVar14 = param_5[0xdc];
  fVar15 = param_5[0xdd];
  fVar16 = param_5[0xde];
  fVar17 = param_5[0xdf];
  *(float *)(param_2 + 0x2c0) = fVar20 * fVar6 + fVar23 * 0.0 + fVar10 * 0.0 + fVar14 * 0.0;
  *(float *)(param_2 + 0x2c4) = fVar20 * fVar7 + fVar24 * 0.0 + fVar11 * 0.0 + fVar15 * 0.0;
  *(float *)(param_2 + 0x2c8) = fVar20 * fVar8 + fVar25 * 0.0 + fVar12 * 0.0 + fVar16 * 0.0;
  *(float *)(param_2 + 0x2cc) = fVar20 * fVar9 + fVar5 * 0.0 + fVar13 * 0.0 + fVar17 * 0.0;
  *(undefined4 *)(param_2 + 0x8f4) = 0;
  *(float *)(param_2 + 0x2d0) = fVar6 * 0.0 + fVar22 * fVar23 + fVar10 * 0.0 + fVar14 * 0.0;
  *(float *)(param_2 + 0x2d4) = fVar7 * 0.0 + fVar22 * fVar24 + fVar11 * 0.0 + fVar15 * 0.0;
  *(float *)(param_2 + 0x2d8) = fVar8 * 0.0 + fVar22 * fVar25 + fVar12 * 0.0 + fVar16 * 0.0;
  *(float *)(param_2 + 0x2dc) = fVar9 * 0.0 + fVar22 * fVar5 + fVar13 * 0.0 + fVar17 * 0.0;
  *(float *)(param_2 + 0x2e0) = fVar6 * 0.0 + fVar23 * 0.0 + fVar10 * 1.0 + fVar14 * 0.0;
  *(float *)(param_2 + 0x2e4) = fVar7 * 0.0 + fVar24 * 0.0 + fVar11 * 1.0 + fVar15 * 0.0;
  *(float *)(param_2 + 0x2e8) = fVar8 * 0.0 + fVar25 * 0.0 + fVar12 * 1.0 + fVar16 * 0.0;
  *(float *)(param_2 + 0x2ec) = fVar9 * 0.0 + fVar5 * 0.0 + fVar13 * 1.0 + fVar17 * 0.0;
  *(float *)(param_2 + 0x2f0) = fVar26 * fVar6 + fVar27 * fVar23 + fVar10 * 0.0 + fVar14 * 1.0;
  *(float *)(param_2 + 0x2f4) = fVar26 * fVar7 + fVar27 * fVar24 + fVar11 * 0.0 + fVar15 * 1.0;
  *(float *)(param_2 + 0x2f8) = fVar26 * fVar8 + fVar27 * fVar25 + fVar12 * 0.0 + fVar16 * 1.0;
  *(float *)(param_2 + 0x2fc) = fVar26 * fVar9 + fVar27 * fVar5 + fVar13 * 0.0 + fVar17 * 1.0;
  *(float *)(param_2 + 0x8f4) =
       ((float)(param_4[3] - param_4[1]) * param_5[5] * 0.5) /
       SQRT(*(float *)(DAT_146a64368 + 4) + *(float *)(DAT_146a64368 + 4));
  fVar23 = *param_5;
  fVar24 = 1.0 / (((float)(*(int *)(param_1 + 0x2a0) - *(int *)(param_1 + 0x298)) /
                  (float)(*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x29c))) * fVar23);
  *(float *)(param_2 + 0x860) = (((float)*param_3 + (float)*param_3) * fVar18) / fVar23;
  iVar1 = param_3[1];
  fVar25 = fVar21 * *(float *)(param_2 + 0x814);
  *(float *)(param_2 + 0x868) =
       -(((*(float *)(param_2 + 0x810) + *(float *)(param_2 + 0x810)) * fVar18 + 1.0) / fVar23);
  *(float *)(param_2 + 0x864) = (float)iVar1 * fVar21 * fVar24 * -2.0;
  *(float *)(param_2 + 0x86c) = (fVar25 + fVar25 + 1.0) * fVar24;
  return;
}

