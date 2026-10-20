// 1411e8350  URsSaveGameManager::RegisterLevelActors  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void URsSaveGameManager__RegisterLevelActors(longlong *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  uint uVar21;
  undefined8 *puVar22;
  longlong unaff_GS_OFFSET;
  undefined8 local_res10;
  ulonglong local_res18;
  undefined8 local_res20;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined **local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  longlong local_108;
  undefined8 local_100;
  undefined **local_f8 [5];
  byte local_cf;
  byte local_cd;
  undefined1 local_58;
  
  if (param_1[0x4d] != 0) {
    uVar11 = FUN_141c09500();
    FUN_140ba3b50(uVar11,param_1 + 0x4d,5);
    lVar17 = param_1[0x4d];
    param_1[0x4d] = 0;
    if (lVar17 != 0) {
      LOCK();
      piVar1 = (int *)(lVar17 + 0x48);
      iVar20 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar20 == 1) {
        FUN_141c14e60();
      }
    }
  }
  if (param_1[0x4e] != 0) {
    uVar11 = FUN_141c09500();
    FUN_140ba3b50(uVar11,param_1 + 0x4e,5);
    lVar17 = param_1[0x4e];
    param_1[0x4e] = 0;
    if (lVar17 != 0) {
      LOCK();
      piVar1 = (int *)(lVar17 + 0x48);
      iVar20 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar20 == 1) {
        FUN_141c14e60();
      }
    }
  }
  plVar5 = param_1 + 0x2e;
  *(undefined1 *)((longlong)param_1 + 0x252) = 0;
  local_1c8 = (undefined8 *)0x0;
  local_1c0 = 0;
  FUN_1411c4c10(plVar5,&local_1c8);
  FUN_140a5cab0(plVar5);
  *(undefined4 *)(param_1 + 0x2f) = 0;
  if (*(int *)((longlong)param_1 + 0x17c) != 0) {
    FUN_140a5bf20(plVar5,0,0);
  }
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  if (0x80 < *(uint *)((longlong)param_1 + 0x19c)) {
    *(undefined4 *)((longlong)param_1 + 0x19c) = 0x80;
    FUN_140a5b2e0(param_1 + 0x30,0);
  }
  puVar2 = local_1c8 + (int)local_1c0;
  if (local_1c8 != puVar2) {
    uVar18 = (ulonglong)_tls_index;
    lVar17 = *(longlong *)(unaff_GS_OFFSET + 0x58);
    puVar22 = local_1c8;
    do {
      local_res10 = *puVar22;
      lVar12 = FUN_141f51800(&local_res10);
      if (lVar12 != 0) {
        lVar13 = wcsstr(L"&URsSaveGameManager::OnRegisteredActorEndPlay",&DAT_144d31ef0);
        lVar14 = 0;
        while (lVar6 = lVar13, lVar6 != 0) {
          lVar13 = wcsstr(lVar6 + 2,&DAT_144d31ef0);
          lVar14 = lVar6;
        }
        FUN_141d47ef0(&local_res18,lVar14 + 4,1);
        uVar15 = local_res18;
        FUN_141f48cd0(&local_1d8,0);
        uStack_1d0 = 0;
        FUN_141f48cd0(&local_1d8,param_1);
        uStack_1d0 = uVar15;
        cVar7 = FUN_141d4b580(uVar15 & 0xffffffff,0);
        if ((uStack_1d0._4_4_ != 0 || cVar7 == '\0') &&
           (lVar14 = FUN_141f51800(&local_1d8), lVar14 != 0)) {
          FUN_141f36830(lVar14,uStack_1d0);
        }
        local_1b8 = local_1d8;
        uStack_1b4 = uStack_1d4;
        uStack_1b0 = (undefined4)uStack_1d0;
        uStack_1ac = uStack_1d0._4_4_;
        if ((*(int *)(*(longlong *)(lVar17 + uVar18 * 8) + 0x498) < DAT_1467c2a00) &&
           (FUN_144ba5290(&DAT_1467c2a00), DAT_1467c2a00 == -1)) {
          FUN_141d47dc0(&DAT_1467c29f8,"OnEndPlay",1);
          FUN_144ba5230(&DAT_1467c2a00);
        }
        bVar8 = FUN_141f330e0(lVar12,DAT_1467c29f8,&local_1b8);
        *(byte *)(lVar12 + 0x1b7) = *(byte *)(lVar12 + 0x1b7) | bVar8;
        uVar11 = FUN_141f51800(&local_res10);
        uVar11 = FUN_1432d2be0(uVar11);
        FUN_141f48cd0(&local_res20,uVar11);
        if (*(int *)((longlong)param_1 + 0x1a4) == 0) {
          iVar20 = (int)param_1[0x2f];
          *(int *)(param_1 + 0x2f) = iVar20 + 1;
          if (*(int *)((longlong)param_1 + 0x17c) < iVar20 + 1) {
            FUN_140a5bbc0(plVar5,iVar20,1);
          }
          iVar10 = FUN_140a4ecb0(param_1 + 0x30,1);
          bVar8 = (byte)iVar10 & 0x1f;
          if (iVar10 < 0) {
            iVar10 = iVar10 + 0x1f;
            bVar8 = bVar8 - 0x20;
          }
          plVar16 = param_1 + 0x30;
          if ((longlong *)param_1[0x32] != (longlong *)0x0) {
            plVar16 = (longlong *)param_1[0x32];
          }
          puVar3 = (uint *)((longlong)plVar16 + (longlong)(iVar10 >> 5) * 4);
          *puVar3 = *puVar3 & ~(1 << (bVar8 & 0x1f));
        }
        else {
          iVar20 = (int)param_1[0x34];
          iVar9 = *(int *)((longlong)param_1 + 0x1a4) + -1;
          iVar10 = *(int *)(*plVar5 + 4 + (longlong)iVar20 * 0x18);
          *(int *)(param_1 + 0x34) = iVar10;
          *(int *)((longlong)param_1 + 0x1a4) = iVar9;
          if (iVar9 != 0) {
            *(undefined4 *)(*plVar5 + (longlong)iVar10 * 0x18) = 0xffffffff;
          }
        }
        plVar16 = param_1 + 0x30;
        if ((longlong *)param_1[0x32] != (longlong *)0x0) {
          plVar16 = (longlong *)param_1[0x32];
        }
        iVar10 = iVar20;
        if (iVar20 < 0) {
          iVar10 = iVar20 + 0x1f;
        }
        puVar3 = (uint *)((longlong)plVar16 + (longlong)(iVar10 >> 5) * 4);
        *puVar3 = *puVar3 | 1 << ((byte)iVar20 & 0x1f);
        puVar4 = (undefined8 *)(*plVar5 + (longlong)iVar20 * 0x18);
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = local_res20;
          puVar4[1] = local_res10;
          *(undefined4 *)(puVar4 + 2) = 0xffffffff;
        }
        uVar21 = (int)param_1[0x2f] - *(int *)((longlong)param_1 + 0x1a4);
        if (uVar21 < 4) {
          iVar10 = 1;
        }
        else {
          uVar15 = (ulonglong)((uVar21 >> 1) + 8) * 2 | 1;
          uVar19 = (ulonglong)((uVar21 >> 1) + 7) * 2 | 1;
          lVar14 = 0x3f;
          if (uVar15 != 0) {
            for (; uVar15 >> lVar14 == 0; lVar14 = lVar14 + -1) {
            }
          }
          lVar13 = 0x3f;
          if (uVar19 != 0) {
            for (; uVar19 >> lVar13 == 0; lVar13 = lVar13 + -1) {
            }
          }
          iVar10 = 1 << (~(byte)((-0x20 - (int)lVar14) * 0x4000000 >> 0x1f) & (byte)lVar13 & 0x1f);
        }
        if (((int)uVar21 < 1) || (((int)param_1[0x37] != 0 && (iVar10 <= (int)param_1[0x37])))) {
          uVar21 = (int)param_1[0x37] - 1U & ((uint)((ulonglong)*puVar4 >> 0x20) ^ (uint)*puVar4);
          *(uint *)((longlong)puVar4 + 0x14) = uVar21;
          plVar16 = param_1 + 0x35;
          if ((longlong *)param_1[0x36] != (longlong *)0x0) {
            plVar16 = (longlong *)param_1[0x36];
          }
          *(undefined4 *)(puVar4 + 2) =
               *(undefined4 *)
                ((longlong)plVar16 + ((longlong)(int)param_1[0x37] - 1U & (longlong)(int)uVar21) * 4
                );
          plVar16 = param_1 + 0x35;
          if ((longlong *)param_1[0x36] != (longlong *)0x0) {
            plVar16 = (longlong *)param_1[0x36];
          }
          *(int *)((longlong)plVar16 +
                  ((longlong)(int)param_1[0x37] - 1U & (longlong)(int)uVar21) * 4) = iVar20;
        }
        else {
          *(int *)(param_1 + 0x37) = iVar10;
          FUN_140fc87b0(plVar5);
        }
        (**(code **)(*param_1 + 0x318))(param_1,lVar12,0);
      }
      puVar22 = puVar22 + 1;
    } while (puVar22 != puVar2);
  }
  puVar2 = local_1c8;
  if (*(char *)((longlong)param_1 + 0x253) != '\0') {
    uVar11 = (**(code **)(*param_1 + 0x160))(param_1);
    lVar17 = param_1[0xe];
    local_118 = 0;
    local_1a8 = (undefined **)0x0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    FUN_141d3a010(&local_1a8);
    local_110 = 0;
    local_1a8 = &PTR_FUN_144ea7588;
    local_108 = lVar17 + 0x38;
    local_100 = 0x7fffffffffffffff;
    FUN_141d43c60(&local_1a8,1);
    (*(code *)local_1a8[0x1b])(&local_1a8,1);
    FUN_141d39e10(local_f8,&local_1a8);
    local_cd = local_cd | 4;
    local_cf = local_cf | 0x80;
    local_f8[0] = &PTR_FUN_144ea79c8;
    local_58 = 1;
    lVar17 = FUN_1413881f0(uVar11);
    if (lVar17 != 0) {
      FUN_14138cd60(lVar17);
      RsWorldState__RestoreDefinitionTree(lVar17,local_f8);
    }
    FUN_141d3aa50(local_f8);
    FUN_141d3aaa0(&local_1a8);
  }
  *(undefined1 *)((longlong)param_1 + 0x253) = 0;
  uVar11 = FUN_1411ae4e0(param_1);
  FUN_1411b5a10(uVar11);
  uVar11 = (**(code **)(*param_1 + 0x160))(param_1);
  lVar17 = FUN_143a34410(uVar11);
  plVar5 = *(longlong **)(lVar17 + 600);
  if (plVar5 != (longlong *)0x0) {
    lVar17 = FUN_1412b4130();
    if ((*(int *)(lVar17 + 0x38) <= *(int *)(plVar5[2] + 0x38)) &&
       (*(longlong *)(*(longlong *)(plVar5[2] + 0x30) + (longlong)*(int *)(lVar17 + 0x38) * 8) ==
        lVar17 + 0x30)) {
      (**(code **)(*plVar5 + 0x790))(plVar5);
      FUN_140a9c5f0(plVar5 + 0x7a,0);
    }
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_141c537c0(puVar2);
  }
  return;
}

