// 1438b3840  AreaDoor::Contains  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1438b3840(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  uint7 uVar7;
  longlong lVar6;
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
  undefined1 local_68 [96];
  
  plVar1 = *(longlong **)(param_1 + 0x310);
  fVar2 = *(float *)(plVar1 + 0x52);
  fVar3 = *(float *)((longlong)plVar1 + 0x294);
  fVar4 = *(float *)(plVar1 + 0x53);
  lVar5 = (**(code **)(*plVar1 + 0x4c8))(plVar1,local_68);
  lVar6 = *(longlong *)(param_1 + 0x310);
  fVar11 = _DAT_146a63380 * *(float *)(lVar6 + 0x270);
  fVar12 = fRam0000000146a63384 * *(float *)(lVar6 + 0x274);
  fVar13 = fRam0000000146a63388 * *(float *)(lVar6 + 0x278);
  fVar14 = fRam0000000146a6338c * *(float *)(lVar6 + 0x27c);
  fVar15 = (float)((uint)((float)*param_2 - *(float *)(lVar6 + 0x280)) & _DAT_146a63390);
  fVar16 = (float)((uint)((float)((ulonglong)*param_2 >> 0x20) - *(float *)(lVar6 + 0x284)) &
                  uRam0000000146a63394);
  fVar17 = (float)((uint)(*(float *)(param_2 + 1) - *(float *)(lVar6 + 0x288)) &
                  uRam0000000146a63398);
  fVar8 = fVar17 * fVar12 - fVar16 * fVar13;
  fVar9 = fVar15 * fVar13 - fVar17 * fVar11;
  fVar10 = fVar16 * fVar11 - fVar15 * fVar12;
  fVar8 = fVar8 + fVar8;
  fVar9 = fVar9 + fVar9;
  fVar10 = fVar10 + fVar10;
  uVar7 = (uint7)((ulonglong)lVar6 >> 8);
  if (((fVar2 * *(float *)(lVar5 + 0xc) <
        ABS((fVar10 * fVar12 - fVar9 * fVar13) + fVar14 * fVar8 + fVar15)) ||
      (fVar3 * *(float *)(lVar5 + 0x10) <
       ABS((fVar8 * fVar13 - fVar10 * fVar11) + fVar14 * fVar9 + fVar16))) ||
     (fVar4 * *(float *)(lVar5 + 0x14) <
      ABS((fVar9 * fVar11 - fVar8 * fVar12) + fVar14 * fVar10 + fVar17))) {
    lVar6 = (ulonglong)uVar7 << 8;
  }
  else {
    lVar6 = CONCAT71(uVar7,1);
  }
  return lVar6;
}

