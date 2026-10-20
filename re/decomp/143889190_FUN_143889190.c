// 143889190  FUN_143889190  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143889190(longlong param_1,int param_2,undefined1 param_3,longlong *param_4)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  int iVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  float fVar15;
  undefined1 auStack_378 [48];
  longlong local_348;
  longlong local_338;
  longlong lStack_330;
  undefined4 local_328;
  undefined1 local_320 [744];
  ulonglong local_38;
  
  if (1 < param_2) {
    local_38 = DAT_14675c458 ^ (ulonglong)auStack_378;
    lStack_330 = param_1 + -0x18 + (longlong)param_2 * 0x18;
    local_338 = param_1;
    fVar15 = (float)logf();
    local_328 = (undefined4)(longlong)(fVar15 + fVar15);
    memset(local_320,0,0x2e8);
    plVar14 = &local_338;
    do {
      plVar11 = (longlong *)plVar14[1];
      local_348 = plVar14[2];
      iVar5 = (int)(((longlong)plVar11 - *plVar14) / 0x18);
      plVar6 = (longlong *)*plVar14;
      iVar10 = (int)local_348;
joined_r0x000143889266:
      iVar5 = iVar5 + 1;
      if (iVar10 == 0) {
        FUN_143888a90(plVar6,iVar5,param_3,param_4);
      }
      else {
        if (8 < iVar5) {
          plVar7 = plVar6 + (longlong)(iVar5 / 2) * 3;
          if (plVar7 != plVar6) {
            lVar1 = plVar6[1];
            lVar3 = *plVar7;
            lVar4 = plVar7[1];
            lVar8 = plVar7[2];
            *plVar7 = *plVar6;
            plVar7[1] = lVar1;
            plVar7[2] = plVar6[2];
            *plVar6 = lVar3;
            plVar6[1] = lVar4;
            plVar6[2] = lVar8;
          }
          plVar7 = plVar11 + 3;
          plVar9 = plVar6;
LAB_1438892c0:
          plVar12 = plVar9;
          plVar9 = plVar12 + 3;
          if (plVar9 <= plVar11) goto code_r0x0001438892c9;
          goto LAB_143889300;
        }
        if (plVar6 < plVar11) {
          do {
            plVar7 = plVar6;
            if (plVar6 + 3 <= plVar11) {
              plVar9 = plVar6 + 3;
              plVar12 = plVar6;
              do {
                lVar8 = *plVar12;
                if (lVar8 == *param_4) {
                  bVar2 = true;
                }
                else {
                  lVar1 = *plVar9;
                  if (lVar1 == *param_4) {
                    bVar2 = false;
                  }
                  else if (lVar8 == param_4[1]) {
                    bVar2 = true;
                  }
                  else if (lVar1 == param_4[1]) {
                    bVar2 = false;
                  }
                  else {
                    bVar2 = *(int *)(lVar8 + 0x280) < *(int *)(lVar1 + 0x280);
                  }
                }
                plVar7 = plVar9;
                if (!bVar2) {
                  plVar7 = plVar12;
                }
                plVar9 = plVar9 + 3;
                plVar12 = plVar7;
              } while (plVar9 <= plVar11);
            }
            if (plVar7 != plVar11) {
              lVar1 = plVar11[1];
              lVar3 = *plVar7;
              lVar4 = plVar7[1];
              lVar8 = plVar7[2];
              *plVar7 = *plVar11;
              plVar7[1] = lVar1;
              plVar7[2] = plVar11[2];
              *plVar11 = lVar3;
              plVar11[1] = lVar4;
              plVar11[2] = lVar8;
            }
            plVar11 = plVar11 + -3;
          } while (plVar6 < plVar11);
        }
      }
LAB_143889455:
      plVar14 = plVar14 + -3;
    } while (&local_338 <= plVar14);
    FUN_144ba54c0(local_38 ^ (ulonglong)auStack_378);
  }
  return;
code_r0x0001438892c9:
  lVar8 = *plVar6;
  if ((lVar8 != *param_4) &&
     ((lVar1 = *plVar9, lVar1 == *param_4 ||
      ((lVar8 != param_4[1] &&
       ((lVar1 == param_4[1] || (*(int *)(lVar1 + 0x280) <= *(int *)(lVar8 + 0x280)))))))))
  goto LAB_1438892c0;
LAB_143889300:
  while (plVar13 = plVar7, plVar7 = plVar13 + -3, plVar6 < plVar7) {
    lVar8 = *plVar7;
    if ((lVar8 == *param_4) ||
       ((lVar1 = *plVar6, lVar1 != *param_4 &&
        ((lVar8 == param_4[1] ||
         ((lVar1 != param_4[1] && (*(int *)(lVar8 + 0x280) < *(int *)(lVar1 + 0x280))))))))) break;
  }
  if (plVar9 <= plVar7) {
    if (plVar9 != plVar7) {
      lVar1 = plVar13[-2];
      lVar3 = *plVar9;
      lVar4 = plVar12[4];
      lVar8 = plVar12[5];
      *plVar9 = *plVar7;
      plVar12[4] = lVar1;
      plVar12[5] = plVar13[-1];
      *plVar7 = lVar3;
      plVar13[-2] = lVar4;
      plVar13[-1] = lVar8;
    }
    goto LAB_1438892c0;
  }
  if (plVar6 != plVar7) {
    lVar1 = plVar13[-2];
    lVar3 = *plVar6;
    lVar4 = plVar6[1];
    lVar8 = plVar6[2];
    *plVar6 = *plVar7;
    plVar6[1] = lVar1;
    plVar6[2] = plVar13[-1];
    *plVar7 = lVar3;
    plVar13[-2] = lVar4;
    plVar13[-1] = lVar8;
  }
  iVar10 = iVar10 + -1;
  lVar8 = (longlong)plVar7 + (-0x18 - (longlong)plVar6);
  lVar8 = lVar8 / 6 + (lVar8 >> 0x3f);
  if ((lVar8 >> 2) - (lVar8 >> 0x3f) < ((longlong)plVar11 - (longlong)plVar9) / 0x18) {
    if (plVar9 < plVar11) {
      *plVar14 = (longlong)plVar9;
      plVar14[1] = (longlong)plVar11;
      *(int *)(plVar14 + 2) = iVar10;
      plVar14 = plVar14 + 3;
    }
    if (plVar7 <= plVar6 + 3) goto LAB_143889455;
    plVar11 = plVar13 + -6;
    plVar9 = plVar6;
  }
  else {
    if (plVar6 + 3 < plVar7) {
      *plVar14 = (longlong)plVar6;
      plVar14[1] = (longlong)(plVar13 + -6);
      *(int *)(plVar14 + 2) = iVar10;
      plVar14 = plVar14 + 3;
    }
    if (plVar11 <= plVar9) goto LAB_143889455;
  }
  iVar5 = (int)(((longlong)plVar11 - (longlong)plVar9) / 0x18);
  plVar6 = plVar9;
  goto joined_r0x000143889266;
}

