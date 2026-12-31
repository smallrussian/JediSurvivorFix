// 141ec8410  FUN_141ec8410  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141ec8410(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auStack_238 [32];
  undefined4 uStack_218;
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
  
  uStack_30 = DAT_14675c458 ^ (ulonglong)auStack_238;
  iVar10 = DAT_146915e84 - DAT_146915e60;
  uStack_218 = param_3;
  plVar5 = (longlong *)FUN_141c09500();
  iVar3 = (**(code **)(*plVar5 + 0x18))(plVar5);
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  lVar13 = 0;
  uStack_190 = 0;
  uStack_148 = 0;
  uVar4 = FUN_141c06020();
  uStack_190 = uStack_190 & 0xfffffffffc000000 | (ulonglong)uVar4;
  uStack_148 = uStack_148 & 0xfffffffffc000000 | (ulonglong)uVar4;
  uStack_c0 = 0;
  uStack_78 = 0;
  uVar4 = FUN_141c06020();
  uVar15 = (ulonglong)iVar3;
  uStack_c0 = uStack_c0 & 0xfffffffffc000000 | (ulonglong)uVar4;
  uStack_78 = uStack_78 & 0xfffffffffc000000 | (ulonglong)uVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar15;
  uVar6 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    uVar6 = 0xffffffffffffffff;
  }
  lVar7 = FUN_141aeba70(uVar6);
  if (0 < iVar3) {
    do {
      if (DAT_146913838 == 0) {
        DAT_146913838 = FUN_141edb3f0();
      }
      puVar8 = (undefined8 *)FUN_141ee2c10(DAT_146913838);
      if ((puVar8 == (undefined8 *)0x0) &&
         (puVar8 = (undefined8 *)FUN_141aeba70(), puVar8 != (undefined8 *)0x0)) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
      }
      *(undefined8 **)(lVar7 + lVar13 * 8) = puVar8;
      lVar13 = lVar13 + 1;
    } while (lVar13 < (longlong)uVar15);
  }
  puStack_1f8 = auStack_1d0;
  puStack_1f0 = auStack_100;
  uVar4 = 0;
  uVar14 = 0;
  uStack_1e4 = uStack_218;
  puStack_210 = &LAB_141ece220;
  plStack_208 = &lStack_200;
  uStack_1e8 = 0xe000000;
  lStack_200 = lVar7;
  iStack_1e0 = iVar10 / iVar3 + 1;
  iStack_1dc = iVar3;
  iStack_1d8 = iVar10;
  FUN_140c3c650(iVar3,&puStack_210,1);
  lVar13 = 0;
  uVar12 = uVar4;
  uVar11 = uVar4;
  if (1 < (longlong)uVar15) {
    uVar16 = uVar14;
    do {
      uVar12 = (int)uVar16 + *(int *)(*(longlong *)(lVar7 + lVar13 * 8) + 8);
      uVar16 = (ulonglong)uVar12;
      lVar1 = lVar13 * 8;
      lVar13 = lVar13 + 2;
      uVar11 = uVar11 + *(int *)(*(longlong *)(lVar7 + 8 + lVar1) + 8);
    } while (lVar13 < (longlong)(uVar15 - 1));
  }
  if (lVar13 < (longlong)uVar15) {
    uVar4 = *(uint *)(*(longlong *)(lVar7 + lVar13 * 8) + 8);
  }
  iVar10 = uVar4 + uVar12 + uVar11;
  if (*(int *)((longlong)param_2 + 0xc) < iVar10) {
    TArray<8_byte>__ResizeTo(param_2,iVar10,0);
  }
  uVar16 = uVar14;
  if (0 < iVar3) {
    do {
      puVar8 = *(undefined8 **)(lVar7 + uVar16 * 8);
      iVar3 = *(int *)(puVar8 + 1);
      if (iVar3 != 0) {
        iVar10 = (int)param_2[1];
        if (*(int *)((longlong)param_2 + 0xc) < iVar10 + iVar3) {
          TArray<8_byte>__ResizeTo(param_2,iVar10 + iVar3,0);
          iVar10 = (int)param_2[1];
        }
        memcpy(*param_2 + (longlong)iVar10 * 8,*puVar8);
        *(int *)(param_2 + 1) = (int)param_2[1] + iVar3;
      }
      if (DAT_146913838 == 0) {
        DAT_146913838 = FUN_141edb3f0();
      }
      lVar1 = DAT_146913838;
      lVar13 = *(longlong *)(lVar7 + uVar16 * 8);
      *(undefined4 *)(lVar13 + 8) = 0;
      if (*(int *)(lVar13 + 0xc) < 0) {
        TArray<8_byte>__ResizeTo(lVar13,0,0);
      }
      uVar4 = FUN_141c06020();
      uVar9 = uVar14;
      if (uVar4 != 0) {
        uVar9 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar4 >> 0xe) * 8) +
                (ulonglong)(uVar4 & 0x3fff) * 0x18;
      }
      *(longlong *)(uVar9 + 8) = lVar13;
      FUN_141ee9370(lVar1);
      uVar16 = uVar16 + 1;
    } while ((longlong)uVar16 < (longlong)uVar15);
  }
  thunk_FUN_141c537c0(lVar7);
  FUN_144ba54c0(uStack_30 ^ (ulonglong)auStack_238);
  return;
}

