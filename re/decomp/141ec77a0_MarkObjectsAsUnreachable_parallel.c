// 141ec77a0  FRealtimeGC::MarkObjectsAsUnreachable (parallel)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141ec77a0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  bool bVar19;
  undefined1 auStack_258 [32];
  undefined4 uStack_238;
  longlong *plStack_230;
  undefined8 uStack_228;
  longlong *plStack_220;
  undefined8 uStack_218;
  undefined1 *puStack_210;
  longlong *plStack_208;
  longlong lStack_200;
  undefined1 *puStack_1f8;
  undefined1 *puStack_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d0 [64];
  ulonglong uStack_190;
  ulonglong uStack_148;
  undefined1 auStack_100 [64];
  ulonglong uStack_c0;
  ulonglong uStack_78;
  ulonglong uStack_30;
  
  uStack_30 = DAT_14675c458 ^ (ulonglong)auStack_258;
  iVar11 = DAT_146915e84 - DAT_146915e60;
  uStack_238 = param_3;
  plVar6 = (longlong *)FUN_141c09500();
  iVar4 = (**(code **)(*plVar6 + 0x18))(plVar6);
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  lVar14 = 0;
  uStack_190 = 0;
  uStack_148 = 0;
  uVar5 = FUN_141c06020();
  uStack_190 = uStack_190 & 0xfffffffffc000000 | (ulonglong)uVar5;
  uStack_148 = uStack_148 & 0xfffffffffc000000 | (ulonglong)uVar5;
  uStack_c0 = 0;
  uStack_78 = 0;
  uVar5 = FUN_141c06020();
  uVar17 = (ulonglong)iVar4;
  uStack_c0 = uStack_c0 & 0xfffffffffc000000 | (ulonglong)uVar5;
  uStack_78 = uStack_78 & 0xfffffffffc000000 | (ulonglong)uVar5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar17;
  uVar7 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  lVar8 = FUN_141aeba70(uVar7);
  if (0 < iVar4) {
    do {
      if (DAT_146913838 == 0) {
        DAT_146913838 = FUN_141edb3f0();
      }
      puVar9 = (undefined8 *)FUN_141ee2c10(DAT_146913838);
      if ((puVar9 == (undefined8 *)0x0) &&
         (puVar9 = (undefined8 *)FUN_141aeba70(), puVar9 != (undefined8 *)0x0)) {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
      }
      *(undefined8 **)(lVar8 + lVar14 * 8) = puVar9;
      lVar14 = lVar14 + 1;
    } while (lVar14 < (longlong)uVar17);
  }
  puStack_1f8 = auStack_1d0;
  puStack_1f0 = auStack_100;
  uVar5 = 0;
  uVar16 = 0;
  uStack_1e4 = uStack_238;
  puStack_210 = &LAB_141ece1f0;
  plStack_208 = &lStack_200;
  uStack_1e8 = 0xe000000;
  lStack_200 = lVar8;
  iStack_1e0 = iVar11 / iVar4 + 1;
  iStack_1dc = iVar4;
  iStack_1d8 = iVar11;
  FUN_140c3c650(iVar4,&puStack_210,0);
  lVar14 = 0;
  uVar13 = uVar5;
  uVar12 = uVar5;
  if (1 < (longlong)uVar17) {
    uVar18 = uVar16;
    do {
      uVar13 = (int)uVar18 + *(int *)(*(longlong *)(lVar8 + lVar14 * 8) + 8);
      uVar18 = (ulonglong)uVar13;
      lVar1 = lVar14 * 8;
      lVar14 = lVar14 + 2;
      uVar12 = uVar12 + *(int *)(*(longlong *)(lVar8 + 8 + lVar1) + 8);
    } while (lVar14 < (longlong)(uVar17 - 1));
  }
  if (lVar14 < (longlong)uVar17) {
    uVar5 = *(uint *)(*(longlong *)(lVar8 + lVar14 * 8) + 8);
  }
  iVar11 = uVar5 + uVar13 + uVar12;
  if (*(int *)((longlong)param_2 + 0xc) < iVar11) {
    TArray<8_byte>__ResizeTo(param_2,iVar11,0);
  }
  uVar18 = uVar16;
  if (0 < iVar4) {
    do {
      puVar9 = *(undefined8 **)(lVar8 + uVar18 * 8);
      iVar4 = *(int *)(puVar9 + 1);
      if (iVar4 != 0) {
        iVar11 = (int)param_2[1];
        if (*(int *)((longlong)param_2 + 0xc) < iVar11 + iVar4) {
          TArray<8_byte>__ResizeTo(param_2,iVar11 + iVar4,0);
          iVar11 = (int)param_2[1];
        }
        memcpy(*param_2 + (longlong)iVar11 * 8,*puVar9);
        *(int *)(param_2 + 1) = (int)param_2[1] + iVar4;
      }
      if (DAT_146913838 == 0) {
        DAT_146913838 = FUN_141edb3f0();
      }
      lVar1 = DAT_146913838;
      lVar14 = *(longlong *)(lVar8 + uVar18 * 8);
      *(undefined4 *)(lVar14 + 8) = 0;
      if (*(int *)(lVar14 + 0xc) < 0) {
        TArray<8_byte>__ResizeTo(lVar14,0,0);
      }
      uVar5 = FUN_141c06020();
      uVar10 = uVar16;
      if (uVar5 != 0) {
        uVar10 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar5 >> 0xe) * 8) +
                 (ulonglong)(uVar5 & 0x3fff) * 0x18;
      }
      *(longlong *)(uVar10 + 8) = lVar14;
      FUN_141ee9370(lVar1);
      uVar18 = uVar18 + 1;
    } while ((longlong)uVar18 < (longlong)uVar17);
  }
  thunk_FUN_141c537c0(lVar8);
  plStack_220 = (longlong *)0x0;
  uStack_218 = 0;
  FUN_141ee2d20(auStack_1d0,&plStack_220);
  plVar3 = plStack_220;
  plVar6 = plStack_220 + (int)uStack_218;
  for (plVar15 = plStack_220; plVar15 != plVar6; plVar15 = plVar15 + 1) {
    if ((*(byte *)(*plVar15 + 0xb) & 1) != 0) {
      FUN_141f4e890(&DAT_146915b98);
      DAT_146915bc4 = 1;
    }
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  plStack_230 = (longlong *)0x0;
  uStack_228 = 0;
  FUN_141ee2d20(auStack_100,&plStack_230);
  plVar6 = plStack_230 + (int)uStack_228;
  plVar15 = plStack_230;
  do {
    if (plVar15 == plVar6) {
      if (plStack_230 != (longlong *)0x0) {
        FUN_141c537c0(plStack_230);
      }
      FUN_144ba54c0(uStack_30 ^ (ulonglong)auStack_258);
      return;
    }
    lVar14 = *plVar15;
    uVar5 = *(uint *)(lVar14 + 0xc);
    if ((int)uVar5 < 1) {
LAB_141ec7bde:
      FUN_141ee17d0(~uVar5,param_2);
    }
    else {
      uVar5 = *(uint *)(lVar14 + 8);
      if ((~(byte)(uVar5 >> 0x17) & 1) != 0) {
        while ((uVar5 >> 0x17 & 1) == 0) {
          LOCK();
          bVar19 = uVar5 == *(uint *)(lVar14 + 8);
          if (bVar19) {
            *(uint *)(lVar14 + 8) = uVar5 | 0x800000;
          }
          UNLOCK();
          if (bVar19) break;
          uVar5 = *(uint *)(lVar14 + 8);
        }
        uVar5 = *(uint *)(lVar14 + 0xc);
        uVar13 = uVar5 & 0xffff;
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 + 0xffff;
          uVar13 = uVar13 - 0x10000;
        }
        lVar8 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar5 >> 0x10) * 8);
        lVar14 = lVar8 + (longlong)(int)uVar13 * 0x18;
        uVar5 = *(uint *)(lVar8 + 8 + (longlong)(int)uVar13 * 0x18);
        if ((uVar5 >> 0x1c & 1) != 0) {
          while ((uVar5 >> 0x1c & 1) != 0) {
            LOCK();
            bVar19 = uVar5 == *(uint *)(lVar14 + 8);
            if (bVar19) {
              *(uint *)(lVar14 + 8) = uVar5 & 0xefffffff;
            }
            UNLOCK();
            if (bVar19) break;
            uVar5 = *(uint *)(lVar14 + 8);
          }
          uVar5 = *(uint *)(lVar14 + 0xc);
          goto LAB_141ec7bde;
        }
      }
    }
    plVar15 = plVar15 + 1;
  } while( true );
}

