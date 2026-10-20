// 143993230  FUN_143993230  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x000143993522) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_143993230(longlong param_1,float param_2,char param_3)

{
  ulonglong *puVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  longlong *plVar10;
  code *pcVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  code *pcVar18;
  longlong lVar19;
  uint uVar20;
  int *piVar22;
  int iVar23;
  bool bVar24;
  longlong local_res20;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong local_a8;
  undefined1 local_a0 [8];
  longlong local_98;
  longlong local_90 [3];
  undefined1 local_78 [64];
  ulonglong uVar21;
  
  lVar3 = param_1 + 0x6a8;
  EnterCriticalSection(lVar3);
  FUN_141d14940("RenderAssetStreaming");
  FUN_141d15510("EventWait/RenderAssetStreaming");
  cVar7 = FUN_141ceb5e0();
  pcVar11 = (code *)0x0;
  pcVar18 = pcVar11;
  if (DAT_146a05084 < 1) {
    pcVar18 = *(code **)(param_1 + 0x4b0);
  }
  FUN_141d2e240("StreamingPool",DAT_146a68e10,
                (float)(longlong)(pcVar18 + *(longlong *)(param_1 + 0x4b8)) * 9.536743e-07,0);
  FUN_141d2e240("SafetyPool",DAT_146a68e10,(float)*(longlong *)(param_1 + 0x498) * 9.536743e-07,0);
  FUN_141d2e240("TemporaryPool",DAT_146a68e10,(float)*(longlong *)(param_1 + 0x4a0) * 9.536743e-07,0
               );
  FUN_141d2e240("CachedMips",DAT_146a68e10,(float)*(longlong *)(param_1 + 0x4e0) * 9.536743e-07,0);
  FUN_141d2e240("WantedMips",DAT_146a68e10,(float)*(longlong *)(param_1 + 0x4e8) * 9.536743e-07,0);
  lVar13 = *(longlong *)(param_1 + 0x2f0);
  plVar15 = *(longlong **)(lVar13 + 0x58);
  if (plVar15 == (longlong *)0x0) {
    LOCK();
    bVar24 = *(int *)(lVar13 + 0x48) == 0;
    if (bVar24) {
      *(int *)(lVar13 + 0x48) = 0;
    }
    UNLOCK();
    if (!bVar24) {
      FUN_1439a91c0(lVar13 + 8);
      LOCK();
      *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + -1;
      UNLOCK();
    }
code_r0x0001439933d4:
    if (*(longlong *)(lVar13 + 0x58) != 0) {
      (**(code **)(**(longlong **)(lVar13 + 0x50) + 0x20))
                (*(longlong **)(lVar13 + 0x50),0xffffffff,1);
      goto LAB_1439933ec;
    }
  }
  else {
    cVar8 = (**(code **)(*plVar15 + 0x18))(plVar15,lVar13);
    if (cVar8 == '\0') goto code_r0x0001439933d4;
    FUN_1439a91c0(lVar13 + 8);
    LOCK();
    *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + -1;
    UNLOCK();
    if (*(longlong **)(lVar13 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar13 + 0x50) + 0x10))();
    }
LAB_1439933ec:
    *(undefined8 *)(lVar13 + 0x58) = 0;
  }
  if ((*(int *)(param_1 + 0x44c) < 1) || (param_3 != '\0')) {
    if (lVar3 != 0) {
      LeaveCriticalSection(lVar3);
    }
    uVar17 = FUN_141c09500();
    FUN_140ba3b50(uVar17,param_1 + 0x18,0xff);
    uVar17 = FUN_141c09500();
    FUN_140ba3b50(uVar17,param_1 + 0x20,0xff);
    if (lVar3 != 0) {
      EnterCriticalSection(lVar3);
    }
    cVar8 = FUN_1439866f0(*(undefined8 *)(param_1 + 0x2e8));
    if (cVar8 == '\0') {
      FUN_143982590(*(undefined8 *)(param_1 + 0x2e8),1);
    }
    *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x2d8);
    *(undefined4 *)(param_1 + 0x448) = 0;
    FUN_14398cfb0(param_1);
    FUN_143994490(param_1,0,1,0,0);
    FUN_143992890(param_1,1);
    if ((param_3 == '\0') && (*(char *)(param_1 + 0x2e4) == '\0')) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    FUN_143988250(param_1,uVar17);
    lVar13 = *(longlong *)(param_1 + 0x2e8);
    LOCK();
    *(int *)(lVar13 + 0x140) = *(int *)(lVar13 + 0x140) + 1;
    UNLOCK();
    *(undefined8 *)(lVar13 + 0x150) = 0;
    FUN_141c326f0(*(undefined8 *)(lVar13 + 0x148));
    *(undefined8 *)(lVar13 + 0x148) = 0;
    FUN_1439815b0(lVar13 + 8);
    LOCK();
    *(int *)(lVar13 + 0x140) = *(int *)(lVar13 + 0x140) + -1;
    UNLOCK();
    FUN_14398fe80(param_1);
    FUN_14398ee10(param_1,param_3);
    if (param_3 == '\0') goto LAB_14399393b;
  }
  else {
    if (*(int *)(param_1 + 0x448) == 0) {
      if ((*(int *)(param_1 + 0x348 + (longlong)*(int *)(param_1 + 0x10) * 0x10) != 0) ||
         (*(int *)(param_1 + 0x368) != 0)) {
LAB_143993456:
        plVar15 = (longlong *)(param_1 + 0x18);
        if (*(longlong *)(param_1 + 0x18) != 0) {
          puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + 8);
          LOCK();
          uVar16 = *puVar1;
          if (uVar16 == 0) {
            *puVar1 = 0;
            uVar16 = 0;
          }
          UNLOCK();
          if ((uVar16 >> 0x1a & 1) == 0) goto LAB_14399393b;
        }
        plVar10 = (longlong *)FUN_140a64840(local_78,0,0xff);
        lVar13 = *plVar10;
        *(code **)(lVar13 + 0x10) = FUN_14397beb0;
        *(undefined8 *)(lVar13 + 0x20) = 0;
        *(undefined ***)(lVar13 + 0x30) = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_144d384a0;
        *(longlong *)(lVar13 + 0x38) = param_1;
        *(undefined4 *)(lVar13 + 0x40) = local_b8;
        *(undefined4 *)(lVar13 + 0x44) = uStack_b4;
        *(undefined4 *)(lVar13 + 0x48) = uStack_b0;
        *(undefined4 *)(lVar13 + 0x4c) = uStack_ac;
        pcVar18 = FUN_14397beb0;
        if (*(longlong *)(lVar13 + 0x10) != 0) {
          pcVar18 = pcVar11;
        }
        *(undefined4 *)(lVar13 + 0x50) = 0xff;
        lVar13 = *plVar10;
        lVar6 = plVar10[2];
        lVar19 = plVar10[1];
        lVar5 = *(longlong *)(lVar13 + 0x68);
        if (lVar5 != 0) {
          LOCK();
          *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
          UNLOCK();
        }
        FUN_140a6b560(lVar13,lVar19,(int)lVar6,1);
        if (pcVar18 != (code *)0x0) {
          FUN_140aaa8c0();
        }
        if (plVar15 == &local_res20) {
          if (lVar5 != 0) {
            LOCK();
            piVar2 = (int *)(lVar5 + 0x48);
            iVar23 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar23 == 1) {
              FUN_141c14e60(lVar5);
            }
          }
        }
        else {
          lVar13 = *plVar15;
          *plVar15 = lVar5;
          if (lVar13 != 0) {
            LOCK();
            piVar2 = (int *)(lVar13 + 0x48);
            iVar23 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar23 == 1) {
              FUN_141c14e60();
            }
          }
        }
        goto LAB_14399393b;
      }
      if (*(longlong *)(param_1 + 0x18) != 0) {
        puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + 8);
        LOCK();
        uVar16 = *puVar1;
        if (uVar16 == 0) {
          *puVar1 = 0;
          uVar16 = 0;
        }
        UNLOCK();
        if ((uVar16 >> 0x1a & 1) == 0) goto LAB_143993456;
      }
    }
    iVar23 = *(int *)(param_1 + 0x448);
    if (iVar23 == 0) {
      lVar13 = *(longlong *)(param_1 + 0x2e8);
      *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x2d8);
      LOCK();
      bVar24 = *(int *)(lVar13 + 0x140) == 0;
      if (bVar24) {
        *(int *)(lVar13 + 0x140) = 0;
      }
      UNLOCK();
      if (bVar24) {
LAB_14399361d:
        if (*(longlong *)(lVar13 + 0x150) != 0) {
          (**(code **)(**(longlong **)(lVar13 + 0x148) + 0x20))
                    (*(longlong **)(lVar13 + 0x148),0xffffffff,1);
          goto LAB_14399363e;
        }
      }
      else {
        lVar13 = *(longlong *)(param_1 + 0x2e8);
        plVar15 = *(longlong **)(lVar13 + 0x150);
        if (plVar15 == (longlong *)0x0) {
          LOCK();
          bVar24 = *(int *)(lVar13 + 0x140) == 0;
          if (bVar24) {
            *(int *)(lVar13 + 0x140) = 0;
          }
          UNLOCK();
          if (!bVar24) {
            FUN_1439815b0(lVar13 + 8);
            LOCK();
            *(int *)(lVar13 + 0x140) = *(int *)(lVar13 + 0x140) + -1;
            UNLOCK();
          }
          goto LAB_14399361d;
        }
        cVar8 = (**(code **)(*plVar15 + 0x18))(plVar15,lVar13);
        if (cVar8 == '\0') goto LAB_14399361d;
        FUN_1439815b0(lVar13 + 8);
        LOCK();
        *(int *)(lVar13 + 0x140) = *(int *)(lVar13 + 0x140) + -1;
        UNLOCK();
        if (*(longlong **)(lVar13 + 0x148) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar13 + 0x148) + 0x10))();
        }
LAB_14399363e:
        *(undefined8 *)(lVar13 + 0x150) = 0;
      }
      FUN_143992890(param_1,0);
      FUN_143988250(param_1,*(char *)(param_1 + 0x2e4) != '\0');
      lVar13 = *(longlong *)(param_1 + 0x2e8);
      lVar19 = DAT_1468af790;
      if (*DAT_146a68e98 != 0) {
        lVar19 = DAT_1468af7a0;
      }
      LOCK();
      *(int *)(lVar13 + 0x140) = *(int *)(lVar13 + 0x140) + 1;
      UNLOCK();
      *(longlong *)(lVar13 + 0x150) = lVar19;
      plVar15 = *(longlong **)(lVar13 + 0x148);
      if (lVar19 == 0) {
        FUN_141c326f0();
        *(undefined8 *)(lVar13 + 0x148) = 0;
        FUN_1439815b0(lVar13 + 8);
        LOCK();
        *(int *)(lVar13 + 0x140) = *(int *)(lVar13 + 0x140) + -1;
        UNLOCK();
        FUN_14398fe80(param_1);
        *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x448) + 1;
      }
      else {
        if (plVar15 == (longlong *)0x0) {
          plVar15 = (longlong *)FUN_141c2aa90(1);
          *(longlong **)(lVar13 + 0x148) = plVar15;
        }
        (**(code **)(*plVar15 + 0x18))();
        (**(code **)(**(longlong **)(lVar13 + 0x150) + 0x10))(*(longlong **)(lVar13 + 0x150),lVar13)
        ;
        FUN_14398fe80(param_1);
        *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x448) + 1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x44c) < iVar23) {
        if (*(longlong *)(param_1 + 0x20) != 0) {
          puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x20) + 8);
          LOCK();
          uVar16 = *puVar1;
          if (uVar16 == 0) {
            *puVar1 = 0;
            uVar16 = 0;
          }
          UNLOCK();
          if ((uVar16 >> 0x1a & 1) == 0) goto LAB_14399393b;
        }
        lVar13 = *(longlong *)(param_1 + 0x2e8);
        LOCK();
        bVar24 = *(int *)(lVar13 + 0x140) == 0;
        if (bVar24) {
          *(int *)(lVar13 + 0x140) = 0;
        }
        UNLOCK();
        if (bVar24) {
          if (*(longlong *)(lVar13 + 0x150) != 0) {
            (**(code **)(**(longlong **)(lVar13 + 0x148) + 0x20))
                      (*(longlong **)(lVar13 + 0x148),0xffffffff,1);
            *(undefined8 *)(lVar13 + 0x150) = 0;
          }
          piVar22 = *(int **)(param_1 + 0x618);
          piVar2 = piVar22 + *(int *)(param_1 + 0x620);
          if (piVar22 != piVar2) {
            do {
              FUN_143994690((longlong)*piVar22 * 0xd0 + *(longlong *)(param_1 + 0x28),local_a0,
                            0.0 < param_2,0);
              piVar22 = piVar22 + 1;
            } while (piVar22 != piVar2);
          }
          FUN_14398fe80(param_1);
          FUN_14398ee10(param_1,0);
          lVar13 = *(longlong *)(param_1 + 0x2e8);
          plVar15 = (longlong *)(lVar13 + 0x58);
          if (plVar15 != &local_98) {
            puVar14 = (undefined8 *)*plVar15;
            *plVar15 = 0;
            if (puVar14 != (undefined8 *)0x0) {
              piVar2 = (int *)(puVar14 + 1);
              *piVar2 = *piVar2 + -1;
              if (*piVar2 == 0) {
                (**(code **)*puVar14)(puVar14,1);
              }
            }
          }
          plVar15 = (longlong *)(lVar13 + 0x60);
          if (plVar15 != local_90) {
            if (*plVar15 != 0) {
              FUN_141c537c0();
            }
            *plVar15 = 0;
            *(undefined8 *)(lVar13 + 0x68) = 0;
          }
          *(undefined4 *)(lVar13 + 0x70) = 0x7f7fffff;
          FUN_14398beb0(lVar13 + 0x78,0);
          iVar9 = *(int *)(param_1 + 0x44c) + -1;
          iVar23 = 1;
          if (0 < iVar9) {
            iVar23 = iVar9;
          }
          FUN_143985fd0(param_1,1.0 / (float)iVar23,1);
          FUN_1439883f0(param_1 + 0x2f8);
          *(undefined4 *)(param_1 + 0x448) = 0;
        }
        goto LAB_14399393b;
      }
      if (iVar23 == 1) {
        FUN_14398cfb0(param_1);
      }
      FUN_14398fe80(param_1);
      if ((cVar7 == '\0') || (*DAT_146a68e38 == 0)) {
        bVar24 = false;
        FUN_143994490(param_1,*(int *)(param_1 + 0x448) + -1,*(undefined4 *)(param_1 + 0x44c),
                      0.0 < param_2,0);
      }
      else {
        bVar24 = true;
        pcVar11 = (code *)FUN_141c2aa90(0);
        iVar23 = *(int *)(param_1 + 0x448);
        puVar12 = (undefined4 *)FUN_141c09800();
        plVar15 = (longlong *)TlsGetValue(*puVar12);
        if (plVar15 == (longlong *)0x0) {
          plVar15 = (longlong *)FUN_141aeba70(0x18);
          if (plVar15 == (longlong *)0x0) {
            plVar15 = (longlong *)0x0;
          }
          else {
            *plVar15 = 0;
            plVar15[1] = 0;
            *(undefined4 *)(plVar15 + 2) = 0;
          }
          TlsSetValue(*puVar12,plVar15);
        }
        plVar10 = (longlong *)plVar15[1];
        if (plVar10 == (longlong *)0x0) {
          plVar10 = (longlong *)*plVar15;
          if (plVar10 == (longlong *)0x0) {
            lVar13 = FUN_140a552f0(puVar12 + 2);
            plVar15[1] = lVar13;
            if (lVar13 == 0) {
              puVar14 = (undefined8 *)FUN_141c5f4f0(0x2000,0);
              plVar15[1] = (longlong)puVar14;
              lVar13 = 0x1f;
              do {
                puVar4 = puVar14 + 0x20;
                *puVar14 = puVar4;
                lVar13 = lVar13 + -1;
                puVar14 = puVar4;
              } while (lVar13 != 0);
              *puVar4 = 0;
            }
            plVar10 = (longlong *)plVar15[1];
            iVar9 = 0x20;
            *(undefined4 *)(plVar15 + 2) = 0x20;
          }
          else {
            iVar9 = 0x20;
            *plVar15 = 0;
            *(undefined4 *)(plVar15 + 2) = 0x20;
            plVar15[1] = (longlong)plVar10;
          }
        }
        else {
          iVar9 = (int)plVar15[2];
        }
        plVar15[1] = *plVar10;
        *(int *)(plVar15 + 2) = iVar9 + -1;
        *plVar10 = (longlong)&PTR_FUN_144d28888;
        *(undefined4 *)(plVar10 + 1) = 0xff;
        *plVar10 = (longlong)&PTR_FUN_1458c4f10;
        *(undefined4 *)((longlong)plVar10 + 0xc) = 1;
        *(undefined1 *)(plVar10 + 6) = 0;
        plVar10[7] = 0;
        *(undefined4 *)((longlong)plVar10 + 0x24) = *(undefined4 *)(param_1 + 0x44c);
        *(bool *)(plVar10 + 5) = 0.0 < param_2;
        plVar10[2] = (longlong)pcVar11;
        plVar10[3] = param_1;
        *(int *)(plVar10 + 4) = iVar23 + -1;
        lVar13 = plVar10[7];
        if (lVar13 != 0) {
          LOCK();
          *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
          UNLOCK();
        }
        FUN_140b97d90(plVar10,0,5,1);
        plVar15 = (longlong *)(param_1 + 0x20);
        if (plVar15 == &local_a8) {
          if (lVar13 != 0) {
            LOCK();
            piVar2 = (int *)(lVar13 + 0x48);
            iVar23 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            lVar19 = lVar13;
            goto joined_r0x000143993a2f;
          }
        }
        else {
          lVar19 = *plVar15;
          *plVar15 = lVar13;
          if (lVar19 != 0) {
            LOCK();
            piVar2 = (int *)(lVar19 + 0x48);
            iVar23 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
joined_r0x000143993a2f:
            if (iVar23 == 1) {
              FUN_141c14e60(lVar19);
            }
          }
        }
      }
      iVar9 = *(int *)(param_1 + 0x44c) + -1;
      iVar23 = 1;
      if (0 < iVar9) {
        iVar23 = iVar9;
      }
      FUN_143985fd0(param_1,1.0 / (float)iVar23,1);
      *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x448) + 1;
      if (bVar24) {
        (**(code **)(*(longlong *)pcVar11 + 0x20))(pcVar11,0xffffffff,1);
        FUN_141c326f0(pcVar11);
      }
    }
LAB_14399393b:
    FUN_1439889f0(param_1);
  }
  uVar21 = 0;
  uVar16 = uVar21;
  if (0 < *(int *)(param_1 + 0x378)) {
    do {
      lVar13 = *(longlong *)(uVar16 + *(longlong *)(param_1 + 0x370));
      if (lVar13 != 0) {
        FUN_143990780(lVar13,0);
      }
      uVar20 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar20;
      uVar16 = uVar16 + 8;
    } while ((int)uVar20 < *(int *)(param_1 + 0x378));
    *(undefined4 *)(param_1 + 0x378) = 0;
    if (*(int *)(param_1 + 0x37c) != 0) {
      TArray<8_byte>__ResizeTo(param_1 + 0x370,0,0);
    }
  }
  lVar19 = DAT_1468af790;
  lVar13 = *(longlong *)(param_1 + 0x2f0);
  if (cVar7 == '\0') {
    LOCK();
    *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
    UNLOCK();
    plVar15 = *(longlong **)(lVar13 + 0x50);
    *(undefined8 *)(lVar13 + 0x58) = 0;
  }
  else {
    LOCK();
    *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
    UNLOCK();
    plVar15 = *(longlong **)(lVar13 + 0x50);
    *(longlong *)(lVar13 + 0x58) = lVar19;
    if (lVar19 != 0) {
      if (plVar15 == (longlong *)0x0) {
        plVar15 = (longlong *)FUN_141c2aa90(1);
        *(longlong **)(lVar13 + 0x50) = plVar15;
      }
      (**(code **)(*plVar15 + 0x18))();
      (**(code **)(**(longlong **)(lVar13 + 0x58) + 0x10))(*(longlong **)(lVar13 + 0x58),lVar13);
      goto LAB_143993d16;
    }
  }
  FUN_141c326f0(plVar15);
  *(undefined8 *)(lVar13 + 0x50) = 0;
  FUN_1439a91c0(lVar13 + 8);
  LOCK();
  *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + -1;
  UNLOCK();
LAB_143993d16:
  FUN_141d1b1c0();
  FUN_141d1a9b0("RenderAssetStreaming");
  if (lVar3 != 0) {
    LeaveCriticalSection(lVar3);
  }
  return;
}

