// 1438ad7f0  AreaDoor::DistanceTo  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1438ad7f0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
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
  undefined1 local_78 [112];
  
  plVar1 = *(longlong **)(param_1 + 0x310);
  fVar16 = *(float *)(plVar1 + 0x52);
  fVar15 = *(float *)((longlong)plVar1 + 0x294);
  fVar14 = *(float *)(plVar1 + 0x53);
  lVar2 = (**(code **)(*plVar1 + 0x4c8))(plVar1,local_78);
  fVar13 = 0.0;
  fVar16 = fVar16 * *(float *)(lVar2 + 0xc);
  fVar15 = fVar15 * *(float *)(lVar2 + 0x10);
  fVar14 = fVar14 * *(float *)(lVar2 + 0x14);
  lVar2 = *(longlong *)(param_1 + 0x310);
  fVar6 = _DAT_146a63380 * *(float *)(lVar2 + 0x270);
  fVar7 = fRam0000000146a63384 * *(float *)(lVar2 + 0x274);
  fVar8 = fRam0000000146a63388 * *(float *)(lVar2 + 0x278);
  fVar9 = fRam0000000146a6338c * *(float *)(lVar2 + 0x27c);
  fVar10 = (float)((uint)((float)*param_2 - *(float *)(lVar2 + 0x280)) & _DAT_146a63390);
  fVar11 = (float)((uint)((float)((ulonglong)*param_2 >> 0x20) - *(float *)(lVar2 + 0x284)) &
                  uRam0000000146a63394);
  fVar12 = (float)((uint)(*(float *)(param_2 + 1) - *(float *)(lVar2 + 0x288)) &
                  uRam0000000146a63398);
  fVar3 = fVar12 * fVar7 - fVar11 * fVar8;
  fVar4 = fVar10 * fVar8 - fVar12 * fVar6;
  fVar5 = fVar11 * fVar6 - fVar10 * fVar7;
  fVar3 = fVar3 + fVar3;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar10 = ABS((fVar5 * fVar7 - fVar4 * fVar8) + fVar9 * fVar3 + fVar10);
  fVar8 = ABS((fVar3 * fVar8 - fVar5 * fVar6) + fVar9 * fVar4 + fVar11);
  fVar6 = ABS((fVar4 * fVar6 - fVar3 * fVar7) + fVar9 * fVar5 + fVar12);
  fVar3 = -fVar16;
  fVar4 = -fVar15;
  fVar5 = -fVar14;
  if ((fVar10 < fVar3) || (fVar3 = fVar16, fVar16 < fVar10)) {
    fVar13 = (fVar10 - fVar3) * (fVar10 - fVar3);
  }
  if ((fVar8 < fVar4) || (fVar4 = fVar15, fVar15 < fVar8)) {
    fVar13 = fVar13 + (fVar8 - fVar4) * (fVar8 - fVar4);
  }
  if ((fVar6 < fVar5) || (fVar5 = fVar14, fVar14 < fVar6)) {
    fVar13 = fVar13 + (fVar6 - fVar5) * (fVar6 - fVar5);
  }
  return SQRT(fVar13);
}

