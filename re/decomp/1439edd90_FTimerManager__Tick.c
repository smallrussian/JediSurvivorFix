// 1439edd90  FTimerManager::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1439edd90(longlong param_1,float param_2)

{
  int iVar1;
  longlong *plVar2;
  uint *puVar3;
  double *pdVar4;
  double dVar5;
  uint *puVar6;
  undefined8 uVar7;
  double dVar8;
  bool bVar9;
  ulonglong uVar10;
  char cVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  byte *pbVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  uint local_f4;
  int local_f0;
  uint uStack_ec;
  uint *puStack_e8;
  uint local_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  ulonglong local_d0;
  longlong local_c8;
  longlong *local_c0;
  undefined8 uStack_b8;
  uint *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  longlong *local_98;
  int local_90;
  longlong *local_88;
  undefined8 uStack_80;
  uint *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  FUN_141d14940("TimerManager");
  if (*(longlong *)(param_1 + 0x150) != DAT_1468dd9b8) {
    QueryPerformanceCounter(&local_d0);
    uVar16 = 0;
    local_f4 = 0;
    bVar9 = false;
    dVar8 = (double)(longlong)local_d0 * DAT_1468ac420;
    *(double *)(param_1 + 0x140) = (double)param_2 + *(double *)(param_1 + 0x140);
    local_d0 = uVar16;
    if (*(longlong *)(param_1 + 0x158) != 0) {
      local_d0 = FUN_14357a490();
    }
    if (0 < *(int *)(param_1 + 0x48)) {
      plVar2 = (longlong *)(param_1 + 8);
      do {
        uVar10 = local_d0;
        uVar22 = (uint)uVar16;
        plVar14 = (longlong *)(param_1 + 0x40);
        puVar6 = (uint *)*plVar14;
        pbVar20 = (byte *)((ulonglong)(*puVar6 & 0xffffff) * 0x90 + *plVar2);
        if (pbVar20[1] == 4) {
          iVar21 = *(int *)(param_1 + 0x48);
          uVar13 = *(undefined8 *)puVar6;
          iVar25 = iVar21 + -1;
          if (0 < iVar25) {
            iVar25 = 1;
          }
          if (iVar25 != 0) {
            memcpy(puVar6,puVar6 + (longlong)(iVar21 - iVar25) * 2,(longlong)iVar25 << 3);
            iVar21 = *(int *)(param_1 + 0x48);
          }
          iVar21 = iVar21 + -1;
          *(int *)(param_1 + 0x48) = iVar21;
          lVar17 = *plVar14;
          iVar25 = 0;
          if (1 < iVar21) {
            do {
              lVar18 = *plVar2;
              iVar23 = iVar25 * 2 + 1;
              iVar1 = iVar25 * 2 + 2;
              iVar24 = iVar23;
              if ((iVar1 < iVar21) &&
                 (dVar5 = *(double *)
                           (lVar18 + 8 +
                           (ulonglong)(*(uint *)(lVar17 + (longlong)iVar1 * 8) & 0xffffff) * 0x90),
                 pdVar4 = (double *)
                          (lVar18 + 8 +
                          (ulonglong)(*(uint *)(lVar17 + (longlong)iVar23 * 8) & 0xffffff) * 0x90),
                 iVar24 = iVar1, *pdVar4 <= dVar5 && dVar5 != *pdVar4)) {
                iVar24 = iVar23;
              }
              puVar6 = (uint *)(lVar17 + (longlong)iVar24 * 8);
              puVar27 = (uint *)(lVar17 + (longlong)iVar25 * 8);
              dVar5 = *(double *)(lVar18 + 8 + (ulonglong)(*puVar27 & 0xffffff) * 0x90);
              pdVar4 = (double *)(lVar18 + 8 + (ulonglong)(*puVar6 & 0xffffff) * 0x90);
              if (dVar5 < *pdVar4 || dVar5 == *pdVar4) break;
              if (puVar27 != puVar6) {
                uVar7 = *(undefined8 *)puVar27;
                *(undefined8 *)puVar27 = *(undefined8 *)puVar6;
                *(undefined8 *)puVar6 = uVar7;
              }
              iVar25 = iVar24;
            } while (iVar24 * 2 + 1 < iVar21);
          }
          FUN_1439e7d10(param_1,uVar13);
        }
        else {
          if (*(double *)(param_1 + 0x140) <= *(double *)(pbVar20 + 8)) break;
          if ((bVar9) && (uVar22 = uVar22 + 1, local_f4 = uVar22, (int)uVar22 <= DAT_14650dcf4)) {
            uVar13 = FUN_141d23170();
            FUN_1439d57c0(uVar13,pbVar20);
          }
          if (uVar10 == 0) {
            uVar12 = 0xffffffff;
          }
          else {
            uVar12 = FUN_143a32800(uVar10,pbVar20[0x80]);
          }
          FUN_143a268a0(&local_f0,uVar12,uVar10);
          local_90 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x3c);
          local_98 = plVar2;
          FUN_1439cc8f0(plVar14,param_1 + 0x148,&local_98,0);
          pbVar20[1] = 3;
          if ((*pbVar20 & 1) == 0) {
            iVar25 = 1;
LAB_1439ee086:
            iVar21 = 0;
            while( true ) {
              if (((*(int *)(pbVar20 + 0x18) == 0) ||
                  (*(longlong **)(pbVar20 + 0x10) == (longlong *)0x0)) ||
                 (cVar11 = (**(code **)(**(longlong **)(pbVar20 + 0x10) + 0x30))(), cVar11 == '\0'))
              {
                cVar11 = FUN_141d4b580(*(undefined4 *)(pbVar20 + 0x28),0);
                if (((*(int *)(pbVar20 + 0x2c) == 0 && cVar11 != '\0') ||
                    (lVar17 = FUN_141f51800(pbVar20 + 0x20), lVar17 == 0)) ||
                   (lVar17 = FUN_141f36830(lVar17,*(undefined8 *)(pbVar20 + 0x28)), lVar17 == 0)) {
                  if (*(longlong *)(pbVar20 + 0x30) != 0) {
                    pbVar15 = pbVar20 + 0x50;
                    if (*(byte **)(pbVar20 + 0x40) != (byte *)0x0) {
                      pbVar15 = *(byte **)(pbVar20 + 0x40);
                    }
                    uVar13 = (**(code **)(*(longlong *)pbVar15 + 8))();
                    (**(code **)(pbVar20 + 0x30))(uVar13);
                  }
                }
                else {
                  plVar14 = (longlong *)FUN_141f51800(pbVar20 + 0x20);
                  uVar13 = FUN_141f36840(plVar14,*(undefined8 *)(pbVar20 + 0x28));
                  (**(code **)(*plVar14 + 0x220))(plVar14,uVar13,0);
                }
              }
              else if (*(int *)(pbVar20 + 0x18) == 0) {
                (**(code **)(_DAT_00000000 + 0x48))();
              }
              else {
                (**(code **)(**(longlong **)(pbVar20 + 0x10) + 0x48))();
              }
              lVar17 = *(longlong *)(param_1 + 0x148);
              uVar22 = local_f4;
              if (lVar17 == 0) break;
              uVar19 = (uint)lVar17 & 0xffffff;
              if (*(int *)(param_1 + 0x10) <= (int)uVar19) break;
              lVar18 = param_1 + 0x18;
              if (*(longlong *)(param_1 + 0x28) != 0) {
                lVar18 = *(longlong *)(param_1 + 0x28);
              }
              if ((((*(uint *)(lVar18 + (ulonglong)(uVar19 >> 5) * 4) >> ((uint)lVar17 & 0x1f) & 1)
                    == 0) ||
                  (pbVar20 = (byte *)((ulonglong)uVar19 * 0x90 + *plVar2),
                  *(longlong *)(pbVar20 + 0x70) != lVar17)) || (pbVar20[1] == 4)) break;
              if ((pbVar20[1] != 3) || (iVar21 = iVar21 + 1, iVar25 <= iVar21)) goto LAB_1439ee1c3;
            }
            pbVar20 = (byte *)0x0;
          }
          else {
            iVar25 = (int)((*(double *)(param_1 + 0x140) - *(double *)(pbVar20 + 8)) /
                          (double)*(float *)(pbVar20 + 4)) + 1;
            if (0 < iVar25) goto LAB_1439ee086;
          }
LAB_1439ee1c3:
          plVar14 = (longlong *)(param_1 + 0x40);
          if ((DAT_146a6b6c0 <= 0.0) ||
             ((bVar9 || (QueryPerformanceCounter(&local_c8),
                        ((double)local_c8 * DAT_1468ac420 - dVar8) * 1000.0 < (double)DAT_146a6b6c0)
              ))) {
            if (pbVar20 != (byte *)0x0) goto LAB_1439ee23d;
          }
          else {
            local_f4 = uVar22 + 1;
            bVar9 = true;
            if (pbVar20 != (byte *)0x0) {
              uVar13 = FUN_141d23170();
              FUN_1439d57c0(uVar13,pbVar20);
LAB_1439ee23d:
              if (((*pbVar20 & 1) == 0) ||
                 (((*pbVar20 & 2) != 0 && (cVar11 = FUN_1439e4de0(pbVar20 + 0x10), cVar11 == '\0')))
                 ) {
                FUN_1439e7d10(param_1,*(undefined8 *)(param_1 + 0x148));
              }
              else {
                pbVar20[1] = 1;
                *(double *)(pbVar20 + 8) =
                     (double)((float)iVar25 * *(float *)(pbVar20 + 4)) + *(double *)(pbVar20 + 8);
                iVar25 = *(int *)(param_1 + 0x48);
                *(int *)(param_1 + 0x48) = iVar25 + 1;
                if (*(int *)(param_1 + 0x4c) < iVar25 + 1) {
                  FUN_140a5bb30(plVar14,iVar25,1);
                }
                *(undefined8 *)(*plVar14 + (longlong)iVar25 * 8) = *(undefined8 *)(param_1 + 0x148);
                lVar17 = *plVar14;
                iVar25 = *(int *)(param_1 + 0x48) + -1;
                while (0 < iVar25) {
                  lVar18 = (longlong)iVar25;
                  iVar25 = (iVar25 + -1) / 2;
                  puVar6 = (uint *)(lVar17 + lVar18 * 8);
                  puVar27 = (uint *)(lVar17 + (longlong)iVar25 * 8);
                  dVar5 = *(double *)(*plVar2 + 8 + (ulonglong)(*puVar27 & 0xffffff) * 0x90);
                  pdVar4 = (double *)
                           (*plVar2 + 8 +
                           (ulonglong)(*(uint *)(lVar17 + lVar18 * 8) & 0xffffff) * 0x90);
                  if (dVar5 < *pdVar4 || dVar5 == *pdVar4) break;
                  if (puVar6 != puVar27) {
                    uVar13 = *(undefined8 *)puVar6;
                    *(undefined8 *)puVar6 = *(undefined8 *)puVar27;
                    *(undefined8 *)puVar27 = uVar13;
                  }
                }
              }
              *(undefined8 *)(param_1 + 0x148) = 0;
            }
          }
          FUN_143a27b80(&local_f0);
        }
        uVar16 = (ulonglong)local_f4;
      } while (0 < *(int *)(param_1 + 0x48));
    }
    *(longlong *)(param_1 + 0x150) = DAT_1468dd9b8;
    if (0 < *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xd4)) {
      plVar2 = (longlong *)(param_1 + 0xa0);
      uStack_ec = 1;
      uVar22 = *(uint *)(param_1 + 200);
      puVar6 = (uint *)(param_1 + 0xb0);
      local_f0 = 0;
      uStack_dc = 0;
      iStack_d8 = 0;
      if (uVar22 != 0) {
        puVar27 = puVar6;
        if (*(uint **)(param_1 + 0xc0) != (uint *)0x0) {
          puVar27 = *(uint **)(param_1 + 0xc0);
        }
        uVar19 = *puVar27;
        local_f0 = 0;
        iStack_d8 = 0;
        while (uVar19 == 0) {
          local_f0 = local_f0 + 1;
          iStack_d8 = iStack_d8 + 0x20;
          if ((int)(((int)(uVar22 - 1) >> 0x1f & 0x1fU) + (uVar22 - 1)) >> 5 < local_f0)
          goto LAB_1439ee44a;
          uVar19 = puVar27[local_f0];
        }
        uStack_ec = -uVar19 & uVar19;
        uVar16 = (ulonglong)uStack_ec * 2 | 1;
        lVar17 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar17 == 0; lVar17 = lVar17 + -1) {
          }
        }
        uStack_dc = (int)lVar17 + -1 + iStack_d8;
        if ((int)uVar22 < (int)uStack_dc) {
LAB_1439ee44a:
          uStack_dc = uVar22;
        }
      }
      uVar19 = *(uint *)(param_1 + 200);
      uStack_a8 = CONCAT44(uStack_dc,0xffffffff);
      local_a0 = CONCAT44(uStack_d4,iStack_d8);
      uStack_b8 = CONCAT44(uStack_ec,local_f0);
      local_e0 = -1 << ((byte)uVar19 & 0x1f);
      iVar25 = (int)uVar19 >> 5;
      uVar26 = uVar19 & 0xffffffe0;
      puStack_e8 = puVar6;
      uStack_dc = uVar19;
      local_c0 = plVar2;
      local_b0 = puVar6;
      local_88 = plVar2;
      uStack_80 = uStack_b8;
      puStack_78 = puVar6;
      uStack_70 = uStack_a8;
      uStack_68 = local_a0;
      if (uVar19 != uVar22) {
        puVar27 = puVar6;
        if (*(uint **)(param_1 + 0xc0) != (uint *)0x0) {
          puVar27 = *(uint **)(param_1 + 0xc0);
        }
        uVar19 = puVar27[iVar25] & local_e0;
        while (uVar19 == 0) {
          iVar25 = iVar25 + 1;
          uVar26 = uVar26 + 0x20;
          if ((int)(((int)(uVar22 - 1) >> 0x1f & 0x1fU) + (uVar22 - 1)) >> 5 < iVar25)
          goto LAB_1439ee520;
          local_e0 = 0xffffffff;
          uVar19 = puVar27[iVar25];
        }
        uVar16 = (ulonglong)(-uVar19 & uVar19) * 2 | 1;
        lVar17 = 0x3f;
        if (uVar16 != 0) {
          for (; uVar16 >> lVar17 == 0; lVar17 = lVar17 + -1) {
          }
        }
        uStack_dc = (int)lVar17 + -1 + uVar26;
        uVar19 = uStack_dc;
        if ((int)uVar22 < (int)uStack_dc) {
LAB_1439ee520:
          uStack_dc = uVar22;
          uVar19 = uVar22;
        }
      }
      while( true ) {
        if (((uStack_a8._4_4_ == uVar19) && (local_b0 == puVar6)) && (local_c0 == plVar2)) break;
        dVar8 = *(double *)(param_1 + 0x140);
        uVar13 = *(undefined8 *)(*local_c0 + (longlong)(int)uStack_a8._4_4_ * 0x10);
        lVar17 = (ulonglong)((uint)uVar13 & 0xffffff) * 0x90 + *(longlong *)(param_1 + 8);
        *(undefined1 *)(lVar17 + 1) = 1;
        *(double *)(lVar17 + 8) = dVar8 + *(double *)(lVar17 + 8);
        iVar25 = *(int *)(param_1 + 0x48);
        iVar21 = iVar25 + 1;
        *(int *)(param_1 + 0x48) = iVar21;
        if (*(int *)(param_1 + 0x4c) < iVar21) {
          FUN_140a5bb30(param_1 + 0x40);
        }
        *(undefined8 *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar25 * 8) = uVar13;
        lVar17 = *(longlong *)(param_1 + 0x40);
        iVar25 = *(int *)(param_1 + 0x48) + -1;
        while (0 < iVar25) {
          lVar18 = (longlong)iVar25;
          iVar25 = (iVar25 + -1) / 2;
          puVar27 = (uint *)(lVar17 + lVar18 * 8);
          puVar3 = (uint *)(lVar17 + (longlong)iVar25 * 8);
          dVar8 = *(double *)
                   (*(longlong *)(param_1 + 8) + 8 + (ulonglong)(*puVar3 & 0xffffff) * 0x90);
          pdVar4 = (double *)
                   (*(longlong *)(param_1 + 8) + 8 +
                   (ulonglong)(*(uint *)(lVar17 + lVar18 * 8) & 0xffffff) * 0x90);
          if (dVar8 < *pdVar4 || dVar8 == *pdVar4) break;
          if (puVar27 != puVar3) {
            uVar13 = *(undefined8 *)puVar27;
            *(undefined8 *)puVar27 = *(undefined8 *)puVar3;
            *(undefined8 *)puVar3 = uVar13;
          }
        }
        uStack_a8 = CONCAT44(uStack_a8._4_4_,(uint)uStack_a8 & ~uStack_b8._4_4_);
        FUN_140a52de0(&uStack_b8);
      }
      if (*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0xd4)) {
        FUN_140afb460(plVar2);
        *(undefined4 *)(param_1 + 0xa8) = 0;
        if (*(int *)(param_1 + 0xac) < 0) {
          FUN_140a5c200(plVar2,0,0);
        }
        *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 200) = 0;
      }
    }
  }
  FUN_141d1a9b0("TimerManager");
  return;
}

