// 1427d3120  FSceneRenderer::InitDynamicShadows  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x0001427d33d8) */

void FSceneRenderer__InitDynamicShadows(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  longlong *plVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  int *piVar15;
  longlong lVar16;
  undefined1 *puVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  longlong *plVar21;
  longlong lVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  bool bVar26;
  longlong unaff_GS_OFFSET;
  longlong alStackX_8 [2];
  undefined8 uStack_40;
  
  uStack_40 = 0x1427d313a;
  lVar10 = FUN_144ba5530();
  lVar10 = -lVar10;
  *(ulonglong *)(&stack0x00001818 + lVar10) =
       DAT_14675c458 ^ (ulonglong)(&stack0xffffffffffffffc8 + lVar10);
  lVar22 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  lVar18 = 0;
  *(longlong *)(&stack0x00000028 + lVar10) = param_1;
  *(undefined8 *)(&stack0x00000038 + lVar10) = param_2;
  piVar15 = (int *)(*(longlong *)(lVar22 + (ulonglong)_tls_index * 8) + 0x498);
  if (*piVar15 < DAT_1469e3c68) {
    *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3945;
    FUN_144ba5290(&DAT_1469e3c68);
    if (DAT_1469e3c68 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3963;
        IConsoleManager__SetupSingleton();
      }
      pcVar5 = *(code **)(*DAT_1468700b0 + 0xb0);
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d397d;
      plVar12 = (longlong *)(*pcVar5)(DAT_1468700b0,L"r.Mobile.EnableStaticAndCSMShadowReceivers",1)
      ;
      lVar22 = lVar18;
      if (plVar12 != (longlong *)0x0) {
        pcVar5 = *(code **)(*plVar12 + 0x58);
        *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d398b;
        lVar22 = (*pcVar5)(plVar12);
      }
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d39a3;
      DAT_1469e3c60 = lVar22;
      FUN_144ba5230(&DAT_1469e3c68);
    }
  }
  iVar20 = *(int *)(DAT_1469e3c60 + 4);
  iVar24 = *piVar15;
  *(int *)(&stack0x00000018 + lVar10) = iVar20;
  if (iVar24 < DAT_1469e3c78) {
    *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d38f1;
    FUN_144ba5290(&DAT_1469e3c78);
    if (DAT_1469e3c78 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d390f;
        IConsoleManager__SetupSingleton();
      }
      pcVar5 = *(code **)(*DAT_1468700b0 + 0xb0);
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3929;
      plVar12 = (longlong *)
                (*pcVar5)(DAT_1468700b0,L"r.Mobile.EnableMovableLightCSMShaderCulling",1);
      if (plVar12 != (longlong *)0x0) {
        pcVar5 = *(code **)(*plVar12 + 0x58);
        *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3937;
        lVar18 = (*pcVar5)(plVar12);
      }
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d38e0;
      DAT_1469e3c70 = lVar18;
      FUN_144ba5230(&DAT_1469e3c78);
    }
    iVar20 = *(int *)(&stack0x00000018 + lVar10);
  }
  iVar24 = *(int *)(DAT_1469e3c70 + 4);
  lVar22 = *(longlong *)(param_1 + 8);
  *(int *)(&stack0x0000001c + lVar10) = iVar24;
  plVar12 = (longlong *)(lVar22 + 0x23d8);
  plVar21 = (longlong *)(lVar22 + 0x23c0);
  *(longlong **)(&stack0x00000020 + lVar10) = plVar12;
  if (plVar21 != plVar12) {
    do {
      lVar22 = *plVar21;
      if ((lVar22 != 0) && (plVar4 = *(longlong **)(lVar22 + 0x38), plVar4 != (longlong *)0x0)) {
        if (iVar20 == 0) {
LAB_1427d3215:
          bVar26 = false;
        }
        else {
          pcVar5 = *(code **)(*plVar4 + 200);
          *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d320c;
          cVar8 = (*pcVar5)(plVar4);
          if (cVar8 == '\0') goto LAB_1427d3215;
          bVar26 = true;
        }
        if ((iVar24 == 1) && ((*(byte *)(plVar4 + 0x2e) & 2) != 0)) {
          *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d322f;
          cVar8 = FUN_1427e21f0(lVar22);
          if (cVar8 == '\0') goto LAB_1427d3239;
          bVar6 = true;
        }
        else {
LAB_1427d3239:
          bVar6 = false;
        }
        if ((bVar26) || (bVar6)) {
          lVar18 = *(longlong *)(param_1 + 0xf0);
          iVar24 = *(int *)(*(longlong *)(param_1 + 8) + 0x2108);
          lVar25 = (longlong)*(int *)(param_1 + 0xf8) * 0x9e60 + lVar18;
          if (lVar18 != lVar25) {
            uVar19 = iVar24 + 0x1fU >> 5;
            do {
              lVar16 = *(longlong *)(lVar18 + 0x2350) + 0x48 +
                       (longlong)*(int *)(lVar22 + 0x40) * 0x78;
              *(int *)(lVar16 + 0x18) = iVar24;
              if (uVar19 != 0) {
                if (*(int *)(lVar16 + 0x1c) + 0x1fU >> 5 < uVar19) {
                  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d32c2;
                  FUN_1424a95d0(lVar16,0,uVar19,4);
                  *(uint *)(lVar16 + 0x1c) = uVar19 << 5;
                }
                lVar13 = lVar16;
                if (*(longlong *)(lVar16 + 0x10) != 0) {
                  lVar13 = *(longlong *)(lVar16 + 0x10);
                }
                *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d32f1;
                memset(lVar13,0,(ulonglong)uVar19 << 2);
                uVar3 = *(uint *)(lVar16 + 0x18);
                uVar23 = uVar3 & 0x8000001f;
                if ((int)uVar23 < 0) {
                  uVar23 = (uVar23 - 1 | 0xffffffe0) + 1;
                }
                if (uVar23 != 0) {
                  if (*(longlong *)(lVar16 + 0x10) != 0) {
                    lVar16 = *(longlong *)(lVar16 + 0x10);
                  }
                  puVar1 = (uint *)(lVar16 + (longlong)
                                             ((int)(uVar3 + ((int)uVar3 >> 0x1f & 0x1fU)) >> 5) * 4)
                  ;
                  *puVar1 = *puVar1 & 0xffffffffU >> (0x20U - (char)uVar23 & 0x1f);
                }
              }
              lVar18 = lVar18 + 0x9e60;
            } while (lVar18 != lVar25);
          }
          iVar24 = *(int *)(&stack0x0000001c + lVar10);
        }
        plVar12 = *(longlong **)(&stack0x00000020 + lVar10);
      }
      iVar20 = *(int *)(&stack0x00000018 + lVar10);
      plVar21 = plVar21 + 1;
    } while (plVar21 != plVar12);
    param_2 = *(undefined8 *)(&stack0x00000038 + lVar10);
  }
  lVar22 = 0;
  iVar20 = *(int *)(param_1 + 0xf8);
  *(undefined8 *)(&stack0x00001808 + lVar10) = 0;
  *(undefined4 *)(&stack0x00001810 + lVar10) = 0;
  *(undefined4 *)(&stack0x00001814 + lVar10) = 4;
  if (iVar20 < 1) {
    if (iVar20 < 0) {
      *(int *)(&stack0x00001810 + lVar10) = iVar20;
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3503;
      FUN_14231d7d0(&stack0x00000068 + lVar10);
    }
  }
  else {
    *(int *)(&stack0x00001810 + lVar10) = iVar20;
    if (iVar20 < 5) {
      puVar17 = &stack0x00000068 + lVar10;
    }
    else {
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d33b4;
      FUN_14231d630(&stack0x00000068 + lVar10,0,0);
      puVar17 = &stack0x00000068 + lVar10;
      if (*(undefined1 **)(&stack0x00001808 + lVar10) != (undefined1 *)0x0) {
        puVar17 = *(undefined1 **)(&stack0x00001808 + lVar10);
      }
    }
    do {
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d33e8;
      FUN_1422fee80(puVar17);
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d33f4;
      FUN_1422fee80(puVar17 + 0x348);
      *(undefined8 *)(puVar17 + 0x2a0) = 0;
      *(undefined8 *)(puVar17 + 0x2a8) = 0;
      *(undefined8 *)(puVar17 + 0x2b0) = 0;
      *(undefined8 *)(puVar17 + 0x2b8) = 0;
      *(undefined8 *)(puVar17 + 0x2c0) = 0;
      *(undefined8 *)(puVar17 + 0x2c8) = 0;
      *(undefined8 *)(puVar17 + 0x2d0) = 0;
      *(undefined8 *)(puVar17 + 0x2d8) = 0;
      *(undefined8 *)(puVar17 + 0x2e0) = 0;
      *(undefined8 *)(puVar17 + 0x2e8) = 0;
      *(undefined8 *)(puVar17 + 0x2f0) = 0;
      *(undefined8 *)(puVar17 + 0x2f8) = 0;
      *(undefined8 *)(puVar17 + 0x300) = 0;
      *(undefined8 *)(puVar17 + 0x308) = 0;
      *(undefined8 *)(puVar17 + 0x310) = 0;
      *(undefined8 *)(puVar17 + 0x318) = 0;
      *(undefined8 *)(puVar17 + 800) = 0;
      *(undefined8 *)(puVar17 + 0x328) = 0;
      *(undefined8 *)(puVar17 + 0x330) = 0;
      *(undefined8 *)(puVar17 + 0x338) = 0;
      *(undefined8 *)(puVar17 + 0x340) = 0;
      iVar20 = iVar20 + -1;
      puVar17 = puVar17 + 0x5e8;
    } while (iVar20 != 0);
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d350f;
  FUN_141d14940("InitViews_Shadows");
  cVar8 = '\0';
  if (0 < (int)*(uint *)(param_1 + 0xf8)) {
    uVar14 = (ulonglong)*(uint *)(param_1 + 0xf8);
    do {
      if ((cVar8 != '\0') || (*(char *)(lVar22 + 0x14e6 + *(longlong *)(param_1 + 0xf0)) != '\0')) {
        cVar8 = '\x01';
      }
      lVar22 = lVar22 + 0x9e60;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3551;
  FUN_1427d3b10(param_1,param_2,0);
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3559;
  uVar11 = FUN_1425b1e40(param_2);
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3564;
  FUN_1427e3610(param_1,uVar11);
  *(undefined1 **)((longlong)alStackX_8 + lVar10) = &stack0x00000068 + lVar10;
  *(undefined4 *)(&stack0x00000000 + lVar10) = 0x21;
  *(undefined **)(&stack0xfffffffffffffff8 + lVar10) = &DAT_1469810c8;
  *(undefined **)(&stack0xfffffffffffffff0 + lVar10) = &DAT_1469810b8;
  *(undefined **)(&stack0xffffffffffffffe8 + lVar10) = &DAT_1469810a8;
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d35b7;
  FUN_1427cf6d0(param_1,param_1 + 0x1250,param_1 + 0x1270,cVar8);
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d35c2;
  FSceneRenderer__AllocateShadowDepthTargets(param_1,param_2);
  lVar22 = *(longlong *)(param_1 + 0x1178);
  lVar18 = (longlong)*(int *)(param_1 + 0x1180) * 0x10 + lVar22;
  for (; lVar22 != lVar18; lVar22 = lVar22 + 0x10) {
    uVar11 = *(undefined8 *)(lVar22 + 8);
    *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d35ef;
    FUN_142795e20(uVar11,param_2,param_1);
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3609;
  FUN_1427cec00(param_1,&DAT_1469810a8,&DAT_1469810b8,&DAT_1469810c8);
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3615;
  FUN_141d1a9b0("InitViews_Shadows");
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d361d;
  FUN_1424a1b60(param_1);
  bVar26 = false;
  plVar12 = (longlong *)(*(longlong *)(param_1 + 8) + 0x23d8);
  plVar21 = (longlong *)(*(longlong *)(param_1 + 8) + 0x23c0);
  *(longlong **)(&stack0x00000020 + lVar10) = plVar12;
  if (plVar21 != plVar12) {
    do {
      lVar22 = *plVar21;
      if ((lVar22 != 0) && (plVar4 = *(longlong **)(lVar22 + 0x38), plVar4 != (longlong *)0x0)) {
        if (*(int *)(&stack0x00000018 + lVar10) == 0) {
LAB_1427d3678:
          bVar6 = false;
        }
        else {
          pcVar5 = *(code **)(*plVar4 + 200);
          *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d366f;
          cVar8 = (*pcVar5)(plVar4);
          if (cVar8 == '\0') goto LAB_1427d3678;
          bVar6 = true;
        }
        if ((iVar24 == 1) && ((*(byte *)(plVar4 + 0x2e) & 2) != 0)) {
          *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3692;
          cVar8 = FUN_1424c8d80(lVar22);
          bVar2 = *(byte *)(*(longlong *)(lVar22 + 0x38) + 0x170);
          if (((bVar2 & 8) == 0) || ((bVar2 & 0x10) == 0)) {
LAB_1427d36c1:
            bVar7 = false;
          }
          else {
            *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d36b9;
            cVar9 = FUN_142485300();
            if (cVar9 != '\0') goto LAB_1427d36c1;
            bVar7 = true;
          }
          if (((cVar8 == '\0') || ((bVar2 & 0x10) == 0)) ||
             (((*(byte *)(*(longlong *)(lVar22 + 0x38) + 0x170) & 4) != 0 && (!bVar7))))
          goto LAB_1427d36eb;
          bVar7 = true;
        }
        else {
LAB_1427d36eb:
          bVar7 = false;
        }
        if (bVar26) {
LAB_1427d3764:
          bVar26 = true;
        }
        else {
          if ((*(int *)(&stack0x0000001c + lVar10) != 1) && ((*(byte *)(plVar4 + 0x2e) & 2) != 0)) {
            *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d370b;
            cVar8 = FUN_1424c8d80(lVar22);
            bVar2 = *(byte *)(*(longlong *)(lVar22 + 0x38) + 0x170);
            if (((bVar2 & 8) == 0) || ((bVar2 & 0x10) == 0)) {
LAB_1427d373a:
              bVar26 = false;
            }
            else {
              *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3732;
              cVar9 = FUN_142485300();
              if (cVar9 != '\0') goto LAB_1427d373a;
              bVar26 = true;
            }
            if (((cVar8 != '\0') && ((bVar2 & 0x10) != 0)) &&
               (((*(byte *)(*(longlong *)(lVar22 + 0x38) + 0x170) & 4) == 0 || (bVar26))))
            goto LAB_1427d3764;
          }
          bVar26 = false;
        }
        if ((bVar6) || (bVar7)) {
          param_1 = *(longlong *)(&stack0x00000028 + lVar10);
          *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3781;
          FUN_1427c62f0(param_1,lVar22);
        }
        else {
          param_1 = *(longlong *)(&stack0x00000028 + lVar10);
        }
        plVar12 = *(longlong **)(&stack0x00000020 + lVar10);
      }
      iVar24 = *(int *)(&stack0x0000001c + lVar10);
      plVar21 = plVar21 + 1;
    } while (plVar21 != plVar12);
  }
  lVar22 = *(longlong *)(param_1 + 0xf0);
  lVar18 = (longlong)*(int *)(param_1 + 0xf8) * 0x9e60 + lVar22;
  if (lVar22 != lVar18) {
    do {
      *(uint *)(lVar22 + 0x9010) = *(uint *)(lVar22 + 0x9010) & 0xfffffffd;
      *(uint *)(lVar22 + 0x9010) = *(uint *)(lVar22 + 0x9010) | (uint)bVar26 * 2;
      lVar22 = lVar22 + 0x9e60;
    } while (lVar22 != lVar18);
  }
  lVar22 = *(longlong *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x12b4) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d3806;
  FUN_140a4d510(&stack0x00000040 + lVar10,lVar22 + 0x2280);
  iVar24 = *(int *)(&stack0x0000005c + lVar10);
  if (iVar24 < *(int *)(*(longlong *)(&stack0x00000050 + lVar10) + 0x18)) {
    do {
      if (*(char *)(param_1 + 0x12b4) != '\0') break;
      *(bool *)(param_1 + 0x12b4) =
           0 < *(int *)((longlong)
                        *(int *)(*(longlong *)
                                  (**(longlong **)(&stack0x00000040 + lVar10) + 0x20 +
                                  (longlong)iVar24 * 0x30) + 0x40) * 0x80 + 0x28 +
                       *(longlong *)(param_1 + 0x1080));
      *(uint *)(&stack0x00000058 + lVar10) =
           *(uint *)(&stack0x00000058 + lVar10) & ~*(uint *)(&stack0x0000004c + lVar10);
      *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d387c;
      FUN_140a52de0(&stack0x00000048 + lVar10);
      iVar24 = *(int *)(&stack0x0000005c + lVar10);
    } while (iVar24 < *(int *)(*(longlong *)(&stack0x00000050 + lVar10) + 0x18));
  }
  if (*(longlong *)(&stack0x00001808 + lVar10) != 0) {
    *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d38a2;
    FUN_141c537c0();
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar10) = 0x1427d38b2;
  FUN_144ba54c0(*(ulonglong *)(&stack0x00001818 + lVar10) ^
                (ulonglong)(&stack0xffffffffffffffc8 + lVar10));
  return;
}

