// 1438abb90  FUN_1438abb90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

char * FUN_1438abb90(char *param_1,longlong *param_2,longlong *param_3,undefined4 *param_4,
                    undefined4 param_5,int param_6,float *param_7,char param_8,float param_9,
                    char param_10)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  longlong lVar10;
  char cVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  
  param_1[0] = '\x7f';
  param_1[1] = '\x7f';
  cVar2 = FUN_1439869b0(param_3);
  if (cVar2 != '\0') {
    iVar3 = FUN_143984350();
    plVar1 = (longlong *)*param_3;
    if (((plVar1 != (longlong *)0x0) && (-1 < iVar3)) && (iVar3 < (int)plVar1[1])) {
      param_3 = *(longlong **)(*plVar1 + (longlong)iVar3 * 8);
    }
  }
  iVar3 = (int)param_2[1];
  if (param_6 < 0) {
    if (((*(byte *)(*param_3 + 0x2c) & 0x40) != 0) && (iVar3 != 0)) {
      if ((param_10 == '\0') || ((*(byte *)(*param_2 + 0x15) & 1) == 0)) {
        iVar6 = 0x7fffffff;
        fVar14 = (float)FUN_1438aba50(param_4,param_5,param_3);
        *param_7 = fVar14;
        if (0 < iVar3) {
          lVar10 = (longlong)iVar3 + -1;
          pcVar9 = (char *)(*param_2 + 0x14 + lVar10 * 0x18);
          do {
            cVar2 = *pcVar9;
            cVar11 = cVar2;
            if (fVar14 <= param_9 * *(float *)(pcVar9 + -8) * param_9 * *(float *)(pcVar9 + -8) *
                          0.25) goto LAB_1438abf16;
            iVar3 = (int)cVar2;
            if (iVar6 <= cVar2) {
              iVar3 = iVar6;
            }
            iVar6 = iVar3;
            pcVar9 = pcVar9 + -0x18;
            lVar10 = lVar10 + -1;
          } while (-1 < lVar10);
        }
        cVar2 = (char)iVar6;
        cVar11 = cVar2;
      }
      else {
        iVar6 = 0;
        lVar10 = (longlong)iVar3 + -1;
        pcVar9 = param_1;
        do {
          local_88 = *param_4;
          local_84 = param_4[1];
          local_80 = param_4[2];
          iVar3 = 0x7fffffff;
          fVar14 = (float)FUN_1438ac4c0(&local_88,param_5,param_3,iVar6);
          *param_7 = fVar14;
          if (-1 < lVar10) {
            pcVar7 = (char *)(*param_2 + 0x14 + lVar10 * 0x18);
            lVar12 = lVar10;
            do {
              iVar5 = iVar3;
              if (0.0 < *(float *)(pcVar7 + -8)) {
                cVar2 = *pcVar7;
                fVar15 = *(float *)(pcVar7 + -8) * param_9;
                if (fVar14 <= fVar15 * fVar15 * 0.25) goto LAB_1438abe44;
                iVar5 = (int)cVar2;
                if (iVar3 <= cVar2) {
                  iVar5 = iVar3;
                }
              }
              iVar3 = iVar5;
              pcVar7 = pcVar7 + -0x18;
              lVar12 = lVar12 + -1;
            } while (-1 < lVar12);
          }
          cVar2 = (char)iVar3;
LAB_1438abe44:
          *pcVar9 = cVar2;
          iVar6 = iVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (iVar6 < 2);
        cVar2 = param_1[1];
        cVar11 = *param_1;
      }
LAB_1438abf16:
      cVar4 = param_8;
      if (param_8 <= cVar11) {
        cVar4 = cVar11;
      }
      *param_1 = cVar4;
      if (param_8 <= cVar2) {
        param_8 = cVar2;
      }
      param_1[1] = param_8;
    }
    return param_1;
  }
  iVar6 = 0;
  lVar10 = 0;
  *param_7 = 0.0;
  iVar3 = 0x7f;
  iVar5 = 0x7f;
  lVar12 = (longlong)(int)param_2[1];
  if (lVar12 < 4) {
    if (lVar12 < 1) goto LAB_1438abcf2;
  }
  else {
    pcVar9 = (char *)(*param_2 + 0x44);
    lVar13 = (lVar12 - 4U >> 2) + 1;
    lVar10 = lVar13 * 4;
    iVar3 = iVar5;
    do {
      iVar5 = iVar6;
      iVar8 = iVar3;
      if (0.0 < *(float *)(pcVar9 + -0x38)) {
        iVar5 = (int)pcVar9[-0x30];
        iVar8 = iVar5;
        if (iVar3 <= iVar5) {
          iVar8 = iVar3;
        }
        if (iVar5 <= iVar6) {
          iVar5 = iVar6;
        }
      }
      iVar3 = iVar5;
      iVar6 = iVar8;
      if (0.0 < *(float *)(pcVar9 + -0x20)) {
        iVar3 = (int)pcVar9[-0x18];
        iVar6 = iVar3;
        if (iVar8 <= iVar3) {
          iVar6 = iVar8;
        }
        if (iVar3 <= iVar5) {
          iVar3 = iVar5;
        }
      }
      iVar5 = iVar3;
      iVar8 = iVar6;
      if (0.0 < *(float *)(pcVar9 + -8)) {
        iVar5 = (int)*pcVar9;
        iVar8 = iVar5;
        if (iVar6 <= iVar5) {
          iVar8 = iVar6;
        }
        if (iVar5 <= iVar3) {
          iVar5 = iVar3;
        }
      }
      iVar6 = iVar5;
      iVar3 = iVar8;
      if (0.0 < *(float *)(pcVar9 + 0x10)) {
        iVar6 = (int)pcVar9[0x18];
        iVar3 = iVar6;
        if (iVar8 <= iVar6) {
          iVar3 = iVar8;
        }
        if (iVar6 <= iVar5) {
          iVar6 = iVar5;
        }
      }
      pcVar9 = pcVar9 + 0x60;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    iVar5 = iVar3;
    if (lVar12 <= lVar10) goto LAB_1438abcf2;
  }
  lVar12 = lVar12 - lVar10;
  pcVar9 = (char *)(*param_2 + 0x14 + lVar10 * 0x18);
  iVar8 = iVar6;
  iVar3 = iVar5;
  do {
    iVar6 = iVar8;
    if (0.0 < *(float *)(pcVar9 + -8)) {
      iVar6 = (int)*pcVar9;
      iVar5 = iVar6;
      if (iVar3 <= iVar6) {
        iVar5 = iVar3;
      }
      iVar3 = iVar5;
      if (iVar6 <= iVar8) {
        iVar6 = iVar8;
      }
    }
    pcVar9 = pcVar9 + 0x18;
    lVar12 = lVar12 + -1;
    iVar8 = iVar6;
  } while (lVar12 != 0);
LAB_1438abcf2:
  iVar5 = (int)param_8;
  if (param_8 <= iVar3) {
    iVar5 = iVar3;
  }
  if ((iVar5 <= param_6) && (iVar5 = iVar6, param_6 < iVar6)) {
    iVar5 = param_6;
  }
  *param_1 = (char)iVar5;
  param_1[1] = (char)iVar5;
  return param_1;
}

