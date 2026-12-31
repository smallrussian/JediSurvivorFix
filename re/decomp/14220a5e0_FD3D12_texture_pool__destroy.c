// 14220a5e0  FD3D12_texture_pool:_destroy  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12_texture_pool__destroy(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  uint *puVar14;
  int local_a8;
  uint uStack_a4;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint uStack_74;
  int iStack_58;
  uint uStack_54;
  uint *local_50;
  uint uStack_48;
  uint uStack_44;
  undefined8 local_40;
  
  lVar7 = param_1 + 0x88;
  EnterCriticalSection(lVar7);
  FUN_1421f85a0(param_1,param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    TArray<8_byte>__ResizeTo(param_1 + 0x60,0,0);
  }
  plVar12 = *(longlong **)(param_1 + 0x70);
  for (iVar11 = *(int *)(param_1 + 0x78); iVar11 != 0; iVar11 = iVar11 + -1) {
    if (*plVar12 != 0) {
      FUN_141c537c0();
    }
    plVar12 = plVar12 + 2;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_140a5c200(param_1 + 0x70,0,0);
  }
  if (lVar7 != 0) {
    LeaveCriticalSection(lVar7);
  }
  AcquireSRWLockExclusive(param_1 + 0x80);
  uStack_a4 = 1;
  plVar12 = (longlong *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x38);
  puVar1 = (uint *)(param_1 + 0x20);
  local_a8 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  if (uVar4 != 0) {
    puVar14 = puVar1;
    if (*(uint **)(param_1 + 0x30) != (uint *)0x0) {
      puVar14 = *(uint **)(param_1 + 0x30);
    }
    uVar13 = *puVar14;
    local_a8 = 0;
    iStack_90 = 0;
    while (uVar13 == 0) {
      local_a8 = local_a8 + 1;
      iStack_90 = iStack_90 + 0x20;
      if ((int)(((int)(uVar4 - 1) >> 0x1f & 0x1fU) + (uVar4 - 1)) >> 5 < local_a8)
      goto LAB_14220a738;
      uVar13 = puVar14[local_a8];
    }
    uStack_a4 = -uVar13 & uVar13;
    uVar8 = (ulonglong)uStack_a4 * 2 | 1;
    lVar7 = 0x3f;
    if (uVar8 != 0) {
      for (; uVar8 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uStack_94 = (int)lVar7 + -1 + iStack_90;
    if ((int)uVar4 < (int)uStack_94) {
LAB_14220a738:
      uStack_94 = uVar4;
    }
  }
  uStack_74 = *(uint *)(param_1 + 0x38);
  uStack_48 = 0xffffffff;
  uStack_44 = uStack_94;
  local_40 = CONCAT44(uStack_8c,iStack_90);
  iVar11 = (int)uStack_74 >> 5;
  uVar13 = uStack_74 & 0xffffffe0;
  iStack_58 = local_a8;
  uStack_54 = uStack_a4;
  local_50 = puVar1;
  if (uStack_74 != uVar4) {
    puVar14 = puVar1;
    if (*(uint **)(param_1 + 0x30) != (uint *)0x0) {
      puVar14 = *(uint **)(param_1 + 0x30);
    }
    uVar10 = puVar14[iVar11] & -1 << ((byte)uStack_74 & 0x1f);
    while (uVar10 == 0) {
      iVar11 = iVar11 + 1;
      uVar13 = uVar13 + 0x20;
      if ((int)(((int)(uVar4 - 1) >> 0x1f & 0x1fU) + (uVar4 - 1)) >> 5 < iVar11) goto LAB_14220a801;
      uVar10 = puVar14[iVar11];
    }
    uVar8 = (ulonglong)(-uVar10 & uVar10) * 2 | 1;
    lVar7 = 0x3f;
    if (uVar8 != 0) {
      for (; uVar8 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uStack_74 = (int)lVar7 + -1 + uVar13;
    if ((int)uVar4 < (int)uStack_74) {
LAB_14220a801:
      uStack_74 = uVar4;
    }
  }
  while ((lVar7 = (longlong)(int)uStack_44, uStack_44 != uStack_74 || (local_50 != puVar1))) {
    lVar5 = *plVar12;
    plVar6 = *(longlong **)(lVar5 + 8 + lVar7 * 0x18);
    if (plVar6 != (longlong *)0x0) {
      plVar2 = plVar6 + 2;
      EnterCriticalSection(plVar2);
      plVar9 = (longlong *)*plVar6;
      plVar3 = plVar9 + (int)plVar6[1];
      for (; plVar9 != plVar3; plVar9 = plVar9 + 1) {
        LOCK();
        if (*(int *)(*plVar9 + 8) == 0) {
          *(int *)(*plVar9 + 8) = 0;
        }
        UNLOCK();
      }
      if (plVar2 != (longlong *)0x0) {
        LeaveCriticalSection(plVar2);
      }
      DeleteCriticalSection(plVar2);
      FUN_142200dd0(plVar6);
      thunk_FUN_141c537c0(plVar6,0x40);
    }
    *(undefined8 *)(lVar5 + lVar7 * 0x18 + 8) = 0;
    uStack_48 = uStack_48 & ~uStack_54;
    FUN_140a52de0(&iStack_58);
  }
  FUN_140a5cab0(plVar12);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_140a5bf20(plVar12,0,0);
  }
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (0x80 < *(uint *)(param_1 + 0x3c)) {
    *(undefined4 *)(param_1 + 0x3c) = 0x80;
    FUN_140a5b2e0(param_1 + 0x20,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00014220a927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockExclusive(param_1 + 0x80);
  return;
}

