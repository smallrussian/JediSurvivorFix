// 1435a8a00  FGPUSkinCache::DoDispatch_batch_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__DoDispatch_batch_(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  undefined1 local_res8 [8];
  undefined1 local_res18 [16];
  longlong *local_58;
  undefined8 local_50;
  longlong *local_48;
  int iStack_40;
  
  iVar7 = *(int *)(param_1 + 0xd0);
  lVar8 = (longlong)iVar7;
  lVar11 = 0;
  local_58 = (longlong *)0x0;
  local_50 = 0;
  if (0 < iVar7 * 2) {
    TArray<8_byte>__ResizeTo(&local_58,iVar7 * 2,0);
  }
  lVar15 = lVar11;
  lVar12 = lVar8;
  if (0 < iVar7) {
    do {
      lVar1 = *(longlong *)(param_1 + 200);
      FUN_1435bd430(param_1,param_2,*(undefined8 *)(lVar1 + lVar15),
                    *(uint *)(lVar1 + 0x14 + lVar15) & 0x3fffffff,
                    *(undefined4 *)(lVar1 + 0x10 + lVar15),&local_58);
      lVar12 = lVar12 + -1;
      lVar15 = lVar15 + 0x18;
    } while (lVar12 != 0);
  }
  FUN_143594360(local_58,local_50 & 0xffffffff,local_res8[0],0);
  uVar13 = (ulonglong)(int)local_50;
  iStack_40 = (int)local_50;
  if (1 < (int)local_50) {
    plVar10 = local_58 + 1;
    plVar9 = local_58;
    if (plVar10 != local_58 + uVar13) {
      do {
        if ((*plVar9 != *plVar10) && (plVar9 = plVar9 + 1, plVar9 != plVar10)) {
          *plVar9 = *plVar10;
        }
        plVar10 = plVar10 + 1;
      } while (plVar10 != local_58 + uVar13);
      uVar13 = local_50 & 0xffffffff;
    }
    iStack_40 = (int)uVar13;
    iVar7 = (int)((longlong)plVar9 + (8 - (longlong)local_58) >> 3);
    if (iStack_40 < iVar7) {
      iVar7 = iVar7 - iStack_40;
      local_50 = CONCAT44(local_50._4_4_,iStack_40 + iVar7);
      if (local_50._4_4_ < iStack_40 + iVar7) {
        FUN_140a5bb30(&local_58,uVar13 & 0xffffffff,iVar7 == 1);
      }
      memset(local_58 + iStack_40,0,(longlong)iVar7 << 3);
    }
    else {
      if ((iStack_40 <= iVar7) || (iVar16 = iStack_40 - iVar7, iVar16 == 0)) goto LAB_1435a8b7d;
      iVar3 = (iStack_40 - iVar16) - iVar7;
      if (iVar3 != 0) {
        memmove(local_58 + iVar7,local_58 + (iVar16 + iVar7),(longlong)iVar3 << 3);
        iStack_40 = (int)local_50;
      }
      local_50 = CONCAT44(local_50._4_4_,iStack_40 - iVar16);
      FUN_140af46a0(&local_58);
    }
    iStack_40 = (int)local_50;
  }
LAB_1435a8b7d:
  iVar7 = iStack_40 * 8;
  uVar14 = *(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8;
  uVar13 = (longlong)iVar7 + uVar14;
  local_48 = local_58;
  if (*(ulonglong *)(param_2 + 0x38) < uVar13) {
    FUN_141cf6d30(param_2 + 0x30,iVar7 + 8);
    uVar14 = *(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8;
    uVar13 = (longlong)iVar7 + uVar14;
  }
  *(ulonglong *)(param_2 + 0x30) = uVar13;
  memcpy(uVar14,local_48,iVar7);
  puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
  puVar4 = puVar5 + 4;
  if (*(undefined8 **)(param_2 + 0x38) < puVar4) {
    FUN_141cf6d30(param_2 + 0x30,0x28);
    puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar4 = puVar5 + 4;
  }
  *(undefined8 **)(param_2 + 0x30) = puVar4;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  **(undefined8 **)(param_2 + 8) = puVar5;
  *(undefined8 **)(param_2 + 8) = puVar5 + 1;
  puVar5[1] = 0;
  *puVar5 = &PTR_LAB_144dee740;
  *(int *)(puVar5 + 3) = iStack_40;
  puVar5[2] = uVar14;
  lVar15 = lVar11;
  lVar12 = lVar8;
  if (0 < lVar8) {
    do {
      lVar1 = *(longlong *)(param_1 + 200);
      FGPUSkinCache__DispatchUpdateSkinning
                (param_1,param_2,*(undefined8 *)(lVar1 + lVar15),
                 *(uint *)(lVar1 + 0x14 + lVar15) & 0x3fffffff,
                 *(undefined4 *)(lVar1 + 0x10 + lVar15));
      lVar12 = lVar12 + -1;
      lVar15 = lVar15 + 0x18;
    } while (lVar12 != 0);
  }
  uVar14 = *(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8;
  local_48 = local_58;
  iStack_40 = (int)local_50;
  iVar7 = (int)local_50 * 8;
  uVar13 = (longlong)iVar7 + uVar14;
  if (*(ulonglong *)(param_2 + 0x38) < uVar13) {
    FUN_141cf6d30(param_2 + 0x30,iVar7 + 8);
    uVar14 = *(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8;
    uVar13 = (longlong)iVar7 + uVar14;
  }
  *(ulonglong *)(param_2 + 0x30) = uVar13;
  memcpy(uVar14,local_48,iVar7);
  puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
  puVar4 = puVar5 + 4;
  if (*(undefined8 **)(param_2 + 0x38) < puVar4) {
    FUN_141cf6d30(param_2 + 0x30,0x28);
    puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar4 = puVar5 + 4;
  }
  *(undefined8 **)(param_2 + 0x30) = puVar4;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  **(undefined8 **)(param_2 + 8) = puVar5;
  *(undefined8 **)(param_2 + 8) = puVar5 + 1;
  puVar5[1] = 0;
  *puVar5 = &PTR_LAB_144dee750;
  *(int *)(puVar5 + 3) = iStack_40;
  puVar5[2] = uVar14;
  if (0 < lVar8) {
    do {
      plVar10 = (longlong *)(*(longlong *)(param_1 + 200) + lVar11);
      lVar15 = (ulonglong)(*(uint *)((longlong)plVar10 + 0x14) & 0x3fffffff) * 0x160 +
               *(longlong *)(*plVar10 + 0x38);
      puVar4 = (undefined8 *)
               (**(code **)(**(longlong **)(lVar15 + 0x20) + 0x88))
                         (*(longlong **)(lVar15 + 0x20),local_res8);
      uVar2 = *puVar4;
      FUN_140d52250(local_res8);
      if (*(int *)(*(longlong *)(lVar15 + 0x28) + 0x240) == -1) {
        FUN_1435b8dd0(*(longlong *)(lVar15 + 0x28),*(undefined8 *)(lVar15 + 0x20),
                      *(undefined8 *)(lVar15 + 0x138),uVar2,*(undefined8 *)(lVar15 + 0x128));
      }
      uVar6 = *(uint *)((longlong)plVar10 + 0x14);
      lVar15 = *plVar10;
      if (*(longlong *)
           ((ulonglong)(uVar6 & 0x3fffffff) * 0x160 + 0x30 + *(longlong *)(lVar15 + 0x38)) != 0) {
        FGPUSkinCache__DispatchUpdateSkinTangents(param_1,param_2,lVar15,uVar6 & 0x3fffffff);
        uVar6 = *(uint *)((longlong)plVar10 + 0x14);
        lVar15 = *plVar10;
      }
      lVar15 = (ulonglong)(uVar6 & 0x3fffffff) * 0x160 + *(longlong *)(lVar15 + 0x38);
      puVar4 = (undefined8 *)
               (**(code **)(**(longlong **)(lVar15 + 0x20) + 0x88))
                         (*(longlong **)(lVar15 + 0x20),local_res18);
      uVar2 = *puVar4;
      FUN_140d52250(local_res18);
      if (*(int *)(*(longlong *)(lVar15 + 0x28) + 0x240) == -1) {
        FUN_1435b8dd0(*(longlong *)(lVar15 + 0x28),*(undefined8 *)(lVar15 + 0x20),
                      *(undefined8 *)(lVar15 + 0x138),uVar2,*(undefined8 *)(lVar15 + 0x128));
      }
      lVar11 = lVar11 + 0x18;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  if (local_58 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  return;
}

