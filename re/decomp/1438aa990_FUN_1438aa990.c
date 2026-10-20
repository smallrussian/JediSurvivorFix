// 1438aa990  FUN_1438aa990  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x0001438aaf41) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff48 : 0x0001438aaf45 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1438aa990(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                  longlong *param_5)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  undefined2 *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStack_1d8 [32];
  undefined8 *local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  longlong local_198;
  undefined8 local_190;
  longlong local_188;
  undefined8 local_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  code *local_138;
  longlong *local_128 [2];
  longlong local_118 [4];
  longlong local_f8 [2];
  longlong local_e8 [2];
  longlong *local_d8;
  longlong local_c8 [2];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  code *local_98;
  longlong *local_88;
  longlong local_78 [4];
  ulonglong local_58;
  
  local_58 = DAT_14675c458 ^ (ulonglong)auStack_1d8;
  local_1b8 = param_3;
  local_148 = param_2;
  if (((byte)(*(byte *)(param_1 + 0x30) - 1) < 2) || (5 < *(byte *)(param_1 + 0x30))) {
LAB_1438aac64:
    if (*param_5 != 0) {
      plVar7 = param_5 + 4;
      if ((longlong *)param_5[2] != (longlong *)0x0) {
        plVar7 = (longlong *)param_5[2];
      }
      (**(code **)(*plVar7 + 0x10))();
    }
  }
  else {
    cVar2 = FUN_141d27c80(param_4);
    lVar15 = 0;
    iVar3 = 0;
    iVar8 = 0;
    if (cVar2 == '\0') {
      FUN_140a4cc90(param_1 + 0x38,param_4);
    }
    else {
      puVar4 = (undefined8 *)FUN_141d2d910();
      local_198 = 0;
      local_190 = 0;
      iVar11 = *(int *)(puVar4 + 1) + -1;
      if (*(int *)(puVar4 + 1) == 0) {
        iVar11 = iVar8;
      }
      if ((0 < iVar11 + 0x10) && (0 < iVar11 + 0x11)) {
        FUN_140a4add0(&local_198,iVar11 + 0x11,0);
      }
      if (iVar11 != 0) {
        FUN_141c060e0(&local_198,*puVar4,iVar11);
      }
      FUN_141c060e0(&local_198,L"BouncedWavFiles/",0x10);
      lVar16 = local_198;
      uVar13 = (uint)local_190;
      iVar9 = local_190._4_4_;
      iVar11 = *(int *)(param_4 + 1);
      local_198 = 0;
      local_190 = 0;
      if ((int)uVar13 < 2) {
        uVar6 = *param_4;
        local_1a8 = 0;
        local_1a0 = CONCAT44(local_1a0._4_4_,iVar11);
        if (iVar11 == 0) {
          uVar13 = 0;
          lVar15 = lVar16;
          goto LAB_1438aab3f;
        }
        FUN_140a5ba50(&local_1a8,iVar11,0);
        lVar15 = local_1a8;
        memcpy(local_1a8,uVar6,(longlong)iVar11 * 2);
        iVar3 = local_1a0._4_4_;
        uVar13 = (uint)local_1a0;
      }
      else {
        iVar3 = iVar11 + -1;
        if (iVar11 == 0) {
          iVar3 = iVar8;
        }
        if ((uVar13 != 0) || (iVar11 = 1, iVar3 == 0)) {
          iVar11 = iVar8;
        }
        local_188 = lVar16;
        iVar8 = uVar13 + iVar11 + iVar3;
        local_180._0_4_ = uVar13;
        local_180._4_4_ = iVar9;
        if (iVar9 < iVar8) {
          FUN_140a4add0(&local_188,iVar8,0);
        }
        FUN_141c060e0(&local_188,*param_4,iVar3);
        iVar3 = local_180._4_4_;
        uVar13 = (uint)local_180;
        local_1a8 = local_188;
        local_188 = 0;
        local_180 = 0;
        local_1a0 = (ulonglong)uVar13;
LAB_1438aab3f:
        local_1a0 = CONCAT44(iVar3,(uint)local_1a0);
        lVar16 = lVar15;
        lVar15 = local_1a8;
      }
      plVar7 = (longlong *)(param_1 + 0x38);
      if (plVar7 == &local_1a8) {
        if (lVar15 != 0) {
          FUN_141c537c0(lVar15);
        }
      }
      else {
        if (*plVar7 != 0) {
          FUN_141c537c0();
        }
        *plVar7 = lVar15;
        *(int *)(param_1 + 0x44) = iVar3;
        local_1a0 = 0;
        local_1a8 = 0;
        *(uint *)(param_1 + 0x40) = uVar13;
      }
      if (lVar16 != 0) {
        FUN_141c537c0(lVar16);
      }
      plVar5 = (longlong *)FUN_141d177c0(local_f8,plVar7);
      if (plVar7 != plVar5) {
        if (*plVar7 != 0) {
          FUN_141c537c0();
        }
        *plVar7 = *plVar5;
        *plVar5 = 0;
        *(int *)(param_1 + 0x40) = (int)plVar5[1];
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((longlong)plVar5 + 0xc);
        plVar5[1] = 0;
      }
      param_3 = local_1b8;
      if (local_f8[0] != 0) {
        FUN_141c537c0();
        param_3 = local_1b8;
      }
    }
    plVar5 = (longlong *)(param_1 + 0x38);
    FUN_141d2a1f0(plVar5);
    FUN_141d16490(plVar5);
    *(undefined1 *)(param_1 + 0x30) = 1;
    uVar6 = FUN_141c53bd0();
    plVar7 = (longlong *)FUN_141c58e60(uVar6);
    puVar14 = &DAT_144d28840;
    if (*(int *)(param_1 + 0x40) == 0) {
      puVar10 = &DAT_144d28840;
    }
    else {
      puVar10 = (undefined2 *)*plVar5;
    }
    cVar2 = (**(code **)(*plVar7 + 0xf0))(plVar7,puVar10);
    if (cVar2 == '\0') {
      if (*(int *)(param_1 + 0x40) != 0) {
        puVar14 = (undefined2 *)*plVar5;
      }
      cVar2 = (**(code **)(*plVar7 + 400))(plVar7,puVar14);
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0x30) = 4;
        goto LAB_1438aac64;
      }
    }
    local_1b8 = (undefined8 *)0x0;
    local_1b0 = 0;
    iVar3 = *(int *)(param_1 + 0x40) + -1;
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar3 = 0;
    }
    if ((0 < iVar3 + 1) && (0 < iVar3 + 2)) {
      FUN_140a4add0(&local_1b8,iVar3 + 2,0);
    }
    if (iVar3 != 0) {
      FUN_141c060e0(&local_1b8,*plVar5,iVar3);
    }
    FUN_141c060e0(&local_1b8,&DAT_144d3ee3c,1);
    puVar4 = local_1b8;
    iVar3 = (int)local_1b0;
    local_168 = (undefined8 *)0x0;
    iVar8 = local_1b0._4_4_;
    local_150._0_4_ = *(int *)(param_3 + 1);
    lVar15 = (longlong)(int)local_150;
    local_1b8 = (undefined8 *)0x0;
    local_1b0 = 0;
    if (iVar3 < 2) {
      uVar6 = *param_3;
      local_158 = (undefined8 *)0x0;
      if ((int)local_150 == 0) {
        local_160._4_4_ = 0;
        local_160._0_4_ = 0;
      }
      else {
        FUN_140a5ba50(&local_158,(int)local_150,0);
        local_168 = local_158;
        memcpy(local_158,uVar6,lVar15 * 2);
        local_160._4_4_ = local_150._4_4_;
        local_160._0_4_ = (int)local_150;
      }
    }
    else {
      iVar11 = (int)local_150 + -1;
      if ((int)local_150 == 0) {
        iVar11 = 0;
      }
      if ((iVar3 != 0) || (iVar9 = 1, iVar11 == 0)) {
        iVar9 = 0;
      }
      local_178 = puVar4;
      iVar9 = iVar3 + iVar11 + iVar9;
      local_170._0_4_ = iVar3;
      local_170._4_4_ = iVar8;
      puVar4 = (undefined8 *)0x0;
      if (iVar8 < iVar9) {
        FUN_140a4add0(&local_178,iVar9,0);
      }
      FUN_141c060e0(&local_178,*param_3,iVar11);
      local_160._4_4_ = local_170._4_4_;
      local_160._0_4_ = (int)local_170;
      local_168 = local_178;
      local_178 = (undefined8 *)0x0;
      local_170 = 0;
    }
    local_158 = (undefined8 *)0x0;
    local_150 = 0;
    iVar3 = (5 - (uint)((int)local_160 != 0)) + (int)local_160;
    if (local_160._4_4_ < iVar3) {
      FUN_140a4add0(&local_168,iVar3,0);
    }
    FUN_141c060e0(&local_168,L".wav",4);
    iVar8 = local_160._4_4_;
    iVar3 = (int)local_160;
    puVar1 = local_168;
    local_168 = (undefined8 *)0x0;
    local_160 = 0;
    if (plVar5 == local_e8) {
      if (puVar1 != (undefined8 *)0x0) {
        FUN_141c537c0(puVar1);
      }
    }
    else {
      if (*plVar5 != 0) {
        FUN_141c537c0();
      }
      *plVar5 = (longlong)puVar1;
      *(int *)(param_1 + 0x40) = iVar3;
      *(int *)(param_1 + 0x44) = iVar8;
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_141c537c0(puVar4);
    }
    FUN_1438a9050(param_1,local_148);
    local_d8 = (longlong *)*param_5;
    plVar7 = (longlong *)0x0;
    local_c8[0] = 0;
    if (local_d8 != (longlong *)0x0) {
      plVar5 = param_5 + 4;
      if ((longlong *)param_5[2] != (longlong *)0x0) {
        plVar5 = (longlong *)param_5[2];
      }
      (**(code **)*plVar5)(plVar5,local_c8);
    }
    local_88 = (longlong *)FUN_141c5f4b0(0x50);
    plVar5 = local_88 + 2;
    *local_88 = (longlong)&PTR_LAB_1453cfdf0;
    *plVar5 = (longlong)local_d8;
    local_88[4] = local_c8[0];
    local_c8[0] = 0;
    *(undefined4 *)(local_88 + 6) = local_b8;
    *(undefined4 *)((longlong)local_88 + 0x34) = uStack_b4;
    *(undefined4 *)(local_88 + 7) = uStack_b0;
    *(undefined4 *)((longlong)local_88 + 0x3c) = uStack_ac;
    *(undefined4 *)(local_88 + 8) = local_a8;
    *(undefined4 *)((longlong)local_88 + 0x44) = uStack_a4;
    *(undefined4 *)(local_88 + 9) = uStack_a0;
    *(undefined4 *)((longlong)local_88 + 0x4c) = uStack_9c;
    if (*plVar5 != 0) {
      local_d8 = plVar7;
    }
    *local_88 = (longlong)&PTR_FUN_1454f7eb0;
    if (plVar5 != (longlong *)0x0) {
      local_98 = FUN_1422755b0;
    }
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(CONCAT44(uStack_b4,local_b8) + 0x10))();
    }
    plVar5 = (longlong *)FUN_141aeba70(0xb0);
    if (plVar5 != (longlong *)0x0) {
      local_128[0] = (longlong *)0x0;
      *plVar5 = (longlong)&PTR_FUN_1458a9e08;
      local_138 = local_98;
      if (local_98 != (code *)0x0) {
        plVar7 = local_78;
        if (local_88 != (longlong *)0x0) {
          plVar7 = local_88;
        }
        (**(code **)*plVar7)(plVar7,local_128);
      }
      plVar5[2] = param_1;
      *(undefined1 *)(plVar5 + 3) = 3;
      InitializeCriticalSection(plVar5 + 4);
      SetCriticalSectionSpinCount(plVar5 + 4,4000);
      plVar5[10] = (longlong)local_138;
      plVar5[0xc] = 0;
      if (local_138 != (code *)0x0) {
        plVar7 = local_118;
        if (local_128[0] != (longlong *)0x0) {
          plVar7 = local_128[0];
        }
        (**(code **)*plVar7)();
        if (local_138 != (code *)0x0) {
          plVar7 = local_118;
          if (local_128[0] != (longlong *)0x0) {
            plVar7 = local_128[0];
          }
          (**(code **)(*plVar7 + 0x10))();
        }
      }
      *(undefined4 *)(plVar5 + 0x12) = 0;
      plVar5[0x13] = 0;
      plVar5[0x14] = 0;
      plVar7 = plVar5;
    }
    plVar5 = *(longlong **)(param_1 + 0x50);
    plVar12 = plVar5;
    if ((plVar5 != plVar7) &&
       (*(longlong **)(param_1 + 0x50) = plVar7, plVar12 = plVar7, plVar5 != (longlong *)0x0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5,1);
      plVar12 = *(longlong **)(param_1 + 0x50);
    }
    lVar15 = DAT_1468af790;
    LOCK();
    *(int *)(plVar12 + 0x12) = (int)plVar12[0x12] + 1;
    UNLOCK();
    plVar7 = (longlong *)plVar12[0x13];
    plVar12[0x14] = lVar15;
    if (lVar15 == 0) {
      FUN_141c326f0();
      plVar12[0x13] = 0;
      FUN_1438ad9f0(plVar12 + 2);
      LOCK();
      *(int *)(plVar12 + 0x12) = (int)plVar12[0x12] + -1;
      UNLOCK();
    }
    else {
      if (plVar7 == (longlong *)0x0) {
        plVar7 = (longlong *)FUN_141c2aa90(1);
        plVar12[0x13] = (longlong)plVar7;
      }
      (**(code **)(*plVar7 + 0x18))();
      (**(code **)(*(longlong *)plVar12[0x14] + 0x10))((longlong *)plVar12[0x14],plVar12);
    }
    if (local_98 != (code *)0x0) {
      plVar7 = local_78;
      if (local_88 != (longlong *)0x0) {
        plVar7 = local_88;
      }
      (**(code **)(*plVar7 + 0x10))();
    }
    if (*param_5 != 0) {
      plVar7 = param_5 + 4;
      if ((longlong *)param_5[2] != (longlong *)0x0) {
        plVar7 = (longlong *)param_5[2];
      }
      (**(code **)(*plVar7 + 0x10))();
    }
  }
  FUN_144ba54c0(local_58 ^ (ulonglong)auStack_1d8);
  return;
}

