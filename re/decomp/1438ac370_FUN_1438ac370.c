// 1438ac370  FUN_1438ac370  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

uint FUN_1438ac370(longlong param_1,float *param_2,float param_3,longlong *param_4,uint param_5,
                  float param_6)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_1 != 0) {
    cVar2 = FUN_1439869b0(param_4);
    if (cVar2 != '\0') {
      iVar3 = FUN_143984350();
      plVar1 = (longlong *)*param_4;
      if (((plVar1 != (longlong *)0x0) && (-1 < iVar3)) && (iVar3 < (int)plVar1[1])) {
        param_4 = *(longlong **)(*plVar1 + (longlong)iVar3 * 8);
      }
    }
    pfVar5 = (float *)(param_1 + 0x3c);
    fVar7 = *(float *)((longlong)param_4 + 0x654) - param_2[2];
    uVar6 = 7;
    lVar4 = 7;
    fVar8 = *(float *)((longlong)param_4 + 0x64c) - *param_2;
    fVar9 = *(float *)((longlong)param_4 + 0x2d4) * 0.5;
    if (fVar9 <= *(float *)(param_4 + 0x58) * 0.5) {
      fVar9 = *(float *)(param_4 + 0x58) * 0.5;
    }
    fVar7 = ((*(float *)(param_4 + 0xca) - param_2[1]) * (*(float *)(param_4 + 0xca) - param_2[1]) +
             fVar8 * fVar8 + fVar7 * fVar7) * *(float *)((longlong)param_4 + 0x2ec);
    if (fVar7 <= 1.0) {
      fVar7 = 1.0;
    }
    do {
      fVar8 = param_6 * *(float *)((longlong)param_4 + 0x14cc) * *pfVar5;
      if ((fVar9 * param_3 * fVar9 * param_3) / fVar7 < fVar8 * fVar8 * 0.25) {
        if ((int)param_5 <= (int)uVar6) {
          param_5 = uVar6;
        }
        break;
      }
      uVar6 = uVar6 - 1;
      pfVar5 = pfVar5 + -1;
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  return param_5 & 0xff;
}

