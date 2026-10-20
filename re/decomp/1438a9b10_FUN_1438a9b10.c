// 1438a9b10  FUN_1438a9b10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a9b10(longlong param_1,int param_2,longlong param_3)

{
  short *psVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char cVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  
  lVar16 = (longlong)param_2;
  if ((*(uint *)(param_3 + 0xa8) >> 0x10 & 1) != 0) {
    lVar15 = param_1 + 0x90;
    if (*(longlong *)(param_1 + 0xa0) != 0) {
      lVar15 = *(longlong *)(param_1 + 0xa0);
    }
    plVar5 = *(longlong **)(lVar15 + lVar16 * 8);
    _guard_check_icall(param_2,*plVar5 + 0x28,(int)plVar5[0x3df],*(undefined8 *)(param_1 + 0xe8),
                       (byte)(*(uint *)(param_3 + 0xa8) >> 0x11) & 1,param_3,param_1);
  }
  FUN_1438b8ed0(param_3,*(undefined8 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0x108));
  cVar10 = FUN_14260a3f0(DAT_146a05024,*(undefined4 *)(param_1 + 0x108));
  if (((cVar10 != '\0') && (-1 < *(char *)(*(longlong *)(param_3 + 0x80) + 0xa2))) &&
     (iVar17 = 0, 0 < *(int *)(param_3 + 0x78))) {
    lVar15 = 0;
    do {
      lVar12 = param_3;
      if (*(longlong *)(param_3 + 0x70) != 0) {
        lVar12 = *(longlong *)(param_3 + 0x70);
      }
      lVar12 = *(longlong *)(lVar12 + 8 + lVar15);
      if (lVar12 != 0) {
        lVar13 = param_1 + 0x120;
        if (*(longlong *)(param_1 + 0x130) != 0) {
          lVar13 = *(longlong *)(param_1 + 0x130);
        }
        plVar5 = *(longlong **)(lVar13 + lVar16 * 8);
        uVar4 = *(uint *)(plVar5 + 1);
        *(uint *)(plVar5 + 1) = uVar4 + 1;
        if (*(int *)((longlong)plVar5 + 0xc) < (int)(uVar4 + 1)) {
          FUN_1423a36e0(plVar5,uVar4,1);
        }
        lVar13 = param_3;
        if (*(longlong *)(param_3 + 0x70) != 0) {
          lVar13 = *(longlong *)(param_3 + 0x70);
        }
        puVar3 = (uint *)(lVar13 + 0x3c + lVar15);
        *puVar3 = *puVar3 & 0xfffffff9;
        puVar3 = (uint *)(lVar13 + 0x3c + lVar15);
        *puVar3 = *puVar3 | 1;
        lVar13 = param_3;
        if (*(longlong *)(param_3 + 0x70) != 0) {
          lVar13 = *(longlong *)(param_3 + 0x70);
        }
        puVar3 = (uint *)(lVar13 + 0x3c + lVar15);
        *puVar3 = *puVar3 & 0xf8000007;
        puVar3 = (uint *)(lVar13 + 0x3c + lVar15);
        *puVar3 = *puVar3 | (uVar4 & 0xffffff) << 3;
        lVar13 = 5;
        puVar11 = (undefined8 *)(*plVar5 + (longlong)(int)uVar4 * 0x280);
        puVar14 = *(undefined8 **)(lVar12 + 0x20);
        do {
          uVar9 = puVar14[1];
          *puVar11 = *puVar14;
          puVar11[1] = uVar9;
          uVar9 = puVar14[3];
          puVar11[2] = puVar14[2];
          puVar11[3] = uVar9;
          uVar9 = puVar14[5];
          puVar11[4] = puVar14[4];
          puVar11[5] = uVar9;
          uVar9 = puVar14[7];
          puVar11[6] = puVar14[6];
          puVar11[7] = uVar9;
          uVar9 = puVar14[9];
          puVar11[8] = puVar14[8];
          puVar11[9] = uVar9;
          uVar9 = puVar14[0xb];
          puVar11[10] = puVar14[10];
          puVar11[0xb] = uVar9;
          uVar6 = *(undefined4 *)((longlong)puVar14 + 100);
          uVar7 = *(undefined4 *)(puVar14 + 0xd);
          uVar8 = *(undefined4 *)((longlong)puVar14 + 0x6c);
          *(undefined4 *)(puVar11 + 0xc) = *(undefined4 *)(puVar14 + 0xc);
          *(undefined4 *)((longlong)puVar11 + 100) = uVar6;
          *(undefined4 *)(puVar11 + 0xd) = uVar7;
          *(undefined4 *)((longlong)puVar11 + 0x6c) = uVar8;
          uVar9 = puVar14[0xf];
          puVar11[0xe] = puVar14[0xe];
          puVar11[0xf] = uVar9;
          lVar13 = lVar13 + -1;
          puVar11 = puVar11 + 0x10;
          puVar14 = puVar14 + 0x10;
        } while (lVar13 != 0);
      }
      iVar17 = iVar17 + 1;
      lVar15 = lVar15 + 0x70;
    } while (iVar17 < *(int *)(param_3 + 0x78));
  }
  lVar15 = param_1 + 0x90;
  if (*(longlong *)(param_1 + 0xa0) != 0) {
    lVar15 = *(longlong *)(param_1 + 0xa0);
  }
  FUN_1436a5260(*(undefined8 *)(param_3 + 0x88),
                *(undefined4 *)(*(longlong *)(lVar15 + lVar16 * 8) + 0x1ef8));
  lVar15 = param_1 + 0xb0;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    lVar15 = *(longlong *)(param_1 + 0xb8);
  }
  *(undefined2 *)(param_3 + 0xa0) = *(undefined2 *)(lVar15 + lVar16 * 2);
  lVar15 = param_1 + 0xb0;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    lVar15 = *(longlong *)(param_1 + 0xb8);
  }
  psVar1 = (short *)(lVar15 + lVar16 * 2);
  *psVar1 = *psVar1 + 1;
  lVar15 = param_1 + 0x38;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    lVar15 = *(longlong *)(param_1 + 0x40);
  }
  piVar2 = (int *)(lVar15 + lVar16 * 4);
  *piVar2 = *piVar2 + *(int *)(param_3 + 0x78);
  lVar15 = param_1 + 0x18;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    lVar15 = *(longlong *)(param_1 + 0x28);
  }
  plVar5 = *(longlong **)(lVar15 + lVar16 * 8);
  iVar17 = (int)plVar5[1];
  *(int *)(plVar5 + 1) = iVar17 + 1;
  if (*(int *)((longlong)plVar5 + 0xc) < iVar17 + 1) {
    FUN_140b95bc0(plVar5,iVar17,1);
  }
  lVar16 = *plVar5 + (longlong)iVar17 * 0x18;
  if (lVar16 != 0) {
    FUN_1438a2f20(lVar16,param_3,*(undefined8 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0x108));
  }
  return;
}

