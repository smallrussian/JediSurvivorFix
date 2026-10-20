// 143891020  FUN_143891020  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143891020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5,undefined1 param_6,longlong *param_7,longlong *param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  longlong lVar20;
  longlong local_38;
  uint local_30;
  undefined4 local_2c;
  longlong local_28;
  undefined8 local_20;
  
  uVar14 = 0;
  local_28 = 0;
  local_20 = 0;
  local_38 = *param_5;
  local_30 = *(uint *)(param_5 + 1);
  FUN_1438912b0((int)local_38,param_2,param_3,param_4,&local_38,param_6,&local_28);
  uVar9 = (uint)local_20;
  lVar13 = (longlong)(int)(uint)local_20;
  local_38 = 0;
  local_2c = 0;
  if ((int)(uint)local_20 < 1) {
    uVar16 = uVar14;
    if ((-1 < (int)(uint)local_20) || (uVar16 = 0, (uint)local_20 == 0)) goto LAB_1438910d3;
    local_30 = (uint)local_20;
    FUN_141d411c0(&local_38);
  }
  else {
    local_30 = (uint)local_20;
    FUN_1410f2130(&local_38,0,(uint)local_20 == 1);
  }
  uVar16 = (ulonglong)local_30;
LAB_1438910d3:
  lVar8 = local_28;
  lVar7 = local_38;
  uVar11 = uVar14;
  uVar15 = uVar14;
  if (3 < lVar13) {
    iVar19 = 2;
    lVar20 = (lVar13 - 4U >> 2) + 1;
    uVar11 = lVar20 * 4;
    piVar12 = (int *)(local_38 + 8);
    piVar17 = (int *)(local_28 + 0x28);
    do {
      piVar12[-2] = (int)uVar15;
      piVar12[-1] = piVar17[-6];
      uVar15 = (ulonglong)((int)uVar15 + 4);
      *piVar12 = iVar19 + -1;
      piVar12[1] = *piVar17;
      piVar12[2] = iVar19;
      piVar12[3] = piVar17[6];
      piVar12[4] = iVar19 + 1;
      iVar19 = iVar19 + 4;
      piVar12[5] = piVar17[0xc];
      lVar20 = lVar20 + -1;
      piVar12 = piVar12 + 8;
      piVar17 = piVar17 + 0x18;
    } while (lVar20 != 0);
  }
  if ((longlong)uVar11 < lVar13) {
    puVar18 = (undefined4 *)(local_28 + uVar11 * 0x18 + 0x10);
    do {
      *(int *)(local_38 + uVar11 * 8) = (int)uVar15;
      uVar15 = (ulonglong)((int)uVar15 + 1);
      uVar2 = *puVar18;
      puVar18 = puVar18 + 6;
      *(undefined4 *)(local_38 + 4 + uVar11 * 8) = uVar2;
      uVar11 = uVar11 + 1;
    } while ((longlong)uVar11 < lVar13);
  }
  FUN_140c10d60(local_38,uVar16,param_5._0_1_,&param_5);
  plVar5 = param_7;
  iVar19 = (int)param_7[1];
  if (iVar19 < (int)uVar9) {
    *(uint *)(param_7 + 1) = uVar9;
    if (*(int *)((longlong)param_7 + 0xc) < (int)uVar9) {
      FUN_140a5bbc0(param_7,iVar19,uVar9 - iVar19 == 1);
    }
  }
  else if (((int)uVar9 < iVar19) && (iVar19 - uVar9 != 0)) {
    *(uint *)(param_7 + 1) = iVar19 - (iVar19 - uVar9);
  }
  plVar6 = param_8;
  iVar19 = (int)param_8[1];
  if (iVar19 < (int)uVar9) {
    *(uint *)(param_8 + 1) = uVar9;
    if (*(int *)((longlong)param_8 + 0xc) < (int)uVar9) {
      FUN_140a5baa0(param_8,iVar19,uVar9 - iVar19 == 1);
    }
  }
  else if (((int)uVar9 < iVar19) && (iVar19 - uVar9 != 0)) {
    *(uint *)(param_8 + 1) = iVar19 - (iVar19 - uVar9);
  }
  uVar16 = uVar14;
  if (0 < lVar13) {
    do {
      lVar10 = (longlong)*(int *)(lVar7 + uVar14 * 8);
      lVar20 = *plVar5;
      puVar18 = (undefined4 *)(lVar8 + lVar10 * 0x18);
      uVar2 = puVar18[1];
      uVar3 = puVar18[2];
      uVar4 = puVar18[3];
      puVar1 = (undefined4 *)(uVar16 + lVar20);
      *puVar1 = *puVar18;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      *(undefined8 *)(uVar16 + 0x10 + lVar20) = *(undefined8 *)(lVar8 + 0x10 + lVar10 * 0x18);
      *(undefined4 *)(*plVar6 + uVar14 * 4) = *(undefined4 *)(lVar7 + uVar14 * 8);
      uVar14 = uVar14 + 1;
      uVar16 = uVar16 + 0x18;
    } while ((longlong)uVar14 < lVar13);
  }
  if (lVar7 != 0) {
    FUN_141c537c0(lVar7);
  }
  if (lVar8 != 0) {
    FUN_141c537c0(lVar8);
  }
  return;
}

