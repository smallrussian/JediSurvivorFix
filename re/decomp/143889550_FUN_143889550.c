// 143889550  FUN_143889550  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143889550(longlong param_1,int param_2,undefined1 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  longlong *plVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  float fVar19;
  undefined1 auStack_368 [48];
  longlong local_338;
  longlong local_328;
  longlong lStack_320;
  undefined4 local_318;
  undefined1 local_310 [744];
  ulonglong local_28;
  
  if (1 < param_2) {
    local_28 = DAT_14675c458 ^ (ulonglong)auStack_368;
    lStack_320 = (longlong)param_2 * 0x20 + param_1 + -0x20;
    local_328 = param_1;
    fVar19 = (float)logf();
    local_318 = (undefined4)(longlong)(fVar19 + fVar19);
    memset(local_310,0,0x2e8);
    plVar13 = &local_328;
    do {
      pauVar18 = (undefined1 (*) [16])*plVar13;
      pauVar16 = (undefined1 (*) [16])plVar13[1];
      lVar1 = plVar13[2];
      local_338._0_4_ = (int)lVar1;
      iVar11 = (int)((longlong)pauVar16 - (longlong)pauVar18 >> 5) + 1;
      pauVar17 = pauVar18;
      if ((int)local_338 != 0) {
LAB_143889610:
        if (8 < iVar11) {
          pauVar18 = pauVar17 + (longlong)(iVar11 / 2) * 2;
          if (pauVar18 != pauVar17) {
            uVar2 = *(undefined4 *)*pauVar18;
            uVar3 = *(undefined4 *)(*pauVar18 + 4);
            uVar4 = *(undefined4 *)(*pauVar18 + 8);
            uVar5 = *(undefined4 *)(*pauVar18 + 0xc);
            uVar7 = *(undefined8 *)pauVar18[1];
            uVar8 = *(undefined8 *)(pauVar18[1] + 8);
            *pauVar18 = *pauVar17;
            uVar6 = *(undefined8 *)(pauVar17[1] + 8);
            *(undefined8 *)pauVar18[1] = *(undefined8 *)pauVar17[1];
            *(undefined8 *)(pauVar18[1] + 8) = uVar6;
            *(undefined4 *)*pauVar17 = uVar2;
            *(undefined4 *)(*pauVar17 + 4) = uVar3;
            *(undefined4 *)(*pauVar17 + 8) = uVar4;
            *(undefined4 *)(*pauVar17 + 0xc) = uVar5;
            *(undefined8 *)pauVar17[1] = uVar7;
            *(undefined8 *)(pauVar17[1] + 8) = uVar8;
          }
          pauVar14 = pauVar16 + 2;
          pauVar18 = pauVar17;
LAB_143889653:
          pauVar12 = pauVar18;
          pauVar18 = pauVar12 + 2;
          if (pauVar18 <= pauVar16) goto code_r0x00014388965c;
          goto LAB_143889670;
        }
        for (; pauVar18 = pauVar17, pauVar14 = pauVar17, pauVar17 < pauVar16;
            pauVar16 = pauVar16 + -2) {
          while (pauVar12 = pauVar14 + 2, pauVar12 <= pauVar16) {
            pauVar15 = pauVar14 + 3;
            pauVar14 = pauVar12;
            if (*(float *)(*pauVar15 + 8) < *(float *)(pauVar18[1] + 8)) {
              pauVar18 = pauVar12;
            }
          }
          if (pauVar18 != pauVar16) {
            uVar7 = *(undefined8 *)*pauVar18;
            uVar8 = *(undefined8 *)(*pauVar18 + 8);
            uVar9 = *(undefined8 *)pauVar18[1];
            uVar10 = *(undefined8 *)(pauVar18[1] + 8);
            *pauVar18 = *pauVar16;
            uVar6 = *(undefined8 *)(pauVar16[1] + 8);
            *(undefined8 *)pauVar18[1] = *(undefined8 *)pauVar16[1];
            *(undefined8 *)(pauVar18[1] + 8) = uVar6;
            *(undefined8 *)*pauVar16 = uVar7;
            *(undefined8 *)(*pauVar16 + 8) = uVar8;
            *(undefined8 *)pauVar16[1] = uVar9;
            *(undefined8 *)(pauVar16[1] + 8) = uVar10;
          }
        }
        goto LAB_143889765;
      }
LAB_143889754:
      local_338 = lVar1;
      FUN_143888d30(pauVar18,iVar11,param_3,param_4);
      lVar1 = local_338;
LAB_143889765:
      local_338 = lVar1;
      plVar13 = plVar13 + -3;
    } while (&local_328 <= plVar13);
    FUN_144ba54c0(local_28 ^ (ulonglong)auStack_368);
  }
  return;
code_r0x00014388965c:
  if (*(float *)(pauVar17[1] + 8) < *(float *)(pauVar12[3] + 8) ||
      *(float *)(pauVar17[1] + 8) == *(float *)(pauVar12[3] + 8)) goto LAB_143889653;
LAB_143889670:
  do {
    pauVar15 = pauVar14;
    pauVar14 = pauVar15 + -2;
    if (pauVar14 <= pauVar17) break;
  } while (*(float *)(pauVar15[-1] + 8) < *(float *)(pauVar17[1] + 8) ||
           *(float *)(pauVar15[-1] + 8) == *(float *)(pauVar17[1] + 8));
  if (pauVar18 <= pauVar14) {
    if (pauVar18 != pauVar14) {
      uVar2 = *(undefined4 *)*pauVar18;
      uVar3 = *(undefined4 *)(pauVar12[2] + 4);
      uVar4 = *(undefined4 *)(pauVar12[2] + 8);
      uVar5 = *(undefined4 *)(pauVar12[2] + 0xc);
      uVar7 = *(undefined8 *)pauVar12[3];
      uVar8 = *(undefined8 *)(pauVar12[3] + 8);
      *pauVar18 = *pauVar14;
      uVar6 = *(undefined8 *)(pauVar15[-1] + 8);
      *(undefined8 *)pauVar12[3] = *(undefined8 *)pauVar15[-1];
      *(undefined8 *)(pauVar12[3] + 8) = uVar6;
      *(undefined4 *)*pauVar14 = uVar2;
      *(undefined4 *)(pauVar15[-2] + 4) = uVar3;
      *(undefined4 *)(pauVar15[-2] + 8) = uVar4;
      *(undefined4 *)(pauVar15[-2] + 0xc) = uVar5;
      *(undefined8 *)pauVar15[-1] = uVar7;
      *(undefined8 *)(pauVar15[-1] + 8) = uVar8;
    }
    goto LAB_143889653;
  }
  if (pauVar17 != pauVar14) {
    uVar2 = *(undefined4 *)*pauVar17;
    uVar3 = *(undefined4 *)(*pauVar17 + 4);
    uVar4 = *(undefined4 *)(*pauVar17 + 8);
    uVar5 = *(undefined4 *)(*pauVar17 + 0xc);
    uVar7 = *(undefined8 *)pauVar17[1];
    uVar8 = *(undefined8 *)(pauVar17[1] + 8);
    *pauVar17 = *pauVar14;
    uVar6 = *(undefined8 *)(pauVar15[-1] + 8);
    *(undefined8 *)pauVar17[1] = *(undefined8 *)pauVar15[-1];
    *(undefined8 *)(pauVar17[1] + 8) = uVar6;
    *(undefined4 *)*pauVar14 = uVar2;
    *(undefined4 *)(pauVar15[-2] + 4) = uVar3;
    *(undefined4 *)(pauVar15[-2] + 8) = uVar4;
    *(undefined4 *)(pauVar15[-2] + 0xc) = uVar5;
    *(undefined8 *)pauVar15[-1] = uVar7;
    *(undefined8 *)(pauVar15[-1] + 8) = uVar8;
  }
  local_338._0_4_ = (int)local_338 + -1;
  if ((longlong)((longlong)pauVar14 + (-0x20 - (longlong)pauVar17) & 0xffffffffffffffe0U) <
      (longlong)((longlong)pauVar16 - (longlong)pauVar18 & 0xffffffffffffffe0U)) {
    if (pauVar18 < pauVar16) {
      *plVar13 = (longlong)pauVar18;
      plVar13[1] = (longlong)pauVar16;
      *(int *)(plVar13 + 2) = (int)local_338;
      plVar13 = plVar13 + 3;
    }
    if (pauVar14 <= pauVar17 + 2) goto LAB_143889765;
    pauVar16 = pauVar15 + -4;
    pauVar18 = pauVar17;
  }
  else {
    if (pauVar17 + 2 < pauVar14) {
      *plVar13 = (longlong)pauVar17;
      plVar13[1] = (longlong)(pauVar15 + -4);
      *(int *)(plVar13 + 2) = (int)local_338;
      plVar13 = plVar13 + 3;
    }
    if (pauVar16 <= pauVar18) goto LAB_143889765;
  }
  iVar11 = (int)((longlong)pauVar16 - (longlong)pauVar18 >> 5) + 1;
  pauVar17 = pauVar18;
  if ((int)local_338 == 0) goto LAB_143889754;
  goto LAB_143889610;
}

