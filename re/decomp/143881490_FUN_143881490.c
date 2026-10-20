// 143881490  FUN_143881490  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143881490(longlong param_1,float *param_2)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  undefined4 uVar31;
  longlong lVar32;
  longlong lVar33;
  undefined1 auStack_98 [32];
  longlong local_78 [2];
  float *local_68;
  undefined1 local_60;
  float local_58 [12];
  ulonglong local_28;
  
  local_28 = DAT_14675c458 ^ (ulonglong)auStack_98;
  pfVar1 = (float *)(param_1 + 0x240);
  auVar2._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x254) - param_2[5]) &
                                         uRam0000000146a629f4));
  auVar2._0_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x250) - param_2[4]) &
                                         _DAT_146a629f0));
  auVar2._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 600) - param_2[6]) &
                                         uRam0000000146a629f8));
  auVar2._12_4_ =
       -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x25c) - param_2[7]) &
                               uRam0000000146a629fc));
  iVar30 = movmskps((int)local_28,auVar2);
  if (iVar30 == 0) {
    auVar3._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x244) - param_2[1]) &
                                           uRam0000000146a629f4));
    auVar3._0_4_ = -(uint)(0.0001 < (float)((uint)(*pfVar1 - *param_2) & _DAT_146a629f0));
    auVar3._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x248) - param_2[2]) &
                                           uRam0000000146a629f8));
    auVar3._12_4_ =
         -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x24c) - param_2[3]) &
                                 uRam0000000146a629fc));
    iVar30 = movmskps(0,auVar3);
    if (((iVar30 == 0) ||
        (auVar4._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x244) + param_2[1]) &
                                                uRam0000000146a629f4)),
        auVar4._0_4_ = -(uint)(0.0001 < (float)((uint)(*pfVar1 + *param_2) & _DAT_146a629f0)),
        auVar4._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x248) + param_2[2]) &
                                               uRam0000000146a629f8)),
        auVar4._12_4_ =
             -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x24c) + param_2[3]) &
                                     uRam0000000146a629fc)), iVar30 = movmskps(iVar30,auVar4),
        iVar30 == 0)) &&
       (auVar5._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x264) - param_2[9]) &
                                               uRam0000000146a629f4)),
       auVar5._0_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x260) - param_2[8]) &
                                              _DAT_146a629f0)),
       auVar5._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x268) - param_2[10]) &
                                              uRam0000000146a629f8)),
       auVar5._12_4_ =
            -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x26c) - param_2[0xb]) &
                                    uRam0000000146a629fc)), iVar30 = movmskps(0,auVar5), iVar30 == 0
       )) goto LAB_1438816b4;
  }
  lVar32 = FUN_143890c50(param_1 + 0x30);
  lVar33 = lVar32;
  if ((lVar32 == 0) || ((*(byte *)(lVar32 + 0x1fc) & 0x40) == 0)) {
LAB_1438815f8:
    uVar31 = (undefined4)lVar33;
  }
  else {
    auVar6._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x254) -
                                                  fRam00000001468b24b4) & uRam0000000146a629f4));
    auVar6._0_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x250) - _DAT_1468b24b0) &
                                           _DAT_146a629f0));
    auVar6._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 600) - fRam00000001468b24b8)
                                           & uRam0000000146a629f8));
    auVar6._12_4_ =
         -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x25c) - fRam00000001468b24bc) &
                                 uRam0000000146a629fc));
    iVar30 = movmskps((int)lVar32,auVar6);
    if (iVar30 != 0) {
LAB_1438815d1:
      local_68 = local_58;
      local_78[1] = 0;
      local_60 = 0;
      local_78[0] = lVar32;
      lVar33 = FUN_143640270(local_78);
      goto LAB_1438815f8;
    }
    auVar7._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x244) -
                                                  fRam00000001468b24a4) & uRam0000000146a629f4));
    auVar7._0_4_ = -(uint)(0.0001 < (float)((uint)(*pfVar1 - _DAT_1468b24a0) & _DAT_146a629f0));
    auVar7._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x248) -
                                                  fRam00000001468b24a8) & uRam0000000146a629f8));
    auVar7._12_4_ =
         -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x24c) - fRam00000001468b24ac) &
                                 uRam0000000146a629fc));
    iVar30 = movmskps(0,auVar7);
    if ((iVar30 != 0) &&
       (auVar8._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x244) +
                                                      fRam00000001468b24a4) & uRam0000000146a629f4))
       , auVar8._0_4_ = -(uint)(0.0001 < (float)((uint)(*pfVar1 + _DAT_1468b24a0) & _DAT_146a629f0))
       , auVar8._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x248) +
                                                       fRam00000001468b24a8) & uRam0000000146a629f8)
                               ),
       auVar8._12_4_ =
            -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x24c) + fRam00000001468b24ac) &
                                    uRam0000000146a629fc)), iVar30 = movmskps(iVar30,auVar8),
       iVar30 != 0)) goto LAB_1438815d1;
    auVar9._4_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x264) -
                                                  fRam00000001468b24c4) & uRam0000000146a629f4));
    auVar9._0_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x260) - _DAT_1468b24c0) &
                                           _DAT_146a629f0));
    auVar9._8_4_ = -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x268) -
                                                  fRam00000001468b24c8) & uRam0000000146a629f8));
    auVar9._12_4_ =
         -(uint)(0.0001 < (float)((uint)(*(float *)(param_1 + 0x26c) - fRam00000001468b24cc) &
                                 uRam0000000146a629fc));
    iVar30 = movmskps(0,auVar9);
    uVar31 = 0;
    if (iVar30 != 0) goto LAB_1438815d1;
  }
  uVar29 = uRam0000000146a629fc;
  uVar28 = uRam0000000146a629f8;
  uVar27 = uRam0000000146a629f4;
  uVar26 = _DAT_146a629f0;
  fVar14 = *param_2;
  fVar15 = param_2[1];
  fVar16 = param_2[2];
  fVar17 = param_2[3];
  *pfVar1 = fVar14;
  *(float *)(param_1 + 0x244) = fVar15;
  *(float *)(param_1 + 0x248) = fVar16;
  *(float *)(param_1 + 0x24c) = fVar17;
  fVar18 = param_2[4];
  fVar19 = param_2[5];
  fVar20 = param_2[6];
  fVar21 = param_2[7];
  *(float *)(param_1 + 0x250) = fVar18;
  *(float *)(param_1 + 0x254) = fVar19;
  *(float *)(param_1 + 600) = fVar20;
  *(float *)(param_1 + 0x25c) = fVar21;
  fVar22 = param_2[8];
  fVar23 = param_2[9];
  fVar24 = param_2[10];
  fVar25 = param_2[0xb];
  *(float *)(param_1 + 0x260) = fVar22;
  *(float *)(param_1 + 0x264) = fVar23;
  *(float *)(param_1 + 0x268) = fVar24;
  *(float *)(param_1 + 0x26c) = fVar25;
  if (((lVar32 != 0) && ((*(byte *)(lVar32 + 0x1fc) & 0x40) != 0)) &&
     ((auVar10._4_4_ = -(uint)(0.0001 < (float)((uint)(fVar19 - fRam00000001468b24b4) & uVar27)),
      auVar10._0_4_ = -(uint)(0.0001 < (float)((uint)(fVar18 - _DAT_1468b24b0) & uVar26)),
      auVar10._8_4_ = -(uint)(0.0001 < (float)((uint)(fVar20 - fRam00000001468b24b8) & uVar28)),
      auVar10._12_4_ = -(uint)(0.0001 < (float)((uint)(fVar21 - fRam00000001468b24bc) & uVar29)),
      iVar30 = movmskps(uVar31,auVar10), iVar30 != 0 ||
      (((auVar11._4_4_ = -(uint)(0.0001 < (float)((uint)(fVar15 - fRam00000001468b24a4) & uVar27)),
        auVar11._0_4_ = -(uint)(0.0001 < (float)((uint)(fVar14 - _DAT_1468b24a0) & uVar26)),
        auVar11._8_4_ = -(uint)(0.0001 < (float)((uint)(fVar16 - fRam00000001468b24a8) & uVar28)),
        auVar11._12_4_ = -(uint)(0.0001 < (float)((uint)(fVar17 - fRam00000001468b24ac) & uVar29)),
        iVar30 = movmskps(0,auVar11), iVar30 != 0 &&
        (auVar12._4_4_ = -(uint)(0.0001 < (float)((uint)(fVar15 + fRam00000001468b24a4) & uVar27)),
        auVar12._0_4_ = -(uint)(0.0001 < (float)((uint)(fVar14 + _DAT_1468b24a0) & uVar26)),
        auVar12._8_4_ = -(uint)(0.0001 < (float)((uint)(fVar16 + fRam00000001468b24a8) & uVar28)),
        auVar12._12_4_ = -(uint)(0.0001 < (float)((uint)(fVar17 + fRam00000001468b24ac) & uVar29)),
        iVar30 = movmskps(iVar30,auVar12), iVar30 != 0)) ||
       (auVar13._4_4_ = -(uint)(0.0001 < (float)((uint)(fVar23 - fRam00000001468b24c4) & uVar27)),
       auVar13._0_4_ = -(uint)(0.0001 < (float)((uint)(fVar22 - _DAT_1468b24c0) & uVar26)),
       auVar13._8_4_ = -(uint)(0.0001 < (float)((uint)(fVar24 - fRam00000001468b24c8) & uVar28)),
       auVar13._12_4_ = -(uint)(0.0001 < (float)((uint)(fVar25 - fRam00000001468b24cc) & uVar29)),
       iVar30 = movmskps(0,auVar13), iVar30 != 0)))))) {
    local_78[1] = 0;
    local_60 = 0;
    local_78[0] = lVar32;
    local_68 = pfVar1;
    FUN_143640270(local_78);
  }
LAB_1438816b4:
  FUN_144ba54c0(local_28 ^ (ulonglong)auStack_98);
  return;
}

