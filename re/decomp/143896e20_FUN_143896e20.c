// 143896e20  FUN_143896e20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143896e20(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  uint uVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  ulonglong uVar17;
  uint local_78;
  uint uStack_74;
  int iStack_64;
  uint uStack_60;
  uint local_50;
  uint uStack_4c;
  uint *puStack_48;
  uint local_40;
  int iStack_3c;
  uint uStack_38;
  
  plVar1 = param_1 + 7;
  if (param_1[8] != 0) {
    lVar6 = FUN_141c60f60(param_1[8],0,0);
    param_1[8] = lVar6;
  }
  uVar8 = *(uint *)(param_1 + 9);
  plVar2 = param_1 + 9;
  if (uVar8 != 0) {
    FUN_140a5b880(plVar1,0,uVar8,4);
    uVar17 = 0;
    if (0 < (int)uVar8) {
      uVar15 = (ulonglong)uVar8;
      uVar14 = uVar17;
      do {
        uVar10 = (longlong)(int)*plVar2 - 1U & uVar14;
        plVar7 = plVar1;
        if ((longlong *)param_1[8] != (longlong *)0x0) {
          plVar7 = (longlong *)param_1[8];
        }
        uVar14 = uVar14 + 1;
        *(undefined4 *)((longlong)plVar7 + uVar10 * 4) = 0xffffffff;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    iVar4 = (int)param_1[5];
    puStack_48 = (uint *)(param_1 + 2);
    uStack_74 = 1;
    local_78 = 0;
    iStack_64 = 0;
    uStack_60 = 0;
    if (iVar4 != 0) {
      puVar16 = puStack_48;
      if ((uint *)param_1[4] != (uint *)0x0) {
        puVar16 = (uint *)param_1[4];
      }
      uVar8 = *puVar16;
      uVar14 = uVar17;
      uVar15 = uVar17;
      while (uVar8 == 0) {
        local_78 = (int)uVar14 + 1;
        uVar14 = (ulonglong)local_78;
        uStack_60 = (int)uVar15 + 0x20;
        uVar15 = (ulonglong)uStack_60;
        if ((int)((iVar4 + -1 >> 0x1f & 0x1fU) + iVar4 + -1) >> 5 < (int)local_78)
        goto LAB_143896f55;
        uVar8 = puVar16[(int)local_78];
      }
      uStack_74 = -uVar8 & uVar8;
      uVar14 = (ulonglong)uStack_74 * 2 | 1;
      lVar6 = 0x3f;
      if (uVar14 != 0) {
        for (; uVar14 >> lVar6 == 0; lVar6 = lVar6 + -1) {
        }
      }
      iStack_64 = (int)lVar6 + -1 + uStack_60;
      if (iVar4 < iStack_64) {
LAB_143896f55:
        iStack_64 = iVar4;
      }
    }
    local_50 = local_78;
    uStack_4c = uStack_74;
    local_40 = 0xffffffff;
    iStack_3c = iStack_64;
    uStack_38 = uStack_60;
    if (iStack_64 < iVar4) {
      do {
        iVar3 = iStack_3c;
        puVar13 = (ulonglong *)((longlong)iStack_3c * 0x80 + *param_1);
        uVar14 = *puVar13;
        iVar4 = FUN_141d4f650(uVar14 & 0xffffffff);
        uVar12 = (int)(uVar14 >> 0x20) + iVar4;
        uVar9 = uVar12 >> 0xd ^ -uVar12;
        uVar8 = (-0x61c88647 - uVar9) - uVar12 ^ uVar9 << 8;
        uVar12 = (uVar12 - uVar8) - uVar9 ^ uVar8 >> 0xd;
        uVar9 = (uVar9 - uVar8) - uVar12 ^ uVar12 >> 0xc;
        uVar8 = (uVar8 - uVar9) - uVar12 ^ uVar9 << 0x10;
        uVar12 = (uVar12 - uVar8) - uVar9 ^ uVar8 >> 5;
        uVar9 = (uVar9 - uVar8) - uVar12 ^ uVar12 >> 3;
        uVar8 = (uVar8 - uVar9) - uVar12 ^ uVar9 << 10;
        iVar4 = (int)puVar13[2];
        if (iVar4 == 0) {
          puVar11 = &DAT_144d28840;
        }
        else {
          puVar11 = (undefined2 *)puVar13[1];
        }
        uVar14 = (ulonglong)(iVar4 - 1);
        if (iVar4 == 0) {
          uVar14 = uVar17;
        }
        uVar5 = FUN_140a4d160(uVar14,puVar11);
        uVar9 = ((uVar12 - uVar8) - uVar9 ^ uVar8 >> 0xf) - uVar5 ^ uVar5 >> 0xd;
        uVar8 = (-0x61c88647 - uVar9) - uVar5 ^ uVar9 << 8;
        uVar12 = (uVar5 - uVar8) - uVar9 ^ uVar8 >> 0xd;
        uVar9 = (uVar9 - uVar8) - uVar12 ^ uVar12 >> 0xc;
        uVar8 = (uVar8 - uVar9) - uVar12 ^ uVar9 << 0x10;
        uVar12 = (uVar12 - uVar8) - uVar9 ^ uVar8 >> 5;
        uVar9 = (uVar9 - uVar8) - uVar12 ^ uVar12 >> 3;
        uVar8 = (uVar8 - uVar9) - uVar12 ^ uVar9 << 10;
        uVar8 = ((uVar12 - uVar8) - uVar9 ^ uVar8 >> 0xf) & (int)*plVar2 - 1U;
        *(uint *)((longlong)puVar13 + 0x7c) = uVar8;
        plVar7 = plVar1;
        if ((longlong *)param_1[8] != (longlong *)0x0) {
          plVar7 = (longlong *)param_1[8];
        }
        *(undefined4 *)(puVar13 + 0xf) =
             *(undefined4 *)
              ((longlong)plVar7 + ((longlong)(int)*plVar2 - 1U & (longlong)(int)uVar8) * 4);
        plVar7 = plVar1;
        if ((longlong *)param_1[8] != (longlong *)0x0) {
          plVar7 = (longlong *)param_1[8];
        }
        *(int *)((longlong)plVar7 + ((longlong)(int)*plVar2 - 1U & (longlong)(int)uVar8) * 4) =
             iVar3;
        local_40 = local_40 & ~uStack_4c;
        FUN_140a52de0(&local_50);
      } while (iStack_3c < (int)puStack_48[6]);
    }
  }
  return;
}

