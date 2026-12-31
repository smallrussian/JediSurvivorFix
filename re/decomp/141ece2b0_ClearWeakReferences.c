// 141ece2b0  FGCArrayPool::ClearWeakReferences  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141ece2b0(undefined8 param_1,char param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *local_48;
  int local_40;
  int local_3c;
  
  plVar15 = (longlong *)0x0;
  iVar9 = 0;
  iVar11 = 0;
  local_48 = (longlong *)0x0;
  local_3c = 0;
  uVar6 = FUN_141ee2ef0();
  while (uVar6 != 0) {
    lVar12 = (longlong)iVar9;
    lVar3 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar6 >> 0xe) * 8);
    lVar4 = *(longlong *)(lVar3 + 8 + (ulonglong)(uVar6 & 0x3fff) * 0x18);
    local_40 = iVar9 + 1;
    if (iVar11 < local_40) {
      FUN_140a5bb30(&local_48,iVar9,1);
      plVar15 = local_48;
      iVar11 = local_3c;
    }
    iVar9 = local_40;
    plVar15[lVar12] = lVar4;
    uVar7 = *(uint *)(lVar3 + (ulonglong)(uVar6 & 0x3fff) * 0x18 + 0x10);
    FUN_141c09320(uVar6);
    uVar6 = uVar7;
  }
  iVar11 = 0;
  for (plVar16 = plVar15; plVar16 != plVar15 + iVar9; plVar16 = plVar16 + 1) {
    plVar5 = (longlong *)*plVar16;
    puVar14 = (undefined8 *)plVar5[2];
    puVar1 = puVar14 + (int)plVar5[3];
    iVar10 = DAT_146915e84;
    for (; puVar14 != puVar1; puVar14 = puVar14 + 1) {
      lVar3 = *(longlong *)*puVar14;
      if ((lVar3 != 0) && (uVar6 = *(uint *)(lVar3 + 0xc), (int)uVar6 < iVar10)) {
        uVar13 = uVar6 & 0xffff;
        uVar7 = uVar6;
        if ((int)uVar6 < 0) {
          uVar7 = uVar6 + 0xffff;
          uVar13 = uVar13 - 0x10000;
        }
        plVar2 = (longlong *)
                 (*(longlong *)(DAT_146915e70 + (longlong)((int)uVar7 >> 0x10) * 8) +
                 (longlong)(int)uVar13 * 0x18);
        if ((plVar2 != (longlong *)0x0) && (*plVar2 != 0)) {
          plVar8 = (longlong *)0x0;
          if ((int)uVar6 < iVar10) {
            plVar8 = plVar2;
          }
          if ((*(uint *)(plVar8 + 1) >> 0x1c & 1) != 0) {
            *(longlong *)*puVar14 = 0;
            iVar10 = DAT_146915e84;
          }
        }
      }
    }
    *(undefined4 *)(plVar5 + 3) = 0;
    if (*(int *)((longlong)plVar5 + 0x1c) < 0) {
      TArray<8_byte>__ResizeTo(plVar5 + 2,0,0);
    }
    if ((param_2 == '\0') && (iVar11 % 7 != 3)) {
      uVar6 = FUN_141c06020();
      if (uVar6 == 0) {
        _DAT_00000008 = plVar5;
        FUN_141ee9370(param_1);
      }
      else {
        *(longlong **)
         (*(longlong *)(&DAT_146867da8 + (ulonglong)(uVar6 >> 0xe) * 8) + 8 +
         (ulonglong)(uVar6 & 0x3fff) * 0x18) = plVar5;
        FUN_141ee9370(param_1);
      }
    }
    else if (plVar5 != (longlong *)0x0) {
      if (plVar5[2] != 0) {
        FUN_141c537c0();
      }
      if (*plVar5 != 0) {
        FUN_141c537c0();
      }
      thunk_FUN_141c537c0(plVar5);
    }
    iVar11 = iVar11 + 1;
  }
  if (plVar15 != (longlong *)0x0) {
    FUN_141c537c0(plVar15);
    return;
  }
  return;
}

