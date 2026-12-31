// 1435a7400  FGPUSkinCache::DispatchUpdateSkinTangents  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__DispatchUpdateSkinTangents
               (longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined8 in_stack_fffffffffffffe38;
  undefined4 uVar16;
  undefined8 *local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 *local_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined1 local_170;
  undefined4 local_16c;
  undefined8 local_168;
  undefined8 *local_160;
  longlong local_158;
  undefined8 *local_150;
  longlong local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined1 local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined1 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 *local_90;
  longlong local_88;
  undefined8 *local_80;
  longlong local_78;
  undefined8 *local_70;
  longlong local_68;
  undefined8 *local_60;
  longlong local_58;
  undefined8 *local_50;
  longlong local_48;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
  uVar14 = (ulonglong)(int)DAT_14650b16c;
  uVar13 = *(uint *)(param_1 + 0xf8);
  local_150 = (undefined8 *)(longlong)param_4;
  puVar10 = (undefined8 *)((longlong)local_150 * 0x160 + *(longlong *)(param_3 + 0x38));
  lVar3 = *(longlong *)
           (**(longlong **)(*(longlong *)(param_3 + 0x48) + 0x40) +
           (longlong)*(int *)(param_3 + 0x98) * 8);
  local_160 = puVar10;
  if (uVar13 != DAT_14650b16c) {
    if ((int)DAT_14650b16c < (int)uVar13) {
      lVar15 = uVar14 << 5;
      do {
        plVar11 = (longlong *)(*(longlong *)(param_1 + 0xf0) + lVar15);
        if (*plVar11 != 0) {
          piVar1 = (int *)(*plVar11 + 8);
          LOCK();
          iVar8 = *piVar1;
          if (iVar8 == 0) {
            *piVar1 = 0;
            iVar8 = 0;
          }
          UNLOCK();
          if ((iVar8 == 1) && (*(char *)((longlong)plVar11 + 0x1c) != '\0')) {
            lVar12 = *plVar11;
            if (*(char *)(lVar12 + 0x11) != '\0') {
              if (DAT_146a0504c != '\0') {
                (**(code **)(*DAT_146a132d8 + 0x6a0))(DAT_146a132d8,lVar12);
              }
              *(undefined1 *)(lVar12 + 0x11) = 0;
            }
            *(undefined1 *)((longlong)plVar11 + 0x1c) = 0;
          }
        }
        *(undefined4 *)(plVar11 + 3) = 0;
        FUN_140d52e20(plVar11,0);
        FUN_140d52e20(plVar11 + 1);
        FUN_140d52e20(plVar11 + 2);
        uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
        lVar15 = lVar15 + 0x20;
      } while ((int)uVar13 < *(int *)(param_1 + 0xf8));
      uVar14 = (ulonglong)DAT_14650b16c;
    }
    puVar10 = local_160;
    FUN_1435c3c00(param_1 + 0xf0,uVar14 & 0xffffffff,0);
    uVar13 = *(uint *)(param_1 + 0xf8);
  }
  uVar9 = *(int *)((longlong)puVar10 + 0x124) * 0x18;
  iVar8 = (*(int *)(param_1 + 0x100) + 1) % (int)uVar13;
  lVar15 = (longlong)iVar8 * 0x20 + *(longlong *)(param_1 + 0xf0);
  *(int *)(param_1 + 0x100) = iVar8;
  if ((ulonglong)*(uint *)(lVar15 + 0x18) < (ulonglong)uVar9 << 2) {
    FUN_140dd98a0(lVar15);
    RHICreateBuffer_FRWBuffer__Initialize
              (lVar15,4,uVar9,0x1d,CONCAT44(uVar16,8),L"SkinTangentIntermediate",0);
    (**(code **)(*DAT_146a132d8 + 0x310))
              (DAT_146a132d8,*(undefined8 *)(lVar15 + 8),L"SkinTangentIntermediate");
    uVar4 = *(undefined8 *)(lVar15 + 8);
    puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    local_140 = 0;
    uStack_138 = 0;
    puVar10 = puVar5 + 5;
    if (*(undefined8 **)(param_2 + 0x38) < puVar10) {
      FUN_141cf6d30(param_2 + 0x30,0x30);
      puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar10 = puVar5 + 5;
    }
    *(undefined8 **)(param_2 + 0x30) = puVar10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    **(undefined8 **)(param_2 + 8) = puVar5;
    *(undefined8 **)(param_2 + 8) = puVar5 + 1;
    puVar5[1] = 0;
    *puVar5 = &PTR_LAB_144dd5f68;
    puVar5[2] = uVar4;
    *(undefined4 *)(puVar5 + 3) = (undefined4)local_140;
    *(undefined4 *)((longlong)puVar5 + 0x1c) = local_140._4_4_;
    *(undefined4 *)(puVar5 + 4) = (undefined4)uStack_138;
    *(undefined4 *)((longlong)puVar5 + 0x24) = uStack_138._4_4_;
  }
  uVar4 = FUN_142dce660(DAT_1464dd0cc);
  FUN_142dcf310(uVar4,&local_70,&DAT_146a50360,0);
  FUN_142dcf310(uVar4,&local_90,&DAT_146a504c0,0);
  FUN_142dcf310(uVar4,&local_1a8,&DAT_146a50620,0);
  FUN_142dcf310(uVar4,&local_80,&DAT_146a50780,0);
  puVar10 = local_160;
  if (*(char *)(lVar3 + 0xc1) == '\0') {
    puVar5 = local_70;
    if (DAT_146a4b4d0 == 0) {
      local_68 = CONCAT44(uStack_19c,uStack_1a0);
      puVar5 = local_1a8;
    }
  }
  else {
    local_68 = local_78;
    puVar5 = local_80;
    if (DAT_146a4b4d0 != 0) {
      local_68 = local_88;
      puVar5 = local_90;
    }
  }
  uVar4 = 0;
  iVar8 = *(int *)((longlong)local_160 + 0x124);
  if (puVar5 != (undefined8 *)0x0) {
    uVar4 = FUN_140d81f40(*(undefined8 *)(local_68 + 0x10));
  }
  *(undefined8 *)(param_2 + 0x1c0) = uVar4;
  FUN_142db0990(uVar4);
  puVar6 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
  puVar7 = puVar6 + 3;
  if (*(undefined8 **)(param_2 + 0x38) < puVar7) {
    FUN_141cf6d30(param_2 + 0x30);
    puVar6 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar7 = puVar6 + 3;
  }
  *(undefined8 **)(param_2 + 0x30) = puVar7;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  local_114 = 0;
  **(undefined8 **)(param_2 + 8) = puVar6;
  *(undefined8 **)(param_2 + 8) = puVar6 + 1;
  puVar6[1] = 0;
  *puVar6 = &PTR_LAB_144dee730;
  puVar6[2] = uVar4;
  local_120 = *(undefined8 *)(lVar15 + 8);
  local_1a8 = &local_130;
  uStack_1a0 = 1;
  local_130 = 0xffffffffffffffff;
  local_128 = 0xffffffff;
  local_118 = 5;
  local_110 = 0x1670;
  FUN_140de2110(param_2,&local_1a8);
  if (DAT_146a4b4d0 == 0) {
    lVar12 = (longlong)local_150 * 0xe8;
    FUN_140d52e20(puVar10 + 0x2a,*(undefined8 *)(lVar12 + 0x70 + *(longlong *)(lVar3 + 0x10)));
    FUN_140d52e20(puVar10 + 0x29,*(undefined8 *)(lVar12 + 0x80 + *(longlong *)(lVar3 + 0x10)));
  }
  local_f8 = *(undefined8 *)(puVar10[0x27] + 8);
  local_ec = 0;
  local_1a8 = &local_108;
  uStack_1a0 = 1;
  local_108 = 0xffffffffffffffff;
  local_100 = 0xffffffff;
  local_f0 = 5;
  local_e8 = 0x10;
  FUN_140de2110(param_2,&local_1a8);
  if (DAT_146a4b4d4 == 0) {
    local_178 = *(undefined8 *)(puVar10[0x25] + 8);
  }
  else {
    if (puVar10[0x26] == 0) goto LAB_1435a78f8;
    local_178 = *(undefined8 *)(puVar10[0x26] + 8);
  }
  local_16c = 0;
  local_1a8 = &local_188;
  local_188 = 0xffffffffffffffff;
  uStack_1a0 = 1;
  local_180 = 0xffffffff;
  local_170 = 5;
  local_168 = 0x10;
  FUN_140de2110(param_2,&local_1a8);
LAB_1435a78f8:
  FUN_1435c44b0(puVar5,param_2,param_3,puVar10,lVar15);
  FUN_142dfaf40(param_2,puVar5,iVar8 + 0x3fU >> 6,1,1);
  uVar4 = *(undefined8 *)(param_2 + 0x1c0);
  if (*(short *)((longlong)puVar5 + 0x102) != 0) {
    uVar2 = *(ushort *)(puVar5 + 0x20);
    puVar7 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar5 = puVar7 + 5;
    if (*(undefined8 **)(param_2 + 0x38) < puVar5) {
      FUN_141cf6d30(param_2 + 0x30,0x30);
      puVar7 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar5 = puVar7 + 5;
    }
    *(undefined8 **)(param_2 + 0x30) = puVar5;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    **(undefined8 **)(param_2 + 8) = puVar7;
    *(undefined8 **)(param_2 + 8) = puVar7 + 1;
    puVar7[1] = 0;
    puVar7[2] = uVar4;
    *puVar7 = &PTR_LAB_144dbe5d0;
    puVar7[4] = 0;
    *(uint *)(puVar7 + 3) = (uint)uVar2;
  }
  uVar4 = FUN_142dce660(*(undefined4 *)(&DAT_1464dd0c0 + (longlong)DAT_1464dc520 * 4));
  FUN_142dcf310(uVar4,&local_198,&DAT_146a50ad0,0);
  FUN_142dcf310(uVar4,&local_150,&DAT_146a50c30,0);
  FUN_142dcf310(uVar4,&local_160,&DAT_146a50d90,0);
  FUN_142dcf310(uVar4,&local_60,&DAT_146a50ef0,0);
  FUN_142dcf310(uVar4,&local_50,&DAT_146a51050,0);
  puVar5 = local_150;
  if ((((DAT_146a4b4d4 != 1) && (local_148 = local_158, puVar5 = local_160, DAT_146a4b4d4 != 2)) &&
      (local_148 = local_58, puVar5 = local_60, DAT_146a4b4d4 != 3)) &&
     (local_148 = local_48, puVar5 = local_50, DAT_146a4b4d4 != 4)) {
    local_148 = CONCAT44(uStack_18c,uStack_190);
    puVar5 = local_198;
  }
  uVar4 = 0;
  if (puVar5 != (undefined8 *)0x0) {
    uVar4 = FUN_140d81f40(*(undefined8 *)(local_148 + 0x10),*(undefined4 *)((longlong)puVar5 + 0xf4)
                         );
  }
  *(undefined8 *)(param_2 + 0x1c0) = uVar4;
  FUN_142db0990(uVar4);
  puVar6 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
  puVar7 = puVar6 + 3;
  if (*(undefined8 **)(param_2 + 0x38) < puVar7) {
    FUN_141cf6d30(param_2 + 0x30,0x20);
    puVar6 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar7 = puVar6 + 3;
  }
  *(undefined8 **)(param_2 + 0x30) = puVar7;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  local_e0 = 0xffffffffffffffff;
  **(undefined8 **)(param_2 + 8) = puVar6;
  *(undefined8 **)(param_2 + 8) = puVar6 + 1;
  puVar6[2] = uVar4;
  puVar6[1] = 0;
  *puVar6 = &PTR_LAB_144dee730;
  local_d0 = *(undefined8 *)(lVar15 + 8);
  iVar8 = *(int *)(puVar10 + 10);
  local_198 = &local_e0;
  uStack_190 = 1;
  local_d8 = 0xffffffff;
  local_c8 = 5;
  local_c4 = 0;
  local_c0 = 0x1670;
  FUN_140de2110(param_2,&local_198);
  local_a8 = *(undefined8 *)(puVar10[0x25] + 8);
  uVar4 = 0x10;
  if (DAT_146a4b4d4 != 0) {
    uVar4 = 0;
  }
  local_9c = (undefined4)uVar4;
  local_198 = &local_b8;
  local_b8 = 0xffffffffffffffff;
  uStack_190 = 1;
  local_b0 = 0xffffffff;
  local_a0 = 5;
  local_98 = 0x200;
  FUN_140de2110(param_2,&local_198);
  FUN_1435c4a30(puVar5,param_2,param_3,puVar10,lVar15);
  FUN_142dfaf40(param_2,puVar5,iVar8 + 0x3fU >> 6,1,1);
  uVar4 = *(undefined8 *)(param_2 + 0x1c0);
  if (*(short *)((longlong)puVar5 + 0x106) != 0) {
    uVar2 = *(ushort *)((longlong)puVar5 + 0x104);
    puVar7 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar10 = puVar7 + 5;
    if (*(undefined8 **)(param_2 + 0x38) < puVar10) {
      FUN_141cf6d30(param_2 + 0x30,0x30);
      puVar7 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar10 = puVar7 + 5;
    }
    *(undefined8 **)(param_2 + 0x30) = puVar10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    **(undefined8 **)(param_2 + 8) = puVar7;
    *(undefined8 **)(param_2 + 8) = puVar7 + 1;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_144dbe5d0;
    puVar7[2] = uVar4;
    *(uint *)(puVar7 + 3) = (uint)uVar2;
    puVar7[4] = 0;
  }
  if (*(short *)((longlong)puVar5 + 0x102) != 0) {
    uVar2 = *(ushort *)(puVar5 + 0x20);
    puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar10 = puVar5 + 5;
    if (*(undefined8 **)(param_2 + 0x38) < puVar10) {
      FUN_141cf6d30(param_2 + 0x30,0x30);
      puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar10 = puVar5 + 5;
    }
    *(undefined8 **)(param_2 + 0x30) = puVar10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    **(undefined8 **)(param_2 + 8) = puVar5;
    *(undefined8 **)(param_2 + 8) = puVar5 + 1;
    puVar5[1] = 0;
    *puVar5 = &PTR_LAB_144dbe5d0;
    puVar5[2] = uVar4;
    *(uint *)(puVar5 + 3) = (uint)uVar2;
    puVar5[4] = 0;
  }
  return;
}

