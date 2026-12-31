// 1438af700  AreaDoor::SideOf  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1438af700(longlong param_1,undefined8 *param_2,undefined8 *param_3,float *param_4)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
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
  undefined1 local_78 [112];
  
  plVar1 = *(longlong **)(param_1 + 0x310);
  fVar2 = *(float *)(plVar1 + 0x52);
  fVar7 = *(float *)((longlong)plVar1 + 0x294);
  fVar3 = *(float *)(plVar1 + 0x53);
  lVar4 = (**(code **)(*plVar1 + 0x4c8))(plVar1,local_78);
  lVar5 = *(longlong *)(param_1 + 0x310);
  fVar11 = _DAT_146a63380 * *(float *)(lVar5 + 0x270);
  fVar12 = fRam0000000146a63384 * *(float *)(lVar5 + 0x274);
  fVar13 = fRam0000000146a63388 * *(float *)(lVar5 + 0x278);
  fVar14 = fRam0000000146a6338c * *(float *)(lVar5 + 0x27c);
  fVar15 = (float)((uint)((float)*param_3 - *(float *)(lVar5 + 0x280)) & _DAT_146a63390);
  fVar16 = (float)((uint)((float)((ulonglong)*param_3 >> 0x20) - *(float *)(lVar5 + 0x284)) &
                  uRam0000000146a63394);
  fVar17 = (float)((uint)(*(float *)(param_3 + 1) - *(float *)(lVar5 + 0x288)) &
                  uRam0000000146a63398);
  fVar8 = fVar17 * fVar12 - fVar16 * fVar13;
  fVar9 = fVar15 * fVar13 - fVar17 * fVar11;
  fVar10 = fVar16 * fVar11 - fVar15 * fVar12;
  fVar8 = fVar8 + fVar8;
  fVar9 = fVar9 + fVar9;
  fVar10 = fVar10 + fVar10;
  fVar15 = (fVar10 * fVar12 - fVar9 * fVar13) + fVar14 * fVar8 + fVar15;
  if ((ABS((fVar8 * fVar13 - fVar10 * fVar11) + fVar14 * fVar9 + fVar16) <=
       fVar7 * *(float *)(lVar4 + 0x10)) &&
     (ABS((fVar9 * fVar11 - fVar8 * fVar12) + fVar14 * fVar10 + fVar17) <=
      fVar3 * *(float *)(lVar4 + 0x14))) {
    fVar7 = SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2]);
    if (fVar7 <= 200.0) {
      fVar7 = 200.0;
    }
    if (*(float *)(param_1 + 0x270) <= fVar7) {
      fVar7 = *(float *)(param_1 + 0x270);
    }
    if (ABS(fVar15) <= fVar7 + fVar2 * *(float *)(lVar4 + 0xc)) {
      lVar5 = 600;
      if (0.0 <= fVar15) {
        lVar5 = 0x250;
      }
      uVar6 = *(undefined8 *)(lVar5 + param_1);
      goto LAB_1438af887;
    }
  }
  uVar6 = 0;
LAB_1438af887:
  *param_2 = uVar6;
  return param_2;
}

