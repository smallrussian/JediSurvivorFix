// 1438c0c20  FUN_1438c0c20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438c0c20(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  float fVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_68;
  uint uStack_60;
  undefined4 uStack_5c;
  uint local_58 [4];
  undefined1 local_48 [64];
  
  lVar2 = *(longlong *)(param_1 + 0x268);
  if (lVar2 != 0) {
    pfVar1 = (float *)(lVar2 + 0x260);
    local_58[0] = *(uint *)(param_1 + 0x278) ^ 0x80000000;
    fVar15 = *(float *)(lVar2 + 0x1e0);
    local_58[1] = 0;
    local_58[2] = 0;
    if ((((float)*(undefined8 *)(lVar2 + 0x1d8) != *pfVar1) ||
        (local_68._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar2 + 0x1d8) >> 0x20),
        local_68._4_4_ != *(float *)(lVar2 + 0x264))) || (fVar15 != *(float *)(lVar2 + 0x268))) {
      local_68 = *(undefined8 *)(lVar2 + 0x1d8);
      auVar9._8_4_ = fVar15;
      auVar9._0_8_ = local_68;
      auVar9._12_4_ = 0;
      fVar3 = (float)DAT_146a635d0;
      fVar4 = DAT_146a635d0._4_4_;
      fVar5 = DAT_146a635d0._8_4_;
      auVar10 = divps(auVar9,_DAT_146a635d0);
      fVar13 = (float)(uRam0000000146a6337c & (uint)DAT_146a635d0._12_4_);
      fVar16 = auVar10._0_4_;
      fVar17 = auVar10._4_4_;
      fVar11 = auVar10._8_4_;
      fVar12 = auVar10._12_4_;
      auVar14._0_4_ =
           (float)local_68 -
           (float)(-(uint)(_DAT_146a635e0 <= (float)((uint)fVar16 & _DAT_146a63370)) &
                   ((uint)(float)(int)fVar16 ^ (uint)fVar16) ^ (uint)(float)(int)fVar16) * fVar3;
      auVar14._4_4_ =
           (float)((ulonglong)local_68 >> 0x20) -
           (float)(-(uint)(fRam0000000146a635e4 <= (float)((uint)fVar17 & uRam0000000146a63374)) &
                   ((uint)(float)(int)fVar17 ^ (uint)fVar17) ^ (uint)(float)(int)fVar17) * fVar4;
      auVar14._8_4_ =
           fVar15 - (float)(-(uint)(fRam0000000146a635e8 <=
                                   (float)((uint)fVar11 & uRam0000000146a63378)) &
                            ((uint)(float)(int)fVar11 ^ (uint)fVar11) ^ (uint)(float)(int)fVar11) *
                    fVar5;
      auVar14._12_4_ =
           0.0 - (float)(-(uint)(fRam0000000146a635ec <=
                                (float)((uint)fVar12 & uRam0000000146a6337c)) &
                         ((uint)(float)(int)fVar12 ^ (uint)fVar12) ^ (uint)(float)(int)fVar12) *
                 DAT_146a635d0._12_4_;
      auVar8._0_4_ = 0.0 - (float)(_DAT_146a63370 & (uint)fVar3);
      auVar8._4_4_ = 0.0 - (float)(uRam0000000146a63374 & (uint)fVar4);
      auVar8._8_4_ = 0.0 - (float)(uRam0000000146a63378 & (uint)fVar5);
      auVar8._12_4_ = 0.0 - fVar13;
      auVar10._4_4_ = uRam0000000146a63374 & (uint)fVar4;
      auVar10._0_4_ = _DAT_146a63370 & (uint)fVar3;
      auVar10._8_4_ = uRam0000000146a63378 & (uint)fVar5;
      auVar10._12_4_ = fVar13;
      auVar10 = minps(auVar14,auVar10);
      auVar10 = maxps(auVar8,auVar10);
      fVar15 = auVar10._0_4_;
      fVar16 = auVar10._4_4_;
      fVar17 = auVar10._8_4_;
      fVar15 = (float)(-(uint)(0.0 <= fVar15) & ((uint)(fVar3 + fVar15) ^ (uint)fVar15) ^
                      (uint)(fVar3 + fVar15));
      fVar16 = (float)(-(uint)(0.0 <= fVar16) & ((uint)(fVar4 + fVar16) ^ (uint)fVar16) ^
                      (uint)(fVar4 + fVar16));
      fVar17 = (float)(-(uint)(0.0 <= fVar17) & ((uint)(fVar5 + fVar17) ^ (uint)fVar17) ^
                      (uint)(fVar5 + fVar17));
      uStack_60 = ((uint)(fVar17 - fVar5) ^ (uint)fVar17) & -(uint)(fRam0000000146a635c8 < fVar17) ^
                  (uint)fVar17;
      *(ulonglong *)pfVar1 =
           CONCAT44(((uint)(fVar16 - fVar4) ^ (uint)fVar16) & -(uint)(fRam0000000146a635c4 < fVar16)
                    ^ (uint)fVar16,
                    ((uint)(fVar15 - fVar3) ^ (uint)fVar15) & -(uint)(_DAT_146a635c0 < fVar15) ^
                    (uint)fVar15);
      *(uint *)(lVar2 + 0x268) = uStack_60;
      puVar7 = (undefined8 *)FUN_141cc4a60(pfVar1,local_48);
      uVar6 = puVar7[1];
      *(undefined8 *)(lVar2 + 0x250) = *puVar7;
      *(undefined8 *)(lVar2 + 600) = uVar6;
    }
    local_68 = *(undefined8 *)(lVar2 + 0x250);
    uStack_60 = *(undefined4 *)(lVar2 + 600);
    uStack_5c = *(undefined4 *)(lVar2 + 0x25c);
    FUN_14348f6f0(lVar2,local_58,&local_68,0,0,0);
    FUN_1434e36d0(*(undefined8 *)(param_1 + 0x268),*(undefined4 *)(param_1 + 0x278));
    FUN_1434684c0(*(undefined8 *)(param_1 + 0x268),
                  *(float *)(param_1 + 0x27c) + *(float *)(param_1 + 0x278));
  }
  return;
}

