// 14389b9d0  FUN_14389b9d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389b9d0(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  float *pfVar4;
  uint uVar5;
  longlong lVar6;
  double dVar7;
  char cVar8;
  float fVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  float *pfVar23;
  float *pfVar24;
  longlong local_res20;
  int local_d8;
  uint uStack_d4;
  uint uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_a8;
  int iStack_88;
  uint uStack_84;
  uint *local_80;
  uint uStack_78;
  uint uStack_74;
  undefined8 local_70;
  ulonglong local_68;
  
  uVar5 = *(uint *)(param_1 + 0x88);
  puVar1 = (uint *)(param_1 + 0x70);
  local_d8 = 0;
  uStack_d4 = 1;
  uStack_c4 = 0;
  iStack_c0 = 0;
  if (uVar5 != 0) {
    puVar22 = puVar1;
    if (*(uint **)(param_1 + 0x80) != (uint *)0x0) {
      puVar22 = *(uint **)(param_1 + 0x80);
    }
    uVar21 = *puVar22;
    iStack_c0 = 0;
    local_d8 = 0;
    while (uVar21 == 0) {
      local_d8 = local_d8 + 1;
      iStack_c0 = iStack_c0 + 0x20;
      if ((int)(((int)(uVar5 - 1) >> 0x1f & 0x1fU) + (uVar5 - 1)) >> 5 < local_d8)
      goto LAB_14389ba97;
      uVar21 = puVar22[local_d8];
    }
    uStack_d4 = uVar21 & -uVar21;
    uVar11 = (ulonglong)uStack_d4 * 2 | 1;
    lVar12 = 0x3f;
    if (uVar11 != 0) {
      for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
      }
    }
    uStack_c4 = (int)lVar12 + -1 + iStack_c0;
    if ((int)uVar5 < (int)uStack_c4) {
LAB_14389ba97:
      uStack_c4 = uVar5;
    }
  }
  uVar21 = *(uint *)(param_1 + 0x88);
  uStack_78 = 0xffffffff;
  uStack_74 = uStack_c4;
  local_70 = CONCAT44(uStack_bc,iStack_c0);
  uVar17 = -1 << ((byte)uVar21 & 0x1f);
  iVar19 = (int)uVar21 >> 5;
  uVar20 = uVar21 & 0xffffffe0;
  uStack_a8 = CONCAT44(uVar21,uVar17);
  iStack_88 = local_d8;
  uStack_84 = uStack_d4;
  if (uVar21 != uVar5) {
    puVar22 = puVar1;
    if (*(uint **)(param_1 + 0x80) != (uint *)0x0) {
      puVar22 = *(uint **)(param_1 + 0x80);
    }
    uVar17 = puVar22[iVar19] & uVar17;
    while (uVar17 == 0) {
      iVar19 = iVar19 + 1;
      uVar20 = uVar20 + 0x20;
      if ((int)(((int)(uVar5 - 1) >> 0x1f & 0x1fU) + (uVar5 - 1)) >> 5 < iVar19) goto LAB_14389bb5e;
      uVar17 = puVar22[iVar19];
    }
    uVar11 = (ulonglong)(-uVar17 & uVar17) * 2 | 1;
    lVar12 = 0x3f;
    if (uVar11 != 0) {
      for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
      }
    }
    uVar20 = (int)lVar12 + -1 + uVar20;
    uStack_a8 = (ulonglong)uVar20 << 0x20;
    if ((int)uVar5 < (int)uVar20) {
LAB_14389bb5e:
      uStack_a8 = (ulonglong)uVar5 << 0x20;
    }
  }
  local_68 = uStack_a8 >> 0x20;
  local_80 = puVar1;
  while ((uStack_74 != (uint)local_68 || (local_80 != puVar1))) {
    lVar12 = (longlong)(int)uStack_74 * 0x30 + *(longlong *)(param_1 + 0x60);
    QueryPerformanceCounter(&local_res20);
    pfVar23 = *(float **)(lVar12 + 8);
    dVar7 = (double)local_res20 * DAT_1468ac420;
    pfVar4 = pfVar23 + (longlong)*(int *)(lVar12 + 0x10) * 6;
    if (pfVar23 != pfVar4) {
      pfVar24 = pfVar23 + 4;
      do {
        fVar9 = *pfVar24;
        iVar19 = 0;
        if (0 < (int)fVar9) {
          iVar16 = 1;
          lVar12 = 0;
          do {
            lVar6 = *(longlong *)(pfVar24 + -2);
            if ((double)*pfVar23 < (dVar7 + 16777216.0) - *(double *)(lVar6 + lVar12)) {
              if ((int)fVar9 - iVar19 != 1) {
                memmove((longlong)iVar19 * 0x20 + lVar6,(longlong)iVar16 * 0x20 + lVar6);
                fVar9 = *pfVar24;
              }
              *pfVar24 = (float)((int)fVar9 + -1);
              FUN_140c05bc0(pfVar24 + -2);
              fVar9 = *pfVar24;
              iVar19 = iVar19 + -1;
              iVar16 = iVar16 + -1;
              lVar12 = lVar12 + -0x20;
            }
            iVar19 = iVar19 + 1;
            iVar16 = iVar16 + 1;
            lVar12 = lVar12 + 0x20;
          } while (iVar19 < (int)fVar9);
        }
        pfVar23 = pfVar23 + 6;
        pfVar24 = pfVar24 + 6;
      } while (pfVar23 != pfVar4);
    }
    uStack_78 = uStack_78 & ~uStack_84;
    FUN_140a52de0(&iStack_88);
  }
  FUN_1438963d0();
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar5 = *(uint *)(param_1 + 0x88);
    puVar1 = (uint *)(param_1 + 0x70);
    uStack_d4 = 1;
    local_d8 = 0;
    uStack_c4 = 0;
    iStack_c0 = 0;
    if (uVar5 != 0) {
      puVar22 = puVar1;
      if (*(uint **)(param_1 + 0x80) != (uint *)0x0) {
        puVar22 = *(uint **)(param_1 + 0x80);
      }
      uVar21 = *puVar22;
      iStack_c0 = 0;
      local_d8 = 0;
      while (uVar21 == 0) {
        local_d8 = local_d8 + 1;
        iStack_c0 = iStack_c0 + 0x20;
        if ((int)(((int)(uVar5 - 1) >> 0x1f & 0x1fU) + (uVar5 - 1)) >> 5 < local_d8)
        goto LAB_14389bd55;
        uVar21 = puVar22[local_d8];
      }
      uStack_d4 = -uVar21 & uVar21;
      uVar11 = (ulonglong)uStack_d4 * 2 | 1;
      lVar12 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
        }
      }
      uStack_c4 = (int)lVar12 + -1 + iStack_c0;
      if ((int)uVar5 < (int)uStack_c4) {
LAB_14389bd55:
        uStack_c4 = uVar5;
      }
    }
    uStack_a8._4_4_ = *(uint *)(param_1 + 0x88);
    uStack_78 = 0xffffffff;
    uStack_74 = uStack_c4;
    local_70 = CONCAT44(uStack_bc,iStack_c0);
    iVar19 = (int)uStack_a8._4_4_ >> 5;
    uVar21 = uStack_a8._4_4_ & 0xffffffe0;
    iStack_88 = local_d8;
    uStack_84 = uStack_d4;
    local_80 = puVar1;
    if (uStack_a8._4_4_ != uVar5) {
      puVar22 = puVar1;
      if (*(uint **)(param_1 + 0x80) != (uint *)0x0) {
        puVar22 = *(uint **)(param_1 + 0x80);
      }
      uVar17 = puVar22[iVar19] & -1 << ((byte)uStack_a8._4_4_ & 0x1f);
      while (uVar17 == 0) {
        iVar19 = iVar19 + 1;
        uVar21 = uVar21 + 0x20;
        if ((int)(((int)(uVar5 - 1) >> 0x1f & 0x1fU) + (uVar5 - 1)) >> 5 < iVar19)
        goto LAB_14389be1e;
        uVar17 = puVar22[iVar19];
      }
      uVar11 = (ulonglong)(-uVar17 & uVar17) * 2 | 1;
      lVar12 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
        }
      }
      uStack_a8._4_4_ = (int)lVar12 + -1 + uVar21;
      if ((int)uVar5 < (int)uStack_a8._4_4_) {
LAB_14389be1e:
        uStack_a8._4_4_ = uVar5;
      }
    }
    while ((uStack_74 != uStack_a8._4_4_ || (local_80 != puVar1))) {
      plVar13 = (longlong *)((longlong)(int)uStack_74 * 0x30 + *(longlong *)(param_1 + 0x60));
      plVar2 = plVar13 + 3;
      plVar3 = plVar13 + 1;
      cVar8 = FUN_14388a5d0(plVar3,plVar2);
      if (cVar8 == '\0') {
        local_res20 = *plVar13;
        plVar14 = (longlong *)(param_1 + 0x30);
        if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
          plVar14 = *(longlong **)(param_1 + 0x20);
        }
        uVar10 = (**(code **)(*plVar14 + 8))();
        (**(code **)(param_1 + 0x10))(uVar10,&local_res20,plVar3);
        if (plVar2 != plVar3) {
          iVar19 = (int)plVar13[4];
          if (iVar19 != 0) {
            plVar14 = (longlong *)(*plVar2 + 8);
            do {
              if (*plVar14 != 0) {
                FUN_141c537c0();
              }
              plVar14 = plVar14 + 3;
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
          }
          iVar19 = (int)plVar13[2];
          lVar12 = *plVar3;
          *(int *)(plVar13 + 4) = iVar19;
          if ((iVar19 == 0) && (*(int *)((longlong)plVar13 + 0x24) == 0)) {
            *(undefined4 *)((longlong)plVar13 + 0x24) = 0;
          }
          else {
            FUN_140b22d30(plVar2,iVar19);
            puVar15 = (undefined4 *)*plVar2;
            if (iVar19 != 0) {
              puVar18 = (undefined4 *)(lVar12 + 4);
              do {
                *puVar15 = puVar18[-1];
                puVar15[1] = *puVar18;
                *(undefined8 *)(puVar15 + 2) = 0;
                iVar16 = puVar18[3];
                uVar10 = *(undefined8 *)(puVar18 + 1);
                puVar15[4] = iVar16;
                if (iVar16 == 0) {
                  puVar15[5] = 0;
                }
                else {
                  FUN_140ab9dc0(puVar15 + 2,iVar16,0);
                  memcpy(*(undefined8 *)(puVar15 + 2),uVar10);
                }
                puVar15 = puVar15 + 6;
                puVar18 = puVar18 + 6;
                iVar19 = iVar19 + -1;
              } while (iVar19 != 0);
            }
          }
        }
      }
      uStack_78 = uStack_78 & ~uStack_84;
      FUN_140a52de0(&iStack_88);
    }
  }
  return;
}

