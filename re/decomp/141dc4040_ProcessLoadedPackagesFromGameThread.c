// 141dc4040  ProcessLoadedPackagesFromGameThread  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ProcessLoadedPackagesFromGameThread
               (longlong param_1,longlong param_2,undefined1 *param_3,int param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  longlong lVar21;
  longlong *plVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  double dVar28;
  double dVar29;
  undefined1 auStack_168 [32];
  byte local_148;
  uint local_144;
  int local_140;
  longlong local_138;
  longlong *local_130;
  longlong local_128;
  longlong *local_120;
  undefined8 local_118;
  int local_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8 [2];
  longlong local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  longlong local_98;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  int local_84;
  longlong local_78;
  undefined4 local_70;
  ulonglong local_68;
  
  local_68 = DAT_14675c458 ^ (ulonglong)auStack_168;
  local_144 = *(uint *)(param_1 + 0x800680);
  local_140 = 2;
  local_138 = param_2;
  local_128 = param_1;
  local_110 = param_4;
  local_e0 = param_3;
  if ((*(char *)(param_1 + 0x35) != '\0') && (DAT_1464b4c9c == 5)) {
    plVar11 = (longlong *)FUN_141c09500();
    cVar6 = (**(code **)(*plVar11 + 0x20))(plVar11,5);
    if (cVar6 == '\0') {
      plVar11 = (longlong *)FUN_141c09500();
      (**(code **)(*plVar11 + 0x30))(plVar11,5);
      cVar6 = FUN_141dc0d20(param_2,L"ProcessLoadedPackagesFromGameThread",0);
      if (cVar6 != '\0') goto LAB_141dc4da3;
    }
  }
  local_b8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80;
  local_88 = 0xffffffff;
  local_84 = 0;
  local_78 = 0;
  local_70 = 0;
  do {
    do {
      if (*(char *)(param_2 + 0x39) != '\0') {
        QueryPerformanceCounter(&local_108);
        dVar2 = *(double *)(param_2 + 0x48);
        dVar3 = *(double *)(param_2 + 0x40);
        dVar28 = (double)local_108 * DAT_1468ac420 + 16777216.0;
        dVar29 = dVar28 - dVar2;
        if ((((dVar3 < dVar29) && (DAT_146912e18 != 0)) && (DAT_1464c41b8 != dVar2)) &&
           (((double)DAT_1464c3fac < dVar29 && ((double)((float)dVar3 * _DAT_1464c3fa8) < dVar29))))
        {
          DAT_1464c41b8 = dVar2;
          *(double *)(param_2 + 0x50) = dVar28;
          goto LAB_141dc4d01;
        }
        *(double *)(param_2 + 0x50) = dVar28;
        if (dVar3 < dVar29) goto LAB_141dc4d01;
      }
      if (*(int *)(DAT_146913600 + 8) != 0) goto LAB_141dc4d01;
      bVar7 = FUN_141dc3880(param_1 + 0x400648,param_2);
      uVar8 = (uint)bVar7;
      lVar18 = param_1;
      if ((*(int *)(param_1 + 0xa0) != 0) &&
         (FUN_142dd4bb0(CONCAT31((int3)((uint)*(int *)(param_1 + 0xa0) >> 8),
                                 *(char *)(param_2 + 0x3a) == '\0')), lVar17 = local_128,
         0 < *(int *)(param_1 + 0xa0))) {
        plVar11 = (longlong *)(param_1 + 0x98);
        do {
          lVar21 = *(longlong *)*plVar11;
          plVar22 = *(longlong **)(lVar21 + 0x178);
          lVar18 = lVar17;
          if ((plVar22 != (longlong *)0x0) &&
             (cVar6 = (**(code **)(*plVar22 + 0x20))(plVar22,0,1), param_2 = local_138,
             cVar6 == '\0')) break;
          uVar8 = 1;
          if (*(longlong *)(lVar21 + 0x178) != 0) {
            FUN_141c326f0();
            *(undefined8 *)(lVar21 + 0x178) = 0;
          }
          *(undefined1 *)(lVar21 + 0xe8) = 10;
          iVar25 = *(int *)(lVar17 + 0x90);
          *(int *)(lVar17 + 0x90) = iVar25 + 1;
          if (*(int *)(lVar17 + 0x94) < iVar25 + 1) {
            FUN_140a5bb30(lVar17 + 0x88,iVar25,1);
          }
          *(longlong *)(*(longlong *)(lVar17 + 0x88) + (longlong)iVar25 * 8) = lVar21;
          iVar25 = *(int *)(param_1 + 0xa0);
          if (iVar25 + -1 != 0) {
            memmove(*plVar11,*plVar11 + 8,(longlong)(iVar25 + -1) << 3);
            iVar25 = *(int *)(param_1 + 0xa0);
          }
          *(int *)(param_1 + 0xa0) = iVar25 + -1;
          FUN_140af46a0(plVar11);
          param_2 = local_138;
        } while (0 < *(int *)(lVar17 + 0xa0));
      }
      if (*(char *)(param_2 + 0x39) != '\0') {
        QueryPerformanceCounter(&local_100);
        dVar2 = *(double *)(param_2 + 0x48);
        dVar3 = *(double *)(param_2 + 0x40);
        dVar28 = (double)local_100 * DAT_1468ac420 + 16777216.0;
        dVar29 = dVar28 - dVar2;
        if ((((dVar3 < dVar29) && (DAT_146912e18 != 0)) && (DAT_1464c41b8 != dVar2)) &&
           (((double)DAT_1464c3fac < dVar29 && ((double)((float)dVar3 * _DAT_1464c3fa8) < dVar29))))
        {
          DAT_1464c41b8 = dVar2;
          *(double *)(param_2 + 0x50) = dVar28;
          goto LAB_141dc4d01;
        }
        *(double *)(param_2 + 0x50) = dVar28;
        if (dVar3 < dVar29) goto LAB_141dc4d01;
      }
      if (*(int *)(DAT_146913600 + 8) != 0) goto LAB_141dc4d01;
      local_144 = uVar8;
      if (0 < *(int *)(lVar18 + 0x90)) {
        local_144 = 1;
        do {
          iVar25 = 0;
          if (*(char *)(param_2 + 0x39) != '\0') {
            QueryPerformanceCounter(&local_f8);
            dVar2 = *(double *)(param_2 + 0x48);
            dVar3 = *(double *)(param_2 + 0x40);
            dVar28 = (double)local_f8 * DAT_1468ac420 + 16777216.0;
            dVar29 = dVar28 - dVar2;
            if (((dVar29 <= dVar3) || (DAT_146912e18 == 0)) ||
               ((DAT_1464c41b8 == dVar2 ||
                ((dVar29 <= (double)DAT_1464c3fac ||
                 (dVar29 <= (double)((float)dVar3 * _DAT_1464c3fa8))))))) {
              *(double *)(param_2 + 0x50) = dVar28;
              if (dVar29 <= dVar3) goto LAB_141dc4475;
            }
            else {
              DAT_1464c41b8 = dVar2;
              *(double *)(param_2 + 0x50) = dVar28;
            }
LAB_141dc48ba:
            local_140 = 0;
            break;
          }
LAB_141dc4475:
          if (*(int *)(DAT_146913600 + 8) != 0) goto LAB_141dc48ba;
          local_130 = (longlong *)(lVar18 + 0x88);
          bVar27 = false;
          lVar17 = *(longlong *)*local_130;
          *(undefined1 *)(lVar17 + 0xe8) = 0xb;
          local_120 = (longlong *)0x0;
          local_118 = 0;
          if (0 < *(int *)(lVar17 + 0x48)) {
            lVar23 = 0;
            lVar21 = lVar23;
            do {
              lVar18 = *(longlong *)(lVar17 + 0x70);
              if ((*(char *)(lVar21 + lVar18 + 0x19) == '\0' &&
                   *(char *)(lVar21 + lVar18 + 0x18) == '\0') &&
                 (lVar18 = *(longlong *)(lVar21 + lVar18), lVar18 != 0)) {
                lVar12 = FUN_141dd53c0();
                if ((*(int *)(*(longlong *)(lVar18 + 0x10) + 0x38) < *(int *)(lVar12 + 0x38)) ||
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(lVar18 + 0x10) + 0x30) +
                     (longlong)*(int *)(lVar12 + 0x38) * 8) != lVar12 + 0x30)) {
                  lVar12 = lVar18;
                  if ((*(uint *)(lVar18 + 8) >> 4 & 1) != 0) goto LAB_141dc45f4;
                }
                else {
                  lVar12 = *(longlong *)(lVar18 + 0x120);
                  if (lVar12 == 0) {
                    FUN_141f51da0(lVar18,local_c8,0,0);
                    FUN_141ce4670("Unknown",0x11c7,
                                  L"EDL did not create the CDO for %s before it finished loading.");
                    if (local_c8[0] != 0) {
                      FUN_141c537c0();
                    }
                    FUN_141ce6870();
                  }
                  uVar8 = *(uint *)(lVar12 + 0xc);
                  lVar18 = lVar23;
                  if ((int)uVar8 < DAT_146915e84) {
                    uVar15 = uVar8 & 0xffff;
                    if ((int)uVar8 < 0) {
                      uVar8 = uVar8 + 0xffff;
                      uVar15 = uVar15 - 0x10000;
                    }
                    lVar18 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar8 >> 0x10) * 8) +
                             (longlong)(int)uVar15 * 0x18;
                  }
                  uVar8 = *(uint *)(lVar18 + 8);
                  while ((uVar8 >> 0x1b & 1) != 0) {
                    LOCK();
                    bVar26 = uVar8 == *(uint *)(lVar18 + 8);
                    if (bVar26) {
                      *(uint *)(lVar18 + 8) = uVar8 & 0xf7ffffff;
                    }
                    UNLOCK();
                    if (bVar26) break;
                    uVar8 = *(uint *)(lVar18 + 8);
                  }
                  if (lVar12 != 0) {
LAB_141dc45f4:
                    FUN_141ef9a90(lVar12,&local_120);
                    lVar12 = local_118;
                    lVar18 = DAT_146915e70;
                    iVar9 = DAT_146915e84;
                    for (plVar11 = local_120; plVar11 != local_120 + (int)local_118;
                        plVar11 = plVar11 + 1) {
                      if (*plVar11 != 0) {
                        uVar8 = *(uint *)(*plVar11 + 0xc);
                        lVar16 = lVar23;
                        if ((int)uVar8 < iVar9) {
                          uVar14 = uVar8 & 0xffff;
                          uVar15 = uVar8;
                          if ((int)uVar8 < 0) {
                            uVar15 = uVar8 + 0xffff;
                            uVar14 = uVar14 - 0x10000;
                          }
                          lVar16 = *(longlong *)(lVar18 + (longlong)((int)uVar15 >> 0x10) * 8) +
                                   (longlong)(int)uVar14 * 0x18;
                        }
                        if ((*(uint *)(lVar16 + 8) >> 0x1b & 1) != 0) {
                          lVar16 = lVar23;
                          if ((int)uVar8 < iVar9) {
                            uVar15 = uVar8 & 0xffff;
                            if ((int)uVar8 < 0) {
                              uVar8 = uVar8 + 0xffff;
                              uVar15 = uVar15 - 0x10000;
                            }
                            lVar16 = *(longlong *)(lVar18 + (longlong)((int)uVar8 >> 0x10) * 8) +
                                     (longlong)(int)uVar15 * 0x18;
                          }
                          uVar8 = *(uint *)(lVar16 + 8);
                          while ((uVar8 >> 0x1b & 1) != 0) {
                            LOCK();
                            bVar26 = uVar8 == *(uint *)(lVar16 + 8);
                            if (bVar26) {
                              *(uint *)(lVar16 + 8) = uVar8 & 0xf7ffffff;
                            }
                            UNLOCK();
                            lVar18 = DAT_146915e70;
                            iVar9 = DAT_146915e84;
                            if (bVar26) break;
                            uVar8 = *(uint *)(lVar16 + 8);
                          }
                        }
                      }
                    }
                    uVar8 = local_118._4_4_;
                    local_118 = (ulonglong)local_118._4_4_ << 0x20;
                    if ((lVar12 < 0) && (uVar8 != 0)) {
                      TArray<8_byte>__ResizeTo(&local_120,0,0);
                    }
                  }
                }
              }
              iVar25 = iVar25 + 1;
              lVar21 = lVar21 + 0x20;
              lVar18 = local_128;
            } while (iVar25 < *(int *)(lVar17 + 0x48));
          }
          plVar11 = local_130;
          FUN_141dbde50(lVar17);
          if ((*(char *)(lVar17 + 0xe9) == '\0') && (cVar6 = FUN_141f4a900(), cVar6 != '\0')) {
            puVar13 = *(undefined8 **)(lVar17 + 0x70);
            puVar20 = puVar13 + (longlong)*(int *)(lVar17 + 0x78) * 4;
            for (; puVar13 != puVar20; puVar13 = puVar13 + 4) {
              if ((*(char *)((longlong)puVar13 + 0x19) == '\0' && *(char *)(puVar13 + 3) == '\0') &&
                 (cVar6 = (**(code **)(*(longlong *)*puVar13 + 0x18))(), cVar6 != '\0')) {
                bVar27 = true;
                break;
              }
            }
          }
          LOCK();
          DAT_1464c5390 = DAT_1464c5390 + 1;
          UNLOCK();
          LOCK();
          DAT_1464c44f0 = DAT_1464c44f0 + 1;
          UNLOCK();
          lVar21 = lVar18 + 0xe0;
          EnterCriticalSection(lVar21);
          local_f0 = *(longlong *)(lVar17 + 0x20);
          if (local_f0 == 0) {
            local_f0 = *(longlong *)(lVar17 + 0x18);
          }
          FUN_141dc5b90(lVar18 + 0x108,&local_f0);
          if (*(char *)(lVar17 + 0xe9) == '\0') {
            FUN_141db89c0(lVar17);
          }
          if (lVar21 != 0) {
            LeaveCriticalSection(lVar21);
          }
          iVar25 = (int)plVar11[1];
          if (iVar25 + -1 != 0) {
            memmove(*plVar11,*plVar11 + 8,(longlong)(iVar25 + -1) << 3);
            iVar25 = (int)plVar11[1];
          }
          *(int *)(plVar11 + 1) = iVar25 + -1;
          FUN_140af46a0(plVar11);
          FUN_141db8330(lVar17,*(char *)(lVar17 + 0xe9) == '\0');
          if (bVar27) {
            *(undefined1 *)(lVar17 + 0xe8) = 0xc;
            LOCK();
            DAT_14691366c = DAT_14691366c + 1;
            UNLOCK();
          }
          else {
            *(undefined1 *)(lVar17 + 0xe8) = 0xd;
          }
          iVar25 = *(int *)(lVar18 + 0xb0);
          *(int *)(lVar18 + 0xb0) = iVar25 + 1;
          if (*(int *)(lVar18 + 0xb4) < iVar25 + 1) {
            FUN_140a5bb30(lVar18 + 0xa8,iVar25,1);
          }
          *(longlong *)(*(longlong *)(lVar18 + 0xa8) + (longlong)iVar25 * 8) = lVar17;
          FUN_141dc2690(lVar17);
          if (local_120 != (longlong *)0x0) {
            FUN_141c537c0();
          }
          param_2 = local_138;
        } while (0 < *(int *)(lVar18 + 0x90));
      }
      plVar11 = (longlong *)(lVar18 + 0xd0);
      uVar19 = (ulonglong)*(int *)(lVar18 + 0xd8);
      bVar7 = 0 < *(int *)(lVar18 + 0xd8) | (byte)local_144;
      lVar17 = *plVar11;
      lVar21 = uVar19 * 0x10 + lVar17;
      local_148 = bVar7;
      if (lVar17 != lVar21) {
        do {
          if (((int)(*(longlong **)(lVar17 + 8))[1] != 0) &&
             (plVar22 = (longlong *)**(longlong **)(lVar17 + 8), plVar22 != (longlong *)0x0)) {
            (**(code **)(*plVar22 + 0x50))(plVar22,lVar17,0);
          }
          lVar17 = lVar17 + 0x10;
        } while (lVar17 != lVar21);
        uVar19 = (ulonglong)*(uint *)(lVar18 + 0xd8);
      }
      if ((int)uVar19 != 0) {
        plVar22 = (longlong *)(*plVar11 + 8);
        do {
          plVar5 = (longlong *)*plVar22;
          if (plVar5 != (longlong *)0x0) {
            if (((int)plVar5[1] != 0) &&
               (puVar13 = (undefined8 *)*plVar5, puVar13 != (undefined8 *)0x0)) {
              (**(code **)*puVar13)(puVar13,0);
              if (*plVar5 != 0) {
                lVar17 = FUN_141c60f60(*plVar5,0);
                *plVar5 = lVar17;
              }
              *(undefined4 *)(plVar5 + 1) = 0;
            }
            if (*plVar5 != 0) {
              FUN_141c537c0();
            }
            thunk_FUN_141c537c0(plVar5);
          }
          plVar22 = plVar22 + 2;
          uVar8 = (int)uVar19 - 1;
          uVar19 = (ulonglong)uVar8;
          bVar7 = local_148;
        } while (uVar8 != 0);
      }
      *(undefined4 *)(lVar18 + 0xd8) = 0;
      if (*(int *)(lVar18 + 0xdc) != 0) {
        FUN_140a5c200(plVar11,0);
      }
      local_144 = (uint)bVar7;
      if (0 < *(int *)(local_128 + 0xb0)) {
        local_144 = 1;
      }
      uVar19 = 0;
      param_1 = local_128;
      if (0 < *(int *)(local_128 + 0xb0)) {
        plVar11 = (longlong *)(local_128 + 0xa8);
        uVar24 = uVar19;
        local_130 = plVar11;
        do {
          iVar25 = (int)uVar19;
          lVar18 = *(longlong *)(*plVar11 + uVar24);
          if (*(char *)(lVar18 + 0xe8) == '\f') {
            if ((int)local_b0 != local_84) {
              FUN_140afb460(&local_b8);
              lVar17 = local_b0;
              uVar8 = local_b0._4_4_;
              local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
              if ((lVar17 < 0) && (uVar8 != 0)) {
                FUN_140a5c200(&local_b8,0,0);
              }
              local_88 = 0xffffffff;
              local_84 = 0;
              local_90 = 0;
            }
            local_e8 = 0;
            cVar6 = _AsyncLoading2_game_thread_package_processing_step(lVar18);
            if (cVar6 == '\0') {
              lVar18 = *(longlong *)(lVar18 + 0xb0) + 0xe0;
              EnterCriticalSection(lVar18);
              plVar11 = local_130;
              if (lVar18 != 0) {
                LeaveCriticalSection(lVar18);
                plVar11 = local_130;
              }
            }
            else {
              iVar9 = FUN_141db9b00(lVar18);
              if (iVar9 == 2) {
                *(undefined1 *)(lVar18 + 0xe8) = 0xd;
                goto LAB_141dc4aa7;
              }
              local_140 = 0;
            }
          }
          else {
LAB_141dc4aa7:
            *(undefined1 *)(lVar18 + 0xe8) = 0xe;
            iVar9 = (int)plVar11[1];
            iVar10 = (iVar9 - iVar25) + -1;
            if (0 < iVar10) {
              iVar10 = 1;
            }
            if (iVar10 != 0) {
              memcpy(*plVar11 + (longlong)iVar25 * 8,*plVar11 + (longlong)(iVar9 - iVar10) * 8);
              iVar9 = (int)plVar11[1];
            }
            *(int *)(plVar11 + 1) = iVar9 + -1;
            FUN_140af46a0(plVar11);
            plVar22 = *(longlong **)(lVar18 + 0x80);
            iVar25 = iVar25 + -1;
            uVar24 = uVar24 - 8;
            plVar11 = plVar22 + *(int *)(lVar18 + 0x88);
            if (plVar22 != plVar11) {
              do {
                lVar17 = *plVar22;
                LOCK();
                piVar1 = (int *)(lVar17 + 0xd0);
                iVar9 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar9 == 1) {
                  lVar21 = *(longlong *)(lVar17 + 0xb0);
                  puVar13 = (undefined8 *)FUN_141aeba70(0x10);
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0;
                    puVar13[1] = lVar17;
                    LOCK();
                    puVar20 = (undefined8 *)(lVar21 + 0xc0);
                    puVar4 = (undefined8 *)*puVar20;
                    *puVar20 = puVar13;
                    UNLOCK();
                    LOCK();
                    *puVar4 = puVar13;
                    UNLOCK();
                  }
                  FUN_141dd8f30(lVar21 + 0x5d8);
                }
                plVar22 = plVar22 + 1;
              } while (plVar22 != plVar11);
              plVar22 = *(longlong **)(lVar18 + 0x80);
              param_1 = local_128;
            }
            uStack_d0 = 0;
            local_d8._0_4_ = SUB84(plVar22,0);
            local_d8._4_4_ = (undefined4)((ulonglong)plVar22 >> 0x20);
            *(undefined4 *)(lVar18 + 0x80) = (undefined4)local_d8;
            *(undefined4 *)(lVar18 + 0x84) = local_d8._4_4_;
            *(undefined4 *)(lVar18 + 0x88) = 0;
            *(undefined4 *)(lVar18 + 0x8c) = uStack_cc;
            LOCK();
            piVar1 = (int *)(lVar18 + 0xd0);
            iVar9 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            plVar11 = local_130;
            local_d8 = plVar22;
            if (iVar9 == 1) {
              lVar17 = *(longlong *)(lVar18 + 0xb0);
              puVar13 = (undefined8 *)FUN_141aeba70(0x10);
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0;
                puVar13[1] = lVar18;
                LOCK();
                puVar20 = (undefined8 *)(lVar17 + 0xc0);
                puVar4 = (undefined8 *)*puVar20;
                *puVar20 = puVar13;
                UNLOCK();
                LOCK();
                *puVar4 = puVar13;
                UNLOCK();
              }
              FUN_141dd8f30(lVar17 + 0x5d8);
              plVar11 = local_130;
            }
          }
          uVar19 = (ulonglong)(iVar25 + 1U);
          uVar24 = uVar24 + 8;
        } while ((int)(iVar25 + 1U) < *(int *)(param_1 + 0xb0));
      }
      iVar25 = local_110;
      if ((char)local_144 == '\0') goto LAB_141dc4ca5;
      uVar19 = (ulonglong)local_110;
      *local_e0 = 1;
      param_2 = local_138;
    } while (local_110 == -1);
    lVar18 = param_1 + 0x1c8;
    EnterCriticalSection(lVar18);
    if (*(int *)(param_1 + 0x180) != *(int *)(param_1 + 0x1ac)) {
      lVar17 = param_1 + 0x1b0;
      if (*(longlong *)(param_1 + 0x1b8) != 0) {
        lVar17 = *(longlong *)(param_1 + 0x1b8);
      }
      iVar9 = *(int *)(lVar17 + ((longlong)*(int *)(param_1 + 0x1c0) - 1U & uVar19) * 4);
      if (iVar9 != -1) {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x178) + (longlong)iVar9 * 0xc) == iVar25)
          goto LAB_141dc4c8e;
          iVar9 = *(int *)(*(longlong *)(param_1 + 0x178) + 4 + (longlong)iVar9 * 0xc);
        } while (iVar9 != -1);
      }
    }
    iVar9 = -1;
LAB_141dc4c8e:
    if (lVar18 != 0) {
      LeaveCriticalSection(lVar18);
    }
    param_2 = local_138;
  } while (iVar9 != -1);
LAB_141dc4ca5:
  if (((local_140 == 2) && (*(int *)(param_1 + 0xb0) == 0)) && (0 < *(int *)(local_138 + 0x18))) {
    FUN_141dc3c70(local_138);
  }
LAB_141dc4d01:
  local_70 = 0;
  if (local_78 != 0) {
    FUN_141c537c0();
  }
  bVar27 = local_b0._4_4_ != 0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  if (bVar27) {
    FUN_140a5c200(&local_b8,0,0);
  }
  local_84 = 0;
  local_90 = 0;
  local_88 = 0xffffffff;
  if (0x80 < local_8c) {
    local_8c = 0x80;
    FUN_140a5b2e0(local_a8,0);
  }
  if (local_98 != 0) {
    FUN_141c537c0();
  }
  if (local_b8 != 0) {
    FUN_141c537c0();
  }
LAB_141dc4da3:
  FUN_144ba54c0(local_68 ^ (ulonglong)auStack_168);
  return;
}

