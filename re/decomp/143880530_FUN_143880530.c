// 143880530  FUN_143880530  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143880530(float *param_1,float *param_2,int *param_3,float *param_4,uint *param_5,
                  float *param_6,float *param_7,float *param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined8 in_stack_fffffffffffffeb0;
  undefined4 uVar28;
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar29;
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar30;
  uint local_128;
  uint uStack_124;
  float fStack_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  float local_10c;
  undefined8 local_108;
  float local_100 [2];
  float local_f8;
  float local_f4;
  float local_f0 [2];
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  
  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  pfVar1 = param_8 + 6;
  uVar6 = FUN_14387fec0(&local_108,(longlong)&local_108 + 4,local_100,param_6,param_8,param_8 + 3,
                        pfVar1);
  uVar7 = FUN_14387fec0(&local_f8,&local_f4,local_f0,param_7,param_8,param_8 + 3,pfVar1);
  uVar14 = 0;
  switch(uVar6) {
  case 1:
  case 3:
    uVar12 = 0;
    uVar16 = 1;
    local_128 = 0;
    uStack_124 = 1;
    fStack_120 = 2.8026e-45;
    break;
  case 2:
    uVar12 = 1;
    local_128 = 1;
    uStack_124 = 0;
    uVar16 = 0;
    fStack_120 = 2.8026e-45;
    break;
  case 4:
    uVar12 = 2;
    local_128 = 2;
    uStack_124 = 0;
    fStack_120 = 1.4013e-45;
    uVar16 = uVar14;
    break;
  case 5:
    local_128 = 0;
    uStack_124 = 2;
    fStack_120 = 1.4013e-45;
    uVar12 = uVar14;
    uVar16 = 2;
    break;
  case 6:
    local_128 = 1;
    uStack_124 = 2;
    fStack_120 = 0.0;
    uVar12 = 1;
    uVar16 = 2;
    break;
  default:
    uVar12 = (ulonglong)local_128;
    uVar16 = (ulonglong)uStack_124;
  }
  fVar23 = (float)uVar16;
  switch(uVar7) {
  case 1:
  case 3:
    uVar10 = 1;
    uVar15 = 2;
    local_118 = 0.0;
    fStack_114 = 1.4013e-45;
    fStack_110 = 2.8026e-45;
    break;
  case 2:
    uVar10 = 0;
    uVar15 = 2;
    local_118 = 1.4013e-45;
    fStack_114 = 0.0;
    fStack_110 = 2.8026e-45;
    break;
  case 4:
    uVar15 = 1;
    local_118 = 2.8026e-45;
    fStack_114 = 0.0;
    fStack_110 = 1.4013e-45;
    uVar10 = uVar14;
    break;
  case 5:
    uVar15 = 1;
    local_118 = 0.0;
    fStack_114 = 2.8026e-45;
    fStack_110 = 1.4013e-45;
    uVar10 = 2;
    break;
  case 6:
    local_118 = 1.4013e-45;
    fStack_114 = 2.8026e-45;
    fStack_110 = 0.0;
    uVar10 = 2;
    uVar15 = uVar14;
    break;
  default:
    uVar10 = (ulonglong)(uint)fStack_114;
    uVar15 = (ulonglong)(uint)fStack_110;
  }
  if (uVar6 == 7) {
    fVar23 = param_8[3];
    fVar26 = param_8[5];
    fVar27 = param_8[2];
    fVar2 = *param_8;
    fVar20 = param_8[1];
    fVar21 = (fVar23 * local_108._4_4_ + fVar2 * (float)local_108 + local_100[0] * *pfVar1) -
             *param_6;
    fVar24 = (local_108._4_4_ * param_8[4] + fVar20 * (float)local_108 + local_100[0] * param_8[7])
             - param_6[1];
    fVar18 = (local_108._4_4_ * fVar26 + fVar27 * (float)local_108 + local_100[0] * param_8[8]) -
             param_6[2];
    fVar18 = fVar24 * fVar24 + fVar21 * fVar21 + fVar18 * fVar18;
    if (uVar7 == 7) {
      local_e4 = local_f4;
      local_e0 = local_f0[0];
      local_e8 = local_f8;
      fVar21 = param_7[2];
      fVar24 = param_7[1];
      fVar3 = *param_7;
      fVar17 = (fVar23 * local_f4 + fVar2 * local_f8 + local_f0[0] * *pfVar1) - fVar3;
      fVar22 = (param_8[4] * local_f4 + fVar20 * local_f8 + local_f0[0] * param_8[7]) - fVar24;
      fVar19 = (fVar27 * local_f8 + fVar26 * local_f4 + local_f0[0] * param_8[8]) - fVar21;
      local_dc = param_8[8] - fVar27;
      local_118 = (param_8[4] - fVar20) * local_dc - (fVar26 - fVar27) * (param_8[7] - fVar20);
      fStack_114 = (fVar26 - fVar27) * (*pfVar1 - fVar2) - (fVar23 - fVar2) * local_dc;
      fVar26 = (fVar23 - fVar2) * (param_8[7] - fVar20) - (param_8[4] - fVar20) * (*pfVar1 - fVar2);
      fVar23 = -1.0;
      if ((param_6[1] - fVar20) * fStack_114 + (*param_6 - fVar2) * local_118 +
          (param_6[2] - param_8[2]) * fVar26 < 0.0) {
        fVar27 = -1.0;
      }
      else {
        fVar27 = 1.0;
      }
      if (0.0 <= (fVar24 - param_8[1]) * fStack_114 + (fVar3 - *param_8) * local_118 +
                 (fVar21 - param_8[2]) * fVar26) {
        fVar23 = 1.0;
      }
      if (fVar27 == fVar23) {
        if (fVar17 * fVar17 + fVar22 * fVar22 + fVar19 * fVar19 <= fVar18) {
          *param_1 = 0.0;
          *param_2 = 1.0;
          *param_3 = 2;
          *param_4 = local_f8;
          param_4[1] = local_f4;
          param_4[2] = local_f0[0];
        }
        else {
          *param_1 = 1.0;
          *param_2 = 0.0;
          *param_3 = 1;
          *param_4 = (float)local_108;
          param_4[1] = local_108._4_4_;
          param_4[2] = local_100[0];
        }
      }
      else {
        uVar4 = *(undefined8 *)param_8;
        local_100[0] = param_8[2];
        fVar23 = *param_6;
        fVar27 = param_6[1];
        fVar2 = param_6[2];
        fVar20 = fStack_114 * fStack_114 + local_118 * local_118 + fVar26 * fVar26;
        local_f0[0] = fVar26;
        if (fVar20 != 1.0) {
          if (1e-08 <= fVar20) {
            auVar25 = rsqrtss(ZEXT416((uint)fVar20),ZEXT416((uint)fVar20));
            fVar18 = auVar25._0_4_;
            fVar18 = fVar18 + fVar18 * (0.5 - fVar20 * 0.5 * fVar18 * fVar18);
            fVar18 = fVar18 + fVar18 * (0.5 - fVar20 * 0.5 * fVar18 * fVar18);
            local_118 = fVar18 * local_118;
            fStack_114 = fVar18 * fStack_114;
            local_f0[0] = fVar18 * fVar26;
          }
          else {
            local_f0[0] = DAT_1468b25d8;
            fStack_114 = DAT_1468b25d4;
            local_118 = DAT_1468b25d0;
          }
        }
        local_108._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
        local_108._0_4_ = (float)uVar4;
        fStack_110 = local_f0[0];
        local_10c = local_108._4_4_ * fStack_114 + (float)local_108 * local_118 +
                    local_100[0] * local_f0[0];
        local_108 = uVar4;
        fVar26 = (float)FUN_141cba680(param_6,param_7,&local_118);
        *param_2 = fVar26;
        *param_1 = 1.0 - fVar26;
        if (0.0 < *param_2) {
          if (*param_2 < 1.0) {
            *param_3 = 3;
          }
          else {
            *param_1 = 0.0;
            *param_2 = 1.0;
            *param_3 = 2;
          }
        }
        else {
          *param_1 = 1.0;
          *param_2 = 0.0;
          *param_3 = 1;
        }
        fVar26 = *param_1;
        local_100[0] = fVar26 * (fVar21 - fVar2) + param_6[2];
        local_108 = CONCAT44((fVar24 - fVar27) * fVar26 + param_6[1],
                             (fVar3 - fVar23) * fVar26 + *param_6);
        FUN_14387fec0(param_4,param_4 + 1,param_4 + 2,&local_108,param_8,param_8 + 3,pfVar1);
      }
      *param_5 = 7;
      return;
    }
    FUN_143872790(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,fVar18,&local_108,
                  CONCAT44(uVar29,uVar7),&local_118);
    return;
  }
  if (uVar7 == 7) {
    fVar26 = (local_f4 * param_8[3] + local_f8 * *param_8 + local_f0[0] * param_8[6]) - *param_7;
    fVar27 = (local_f4 * param_8[5] + local_f8 * param_8[2] + local_f0[0] * param_8[8]) - param_7[2]
    ;
    fVar23 = (local_f4 * param_8[4] + local_f8 * param_8[1] + local_f0[0] * param_8[7]) - param_7[1]
    ;
    FUN_143872790(param_2,param_1,param_3,param_4,param_5,param_7,param_6,param_8,
                  fVar23 * fVar23 + fVar26 * fVar26 + fVar27 * fVar27,&local_f8,
                  CONCAT44(uVar29,uVar6),&local_128);
  }
  else {
    uVar11 = (undefined4)uVar12;
    if ((uVar6 < 0xd) && ((0x1668U >> (uVar6 & 0x1f) & 1) != 0)) {
      if ((0xc < uVar7) || ((0x1668U >> (uVar7 & 0x1f) & 1) == 0)) {
        FUN_143872b60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                      CONCAT44(uVar28,uVar7),&local_128,&local_118);
        return;
      }
      if (uVar7 == uVar6) {
        FUN_143872aa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar11,
                      CONCAT44(uVar28,fVar23),CONCAT44(uVar29,fStack_120));
        *param_5 = uVar6;
        return;
      }
      cVar5 = FUN_143872050(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar11,
                            CONCAT44(uVar28,fVar23),CONCAT44(uVar29,fStack_120),
                            CONCAT44(uVar30,local_118),(int)uVar10,(int)uVar15);
      if (*param_5 == 3) {
        if (cVar5 != '\0') {
          uVar7 = uVar6;
        }
        *param_5 = uVar7;
        return;
      }
      *param_5 = uVar6 & uVar7;
      return;
    }
    if ((0xc < uVar7) || ((0x1668U >> (uVar7 & 0x1f) & 1) == 0)) {
      if (uVar6 == uVar7) {
        iVar8 = FUN_14387ed20(param_1,param_2,param_8 + uVar12 * 3,param_6,param_7);
        *param_3 = iVar8;
        param_4[uVar12] = 1.0;
        param_4[uVar16] = 0.0;
        param_4[(uint)fStack_120] = 0.0;
        *param_5 = uVar6;
        return;
      }
      if (fVar23 == local_118) {
        fVar23 = fStack_120;
      }
      FUN_143872aa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar11,
                    CONCAT44(uVar28,local_118),CONCAT44(uVar29,fVar23));
      uVar9 = *param_5;
      uVar13 = 0;
      if ((uVar9 & 1) != 0) {
        uVar9 = uVar9 & 0xfffffffe;
        uVar13 = uVar6;
      }
      if ((uVar9 & 2) != 0) {
        uVar13 = uVar13 | uVar7;
        uVar9 = uVar9 & 0xfffffffd;
      }
      *param_5 = uVar13 | uVar9;
      return;
    }
    FUN_143872b60(param_2,param_1,param_3,param_4,param_5,param_7,param_6,param_8,uVar7,
                  CONCAT44(uVar28,uVar6),&local_118,&local_128);
  }
  if (*param_3 == 1) {
    *param_3 = 2;
  }
  else if (*param_3 == 2) {
    *param_3 = 1;
  }
  return;
}

