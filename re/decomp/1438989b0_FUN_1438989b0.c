// 1438989b0  FUN_1438989b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438989b0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint *puVar5;
  int local_58;
  uint uStack_54;
  int iStack_44;
  int iStack_40;
  int local_30;
  uint uStack_2c;
  uint *puStack_28;
  uint local_20;
  int iStack_1c;
  int iStack_18;
  
  if ((int)param_1[1] != *(int *)((longlong)param_1 + 0x34)) {
    FUN_140efb360();
    iVar1 = (int)param_1[5];
    puStack_28 = (uint *)(param_1 + 2);
    uStack_54 = 1;
    local_58 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    if (iVar1 != 0) {
      puVar5 = puStack_28;
      if ((uint *)param_1[4] != (uint *)0x0) {
        puVar5 = (uint *)param_1[4];
      }
      uVar2 = *puVar5;
      iStack_40 = 0;
      while (uVar2 == 0) {
        local_58 = local_58 + 1;
        iStack_40 = iStack_40 + 0x20;
        if ((int)((iVar1 + -1 >> 0x1f & 0x1fU) + iVar1 + -1) >> 5 < local_58) goto LAB_143898a77;
        uVar2 = puVar5[local_58];
      }
      uStack_54 = uVar2 & -uVar2;
      uVar3 = (ulonglong)uStack_54 * 2 | 1;
      lVar4 = 0x3f;
      if (uVar3 != 0) {
        for (; uVar3 >> lVar4 == 0; lVar4 = lVar4 + -1) {
        }
      }
      iStack_44 = (int)lVar4 + -1 + iStack_40;
      if (iVar1 < iStack_44) {
LAB_143898a77:
        iStack_44 = iVar1;
      }
    }
    local_30 = local_58;
    uStack_2c = uStack_54;
    local_20 = 0xffffffff;
    iStack_1c = iStack_44;
    iStack_18 = iStack_40;
    if (iStack_44 < iVar1) {
      do {
        lVar4 = (longlong)iStack_1c * 0x80 + *param_1;
        *(undefined4 *)(lVar4 + 0x68) = 0;
        if (*(longlong *)(lVar4 + 0x60) != 0) {
          FUN_141c537c0();
        }
        FUN_140a62400(lVar4 + 0x20);
        if (*(longlong *)(lVar4 + 8) != 0) {
          FUN_141c537c0();
        }
        local_20 = local_20 & ~uStack_2c;
        FUN_140a52de0(&local_30);
      } while (iStack_1c < (int)puStack_28[6]);
    }
    *(undefined4 *)(param_1 + 1) = 0;
    if (*(int *)((longlong)param_1 + 0xc) < 0) {
      FUN_140af4d00(param_1,0,0);
    }
    *(undefined4 *)((longlong)param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    *(undefined4 *)(param_1 + 6) = 0xffffffff;
  }
  return;
}

