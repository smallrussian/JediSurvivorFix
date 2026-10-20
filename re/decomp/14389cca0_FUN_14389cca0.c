// 14389cca0  FUN_14389cca0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389cca0(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  int iVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  int iVar12;
  bool bVar13;
  int iStackX_c;
  ulonglong *local_res10;
  longlong *local_res18;
  ulonglong *local_res20;
  
  local_res10 = param_2;
  FUN_140af0580(param_1 + 0x28,&local_res10);
  puVar2 = local_res10;
  puVar8 = (ulonglong *)local_res10[0x2b];
  puVar7 = puVar8 + (longlong)(int)local_res10[0x2c] * 9;
  if (puVar8 == puVar7) {
    return;
  }
  plVar5 = (longlong *)(param_1 + 0x38);
  local_res18 = plVar5;
  local_res20 = puVar7;
LAB_14389cd10:
  uVar1 = *puVar8;
  if ((int)plVar5[1] != *(int *)((longlong)plVar5 + 0x34)) {
    local_res10 = puVar8;
    iVar3 = FUN_141d4f650(uVar1 & 0xffffffff);
    iStackX_c = (int)(uVar1 >> 0x20);
    plVar10 = plVar5 + 7;
    if ((longlong *)plVar5[8] != (longlong *)0x0) {
      plVar10 = (longlong *)plVar5[8];
    }
    iVar3 = *(int *)((longlong)plVar10 +
                    ((longlong)(int)plVar5[9] - 1U & (longlong)(iVar3 + iStackX_c)) * 4);
    if (iVar3 != -1) {
      do {
        if (*(ulonglong *)((longlong)iVar3 * 0x20 + *plVar5) == uVar1) {
          uVar1 = *puVar8;
          if ((int)plVar5[1] == *(int *)((longlong)plVar5 + 0x34)) goto LAB_14389cdd8;
          iVar3 = FUN_141d4f650(uVar1 & 0xffffffff);
          iStackX_c = (int)(uVar1 >> 0x20);
          plVar10 = plVar5 + 7;
          if ((longlong *)plVar5[8] != (longlong *)0x0) {
            plVar10 = (longlong *)plVar5[8];
          }
          iVar3 = *(int *)((longlong)plVar10 +
                          ((longlong)(int)plVar5[9] - 1U & (longlong)(iVar3 + iStackX_c)) * 4);
          if (iVar3 == -1) goto LAB_14389cdd8;
          goto LAB_14389cdc0;
        }
        iVar3 = *(int *)((longlong)iVar3 * 0x20 + 0x18 + *plVar5);
      } while (iVar3 != -1);
    }
  }
  goto LAB_14389ce9b;
  while (iVar3 = (int)puVar11[3], iVar3 != -1) {
LAB_14389cdc0:
    puVar11 = (ulonglong *)((longlong)iVar3 * 0x20 + *plVar5);
    if (*puVar11 == uVar1) goto LAB_14389cddb;
  }
LAB_14389cdd8:
  puVar11 = (ulonglong *)0x0;
LAB_14389cddb:
  lVar4 = (longlong)(int)puVar11[2];
  if ((int)puVar11[2] != 0) {
    iVar12 = 0;
    lVar6 = 0;
    bVar13 = *(ulonglong **)puVar11[1] != puVar2;
    iVar3 = 0;
    do {
      lVar6 = lVar6 + 1;
      iVar9 = iVar3 + 1;
      if (lVar6 < lVar4) {
        plVar5 = (longlong *)(puVar11[1] + lVar6 * 8);
        do {
          if (bVar13 != ((ulonglong *)*plVar5 != puVar2)) break;
          iVar9 = iVar9 + 1;
          lVar6 = lVar6 + 1;
          plVar5 = plVar5 + 1;
        } while (lVar6 < lVar4);
      }
      if (bVar13 != false) {
        if (iVar12 != iVar3) {
          memmove(puVar11[1] + (longlong)iVar12 * 8,puVar11[1] + (longlong)iVar3 * 8,
                  (longlong)(iVar9 - iVar3) << 3);
        }
        iVar12 = iVar12 + (iVar9 - iVar3);
      }
      bVar13 = (bool)(bVar13 ^ 1);
      iVar3 = iVar9;
    } while (lVar6 < lVar4);
    *(int *)(puVar11 + 2) = iVar12;
    puVar7 = local_res20;
    puVar8 = local_res10;
    plVar5 = local_res18;
    if (iVar12 != 0) goto LAB_14389ce9b;
  }
  FUN_141306070(plVar5,*puVar8);
LAB_14389ce9b:
  puVar8 = puVar8 + 9;
  if (puVar8 == puVar7) {
    return;
  }
  goto LAB_14389cd10;
}

