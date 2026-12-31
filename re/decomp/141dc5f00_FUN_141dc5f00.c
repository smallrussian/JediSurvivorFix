// 141dc5f00  FUN_141dc5f00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_141dc5f00(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  undefined4 *puVar13;
  longlong lVar14;
  int *piVar15;
  longlong *plVar16;
  int *piVar17;
  longlong *local_38;
  undefined8 uStack_30;
  
  uVar5 = 0;
  *param_2 = 0;
  iVar4 = 0;
  param_2[1] = 0;
  iVar10 = *(int *)(param_3 + 1);
  local_38 = (longlong *)0x0;
  uStack_30 = 0;
  if (0 < iVar10) {
    TArray<8_byte>__ResizeTo(&local_38,iVar10,0);
    iVar10 = *(int *)(param_3 + 1);
    iVar4 = *(int *)((longlong)param_2 + 0xc);
    uVar5 = uStack_30 & 0xffffffff;
  }
  plVar16 = local_38;
  iVar9 = (int)uVar5;
  if (iVar4 < iVar10) {
    TArray<8_byte>__ResizeTo(param_2,iVar10,0);
    iVar10 = *(int *)(param_3 + 1);
  }
  piVar17 = (int *)*param_3;
  piVar15 = piVar17 + (longlong)iVar10 * 4;
  if (piVar17 == piVar15) {
LAB_141dc608f:
    uVar5 = 0;
    plVar12 = plVar16;
    do {
      if (plVar12 == plVar16 + iVar9) {
        if (plVar16 != (longlong *)0x0) {
          FUN_141c537c0(plVar16);
        }
        return param_2;
      }
      uVar8 = 0;
      if (*(int *)(param_1 + 0x58) != *(int *)(param_1 + 0x84)) {
        lVar14 = param_1 + 0x88;
        if (*(longlong *)(param_1 + 0x90) != 0) {
          lVar14 = *(longlong *)(param_1 + 0x90);
        }
        iVar10 = *(int *)(lVar14 + ((longlong)*(int *)(param_1 + 0x98) - 1U &
                                   (longlong)(int)*plVar12) * 4);
        if (iVar10 != -1) {
          lVar14 = *(longlong *)(param_1 + 0x50);
          do {
            lVar3 = (longlong)iVar10 * 0x20;
            if (*(longlong *)(lVar3 + lVar14) == *plVar12) {
              puVar1 = (undefined8 *)((longlong)iVar10 * 0x20 + 8 + lVar14);
              local_38 = (longlong *)*puVar1;
              uStack_30 = puVar1[1];
              FUN_141173fd0(param_1 + 0x50);
              uVar8 = uStack_30;
              break;
            }
            iVar10 = *(int *)(lVar3 + 0x18 + lVar14);
          } while (iVar10 != -1);
        }
      }
      if (uVar8 != uVar5) {
        iVar10 = (int)param_2[1];
        *(int *)(param_2 + 1) = iVar10 + 1;
        if (*(int *)((longlong)param_2 + 0xc) < iVar10 + 1) {
          FUN_140a5bb30(param_2,iVar10,1);
        }
        *(ulonglong *)(*param_2 + (longlong)iVar10 * 8) = uVar8;
        uVar5 = uVar8;
      }
      plVar12 = plVar12 + 1;
    } while( true );
  }
LAB_141dc5fa0:
  if (*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0xd4)) {
    lVar14 = param_1 + 0xd8;
    if (*(longlong *)(param_1 + 0xe0) != 0) {
      lVar14 = *(longlong *)(param_1 + 0xe0);
    }
    iVar10 = *(int *)(lVar14 + ((longlong)*(int *)(param_1 + 0xe8) - 1U & (longlong)*piVar17) * 4);
    if (iVar10 != -1) {
      lVar3 = *(longlong *)(param_1 + 0xa0);
      do {
        lVar6 = (longlong)iVar10;
        if (*(int *)(lVar3 + lVar6 * 0x18) == *piVar17) {
          lVar2 = *(longlong *)(lVar3 + 8 + lVar6 * 0x18);
          lVar6 = lVar3 + lVar6 * 0x18;
          lVar7 = (longlong)(int)(*(int *)(param_1 + 0xe8) - 1U & *(uint *)(lVar6 + 0x14));
          iVar4 = *(int *)(lVar14 + lVar7 * 4);
          puVar13 = (undefined4 *)(lVar14 + lVar7 * 4);
          if (iVar4 != -1) goto LAB_141dc6023;
          goto LAB_141dc6047;
        }
        iVar10 = *(int *)(lVar3 + 0x10 + lVar6 * 0x18);
      } while (iVar10 != -1);
    }
  }
  goto LAB_141dc6082;
  while( true ) {
    lVar14 = (longlong)iVar4 * 3 + 2;
    iVar4 = *(int *)(lVar3 + lVar14 * 8);
    puVar13 = (undefined4 *)(lVar3 + lVar14 * 8);
    if (iVar4 == -1) break;
LAB_141dc6023:
    if (iVar4 == iVar10) {
      *puVar13 = *(undefined4 *)(lVar6 + 0x10);
      break;
    }
  }
LAB_141dc6047:
  FUN_140a8e190((longlong *)(param_1 + 0xa0),iVar10,1);
  iVar10 = (int)uVar5;
  uVar11 = iVar10 + 1;
  uStack_30 = CONCAT44(uStack_30._4_4_,uVar11);
  if (uStack_30._4_4_ < (int)uVar11) {
    FUN_140a5bb30(&local_38,uVar5,1);
    plVar16 = local_38;
    uVar11 = (uint)uStack_30;
  }
  uVar5 = (ulonglong)uVar11;
  plVar16[iVar10] = lVar2;
LAB_141dc6082:
  iVar9 = (int)uVar5;
  piVar17 = piVar17 + 4;
  if (piVar17 == piVar15) goto LAB_141dc608f;
  goto LAB_141dc5fa0;
}

