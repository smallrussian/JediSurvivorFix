// 1438963d0  FUN_1438963d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438963d0(ulonglong param_1)

{
  uint *puVar1;
  double *pdVar2;
  float *pfVar3;
  undefined8 *puVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  longlong *plVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  double *pdVar19;
  ulonglong *puVar20;
  ulonglong uVar21;
  ulonglong *puVar22;
  int *piVar23;
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  ulonglong local_b0;
  longlong local_a8;
  longlong local_a0;
  ulonglong local_98;
  longlong local_90;
  longlong *local_88;
  longlong *local_80;
  ulonglong *local_78;
  longlong local_70;
  
  local_80 = (longlong *)(param_1 + 0xb0);
  lVar18 = *local_80;
  local_90 = (longlong)*(int *)(param_1 + 0xb8) * 0x1c + lVar18;
  if (lVar18 != local_90) {
    local_88 = (longlong *)(param_1 + 0x60);
    do {
      plVar10 = local_88;
      puVar20 = (ulonglong *)0x0;
      local_b0 = DAT_146a62c50;
      FUN_141311cb0(local_88,local_res18);
      if (local_res18[0] == -1) {
LAB_1438964a5:
        local_78 = &local_b0;
        local_70 = param_1 + 0x50;
        if (*(int *)((longlong)plVar10 + 0x34) == 0) {
          iVar13 = (int)plVar10[1];
          *(int *)(plVar10 + 1) = iVar13 + 1;
          if (*(int *)((longlong)plVar10 + 0xc) < iVar13 + 1) {
            FUN_140af42d0(plVar10,iVar13,1);
          }
          iVar12 = FUN_140a4ecb0(plVar10 + 2,1);
          bVar14 = (byte)iVar12 & 0x1f;
          if (iVar12 < 0) {
            iVar12 = iVar12 + 0x1f;
            bVar14 = bVar14 - 0x20;
          }
          plVar16 = plVar10 + 2;
          if ((longlong *)plVar10[4] != (longlong *)0x0) {
            plVar16 = (longlong *)plVar10[4];
          }
          puVar1 = (uint *)((longlong)plVar16 + (longlong)(iVar12 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << (bVar14 & 0x1f));
        }
        else {
          iVar13 = (int)plVar10[6];
          iVar12 = *(int *)((longlong)plVar10 + 0x34) + -1;
          iVar6 = *(int *)(*plVar10 + 4 + (longlong)iVar13 * 0x30);
          *(int *)(plVar10 + 6) = iVar6;
          *(int *)((longlong)plVar10 + 0x34) = iVar12;
          if (iVar12 != 0) {
            *(undefined4 *)(*plVar10 + (longlong)iVar6 * 0x30) = 0xffffffff;
          }
        }
        plVar16 = plVar10 + 2;
        if ((longlong *)plVar10[4] != (longlong *)0x0) {
          plVar16 = (longlong *)plVar10[4];
        }
        iVar12 = iVar13;
        if (iVar13 < 0) {
          iVar12 = iVar13 + 0x1f;
        }
        puVar1 = (uint *)((longlong)plVar16 + (longlong)(iVar12 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)iVar13 & 0x1f);
        puVar22 = (ulonglong *)((longlong)iVar13 * 0x30 + *plVar10);
        if (puVar22 != (ulonglong *)0x0) {
          FUN_143888010(&local_78,puVar22);
          *(undefined4 *)(puVar22 + 5) = 0xffffffff;
          puVar20 = puVar22;
        }
        uVar21 = *puVar20;
        iVar12 = FUN_141d4f650(uVar21 & 0xffffffff);
        FUN_14388f330(plVar10,local_res20,(int)(uVar21 >> 0x20) + iVar12,puVar20,iVar13,0);
        puVar22 = (ulonglong *)((longlong)local_res20[0] * 0x30 + 8 + *plVar10);
      }
      else {
        lVar15 = (longlong)local_res18[0] * 0x30 + *plVar10;
        puVar22 = (ulonglong *)(lVar15 + 8);
        if (lVar15 == 0) {
          puVar22 = puVar20;
        }
        if (puVar22 == (ulonglong *)0x0) goto LAB_1438964a5;
      }
      uVar21 = *puVar22;
      dVar7 = *(double *)(lVar18 + 0x10);
      dVar8 = *(double *)(lVar18 + 8);
      fVar5 = *(float *)(lVar18 + 0x18);
      local_98 = (longlong)(int)puVar22[1] * 0x18 + uVar21;
      if (uVar21 != local_98) {
        piVar23 = (int *)(uVar21 + 0x10);
        do {
          if (((*piVar23 < piVar23[-3]) ||
              (pfVar3 = (float *)((longlong)*piVar23 * 0x20 + -8 + *(longlong *)(piVar23 + -2)),
              *pfVar3 <= fVar5 && fVar5 != *pfVar3)) &&
             (cVar11 = FUN_141d4b580((ulonglong)dVar8 & 0xffffffff,0),
             cVar11 == '\0' || (int)((ulonglong)dVar8 >> 0x20) != 0)) {
            pdVar19 = *(double **)(piVar23 + -2);
            lVar15 = (longlong)*piVar23;
            lVar17 = lVar15 * 0x20;
            pdVar2 = pdVar19 + lVar15 * 4;
            for (; pdVar19 != pdVar2; pdVar19 = pdVar19 + 4) {
              if ((pdVar19[1] == dVar8) && (pdVar19[2] == dVar7)) {
                if (pdVar19 != (double *)0x0) {
                  if (fVar5 < *(float *)(pdVar19 + 3) || fVar5 == *(float *)(pdVar19 + 3))
                  goto LAB_143896745;
                  QueryPerformanceCounter(&local_a8);
                  dVar9 = (double)local_a8 * DAT_1468ac420;
                  *(float *)(pdVar19 + 3) = fVar5;
                  *pdVar19 = dVar9 + 16777216.0;
                  goto LAB_14389670e;
                }
                break;
              }
            }
            iVar13 = *piVar23 + 1;
            *piVar23 = iVar13;
            if (piVar23[1] < iVar13) {
              FUN_140b22e70(piVar23 + -2,lVar15,1);
            }
            lVar15 = *(longlong *)(piVar23 + -2);
            *(undefined8 *)(lVar15 + lVar17) = 0;
            ((undefined8 *)(lVar15 + lVar17))[1] = 0;
            puVar4 = (undefined8 *)(lVar15 + 0x10 + lVar17);
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined8 *)(lVar15 + 0xc + lVar17) = 0;
            *(undefined4 *)(lVar15 + 0x14 + lVar17) = 0;
            lVar15 = *(longlong *)(piVar23 + -2);
            lVar17 = (longlong)*piVar23 * 0x20;
            *(double *)(lVar15 + -0x18 + lVar17) = dVar8;
            *(double *)(lVar15 + -0x10 + lVar17) = dVar7;
            QueryPerformanceCounter(&local_a0);
            dVar9 = (double)local_a0 * DAT_1468ac420;
            *(float *)(lVar15 + -8 + lVar17) = fVar5;
            *(double *)(lVar15 + -0x20 + lVar17) = dVar9 + 16777216.0;
LAB_14389670e:
            local_res10[0] = 0;
            FUN_143889550(*(undefined8 *)(piVar23 + -2),*piVar23,param_1 & 0xff,local_res10);
            if (piVar23[-3] < *piVar23) {
              *piVar23 = *piVar23 + -1;
              FUN_140c05bc0(piVar23 + -2);
            }
          }
LAB_143896745:
          uVar21 = uVar21 + 0x18;
          piVar23 = piVar23 + 6;
        } while (uVar21 != local_98);
      }
      lVar18 = lVar18 + 0x1c;
    } while (lVar18 != local_90);
  }
  *(undefined4 *)(local_80 + 1) = 0;
  if (*(int *)((longlong)local_80 + 0xc) != 0) {
    FUN_140af4af0(local_80,0,0);
  }
  return;
}

