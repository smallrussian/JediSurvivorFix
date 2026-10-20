// 14389c060  URsStreamingManager::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void URsStreamingManager__Tick(longlong *param_1,undefined4 param_2,char param_3)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined *puVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  float fVar17;
  undefined8 local_res8;
  undefined8 local_res20;
  ulonglong in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  uint uVar18;
  int local_c8;
  uint uStack_c4;
  uint uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a0;
  uint uStack_9c;
  uint *local_98;
  uint uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  longlong *local_80;
  undefined8 uStack_78;
  uint *puStack_70;
  uint uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  
  uVar18 = (uint)((ulonglong)in_stack_ffffffffffffff20 >> 0x20);
  if (*(char *)((longlong)param_1 + 0x202) != '\0') {
    FUN_1438b8e90(&DAT_146a63420,0,DAT_14650d358);
    uVar4 = (**(code **)(*param_1 + 0x160))(param_1);
    FUN_14358aa20(uVar4,1);
  }
  if (0 < (int)param_1[0x3e]) {
    if ((char)param_1[0x41] != '\0') {
      lVar7 = param_1[0x62];
      puVar15 = (undefined *)0x0;
      lVar8 = *(longlong *)(param_1[0x20] + 0x28);
      local_res8 = 0;
      puVar9 = (undefined *)0x0;
      puVar16 = (undefined *)0x0;
      if (lVar7 == 0) {
        cVar2 = FUN_141d4b580((int)param_1[99],0);
        puVar9 = puVar15;
        if (*(int *)((longlong)param_1 + 0x31c) == 0 && cVar2 != '\0') {
          uVar4 = (**(code **)(*param_1 + 0x160))(param_1);
          plVar5 = (longlong *)FUN_1438907e0(uVar4);
          puVar16 = (undefined *)0x0;
          if (plVar5 != (longlong *)0x0) {
            puVar6 = (ulonglong *)(**(code **)(*plVar5 + 0x348))(plVar5,&local_res20);
            local_res8 = *puVar6;
            lVar7 = (**(code **)(*plVar5 + 0x350))(plVar5);
            cVar2 = FUN_141d4b580(local_res8 & 0xffffffff,0);
            if ((local_res8._4_4_ != 0 || cVar2 == '\0') || (lVar7 != 0)) {
              lVar8 = (**(code **)(*plVar5 + 0x360))(plVar5);
              puVar9 = (undefined *)(**(code **)(*plVar5 + 0x358))(plVar5);
              FUN_141d4b580(local_res8 & 0xffffffff,0);
              puVar16 = &DAT_14650d2e0;
              if (lVar7 == 0) {
                puVar16 = (undefined *)0x0;
              }
            }
          }
        }
        else {
          local_res8 = param_1[99];
          lVar8 = param_1[100];
          puVar16 = &DAT_14650d2e0;
        }
      }
      *(undefined1 *)(param_1 + 0x41) = 0;
      param_1[0x62] = 0;
      local_res20 = 0;
      param_1[99] = 0;
      param_1[100] = 0;
      (**(code **)(*param_1 + 0x418))(param_1,lVar8,&local_res8,puVar9,lVar7,puVar16);
      return;
    }
    lVar7 = FUN_1438798d0();
    param_1[0x42] = lVar7;
    if (param_3 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0x3f0))(param_1);
      fVar17 = (float)FUN_1438bf9d0(&DAT_146a63420,uVar3);
      FUN_141f5f570(param_2,DAT_146a46604 != 0,fVar17 * 0.001);
      FUN_1438adf20(&DAT_146a63420,uVar3);
    }
    in_stack_ffffffffffffff18 = CONCAT71((int7)(in_stack_ffffffffffffff18 >> 8),1);
    (**(code **)(*param_1 + 0x290))
              (param_1,param_2,1,0,in_stack_ffffffffffffff18,(ulonglong)uVar18 << 0x20,1,1);
  }
  uStack_c4 = 1;
  plVar5 = param_1 + 0x74;
  local_c8 = 0;
  uVar18 = *(uint *)(param_1 + 0x79);
  puVar1 = (uint *)(param_1 + 0x76);
  uStack_b4 = 0;
  iStack_b0 = 0;
  if (uVar18 != 0) {
    puVar14 = puVar1;
    if ((uint *)param_1[0x78] != (uint *)0x0) {
      puVar14 = (uint *)param_1[0x78];
    }
    uVar11 = *puVar14;
    local_c8 = 0;
    iStack_b0 = 0;
    while (uVar11 == 0) {
      local_c8 = local_c8 + 1;
      iStack_b0 = iStack_b0 + 0x20;
      if ((int)(((int)(uVar18 - 1) >> 0x1f & 0x1fU) + (uVar18 - 1)) >> 5 < local_c8)
      goto LAB_14389c3a7;
      uVar11 = puVar14[local_c8];
    }
    uStack_c4 = uVar11 & -uVar11;
    uVar10 = (ulonglong)uStack_c4 * 2 | 1;
    lVar7 = 0x3f;
    if (uVar10 != 0) {
      for (; uVar10 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uStack_b4 = (int)lVar7 + -1 + iStack_b0;
    if ((int)uVar18 < (int)uStack_b4) {
LAB_14389c3a7:
      uStack_b4 = uVar18;
    }
  }
  uVar11 = *(uint *)(param_1 + 0x79);
  uStack_90 = 0xffffffff;
  uStack_8c = uStack_b4;
  local_88 = CONCAT44(uStack_ac,iStack_b0);
  uStack_78 = CONCAT44(uStack_c4,local_c8);
  iVar12 = (int)uVar11 >> 5;
  uVar13 = uVar11 & 0xffffffe0;
  iStack_a0 = local_c8;
  uStack_9c = uStack_c4;
  local_98 = puVar1;
  local_80 = plVar5;
  puStack_70 = puVar1;
  uStack_60 = local_88;
  uStack_68 = uStack_90;
  uStack_64 = uStack_8c;
  uStack_b4 = uVar11;
  if (uVar11 != uVar18) {
    puVar14 = puVar1;
    if ((uint *)param_1[0x78] != (uint *)0x0) {
      puVar14 = (uint *)param_1[0x78];
    }
    uVar11 = puVar14[iVar12] & -1 << ((byte)uVar11 & 0x1f);
    while (uVar11 == 0) {
      iVar12 = iVar12 + 1;
      uVar13 = uVar13 + 0x20;
      if ((int)(((int)(uVar18 - 1) >> 0x1f & 0x1fU) + (uVar18 - 1)) >> 5 < iVar12)
      goto LAB_14389c46e;
      uVar11 = puVar14[iVar12];
    }
    uVar10 = (ulonglong)(-uVar11 & uVar11) * 2 | 1;
    lVar7 = 0x3f;
    if (uVar10 != 0) {
      for (; uVar10 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uStack_b4 = (int)lVar7 + -1 + uVar13;
    if ((int)uVar18 < (int)uStack_b4) {
LAB_14389c46e:
      uStack_b4 = uVar18;
    }
  }
  while ((lVar7 = (longlong)(int)uStack_8c, uStack_8c != uStack_b4 || (local_98 != puVar1))) {
    lVar8 = *plVar5;
    uVar4 = FUN_1434cea50();
    in_stack_ffffffffffffff18 = in_stack_ffffffffffffff18 & 0xffffffff00000000;
    FUN_1434c45b0(uVar4,lVar8 + lVar7 * 0x14,0x3f800000,0,in_stack_ffffffffffffff18);
    uStack_90 = uStack_90 & ~uStack_9c;
    FUN_140a52de0(&iStack_a0);
  }
  return;
}

