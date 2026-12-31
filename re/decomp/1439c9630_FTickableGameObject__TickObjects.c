// 1439c9630  FTickableGameObject::TickObjects  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1439c9630(longlong param_1,int param_2,char param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong *plVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  longlong *plVar17;
  bool bVar18;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined8 uStack_b8;
  uint local_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  longlong local_a0;
  longlong *local_98;
  undefined4 uStack_90;
  uint uStack_8c;
  uint *local_88;
  uint uStack_80;
  uint uStack_7c;
  undefined8 local_78;
  longlong *local_70;
  undefined8 uStack_68;
  uint *puStack_60;
  uint uStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  
  FUN_141d14940("Tickables");
  lVar7 = FUN_1439bdb10();
  local_a0 = lVar7;
  EnterCriticalSection(lVar7);
  EnterCriticalSection();
  iVar8 = 0;
  plVar11 = (longlong *)(lVar7 + 0x60);
  local_c0 = (longlong *)0x100000000;
  uVar3 = *(uint *)(lVar7 + 0x88);
  puVar1 = (uint *)(lVar7 + 0x70);
  uStack_ac = 0;
  iStack_a8 = 0;
  if (uVar3 != 0) {
    puVar16 = puVar1;
    if (*(uint **)(lVar7 + 0x80) != (uint *)0x0) {
      puVar16 = *(uint **)(lVar7 + 0x80);
    }
    uVar12 = *puVar16;
    iStack_a8 = 0;
    while (uVar12 == 0) {
      iVar8 = iVar8 + 1;
      iStack_a8 = iStack_a8 + 0x20;
      local_c0._4_4_ = (undefined4)((ulonglong)local_c0 >> 0x20);
      local_c0 = (longlong *)CONCAT44(local_c0._4_4_,iVar8);
      if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < iVar8) goto LAB_1439c9735;
      uVar12 = puVar16[iVar8];
    }
    local_c0 = (longlong *)CONCAT44(-uVar12 & uVar12,(undefined4)local_c0);
    uVar9 = (ulonglong)(-uVar12 & uVar12) * 2 | 1;
    lVar10 = 0x3f;
    if (uVar9 != 0) {
      for (; uVar9 >> lVar10 == 0; lVar10 = lVar10 + -1) {
      }
    }
    uStack_ac = (int)lVar10 + -1 + iStack_a8;
    if ((int)uVar3 < (int)uStack_ac) {
LAB_1439c9735:
      uStack_ac = uVar3;
    }
  }
  uVar12 = *(uint *)(lVar7 + 0x88);
  uStack_80 = 0xffffffff;
  uStack_7c = uStack_ac;
  local_78 = CONCAT44(uStack_a4,iStack_a8);
  local_b0 = -1 << ((byte)uVar12 & 0x1f);
  uStack_68 = local_c0;
  plVar17 = uStack_68;
  iVar8 = (int)uVar12 >> 5;
  uVar15 = uVar12 & 0xffffffe0;
  uStack_68._0_4_ = SUB84(local_c0,0);
  uStack_68._4_4_ = (uint)((ulonglong)local_c0 >> 0x20);
  uStack_90 = (undefined4)uStack_68;
  uStack_8c = uStack_68._4_4_;
  uStack_b8 = puVar1;
  uStack_ac = uVar12;
  local_88 = puVar1;
  local_70 = plVar11;
  uStack_68 = plVar17;
  puStack_60 = puVar1;
  uStack_50 = local_78;
  local_98 = plVar11;
  uStack_58 = uStack_80;
  uStack_54 = uStack_7c;
  if (uVar12 != uVar3) {
    puVar16 = puVar1;
    if (*(uint **)(lVar7 + 0x80) != (uint *)0x0) {
      puVar16 = *(uint **)(lVar7 + 0x80);
    }
    uVar12 = puVar16[iVar8] & local_b0;
    while (uVar12 == 0) {
      iVar8 = iVar8 + 1;
      uVar15 = uVar15 + 0x20;
      if ((int)(((int)(uVar3 - 1) >> 0x1f & 0x1fU) + (uVar3 - 1)) >> 5 < iVar8) goto LAB_1439c97fe;
      local_b0 = 0xffffffff;
      uVar12 = puVar16[iVar8];
    }
    uVar9 = (ulonglong)(-uVar12 & uVar12) * 2 | 1;
    lVar10 = 0x3f;
    if (uVar9 != 0) {
      for (; uVar9 >> lVar10 == 0; lVar10 = lVar10 + -1) {
      }
    }
    uStack_ac = (int)lVar10 + -1 + uVar15;
    uVar12 = uStack_ac;
    if ((int)uVar3 < (int)uStack_ac) {
LAB_1439c97fe:
      uStack_ac = uVar3;
      uVar12 = uVar3;
    }
  }
  while (((uStack_7c != uVar12 || (local_88 != puVar1)) || (local_98 != plVar11))) {
    plVar17 = *(longlong **)(*local_98 + (longlong)(int)uStack_7c * 0x10);
    cVar5 = (**(code **)(*plVar17 + 8))(plVar17);
    if (cVar5 != '\x02') {
      iVar8 = *(int *)(lVar7 + 0x30);
      uStack_b8 = (uint *)CONCAT71(uStack_b8._1_7_,cVar5);
      iVar6 = iVar8 + 1;
      *(int *)(lVar7 + 0x30) = iVar6;
      local_c0 = plVar17;
      if (*(int *)(lVar7 + 0x34) < iVar6) {
        FUN_140a5bd80(lVar7 + 0x28);
      }
      puVar2 = (undefined4 *)(*(longlong *)(lVar7 + 0x28) + (longlong)iVar8 * 0x10);
      *puVar2 = (undefined4)local_c0;
      puVar2[1] = local_c0._4_4_;
      puVar2[2] = (undefined4)uStack_b8;
      puVar2[3] = uStack_b8._4_4_;
    }
    uStack_80 = uStack_80 & ~uStack_8c;
    FUN_140a52de0(&uStack_90);
  }
  FUN_140afb460(plVar11);
  *(undefined4 *)(lVar7 + 0x68) = 0;
  if (*(int *)(lVar7 + 0x6c) != 0) {
    FUN_140a5c200(plVar11,0,0);
  }
  *(undefined4 *)(lVar7 + 0x90) = 0xffffffff;
  *(undefined4 *)(lVar7 + 0x94) = 0;
  *(undefined4 *)(lVar7 + 0x88) = 0;
  if (0x80 < *(uint *)(lVar7 + 0x8c)) {
    *(undefined4 *)(lVar7 + 0x8c) = 0x80;
    FUN_140a5b2e0(lVar7 + 0x70,0);
  }
  if (lVar7 + 0x38 != 0) {
    LeaveCriticalSection(lVar7 + 0x38);
  }
  if (0 < *(int *)(lVar7 + 0x30)) {
    *(undefined1 *)(lVar7 + 0xb0) = 1;
    bVar18 = false;
    plVar11 = *(longlong **)(lVar7 + 0x28);
    plVar17 = plVar11 + (longlong)*(int *)(lVar7 + 0x30) * 2;
    if (plVar11 != plVar17) {
      do {
        plVar4 = (longlong *)*plVar11;
        if (plVar4 == (longlong *)0x0) {
LAB_1439c99ad:
          bVar18 = true;
        }
        else if ((char)plVar11[1] == '\x01') {
LAB_1439c993f:
          lVar7 = (**(code **)(*plVar4 + 0x40))(plVar4);
          if (lVar7 == param_1) {
            if (param_2 == 2) {
LAB_1439c9969:
              if (param_3 == '\0') {
                if (param_2 != 0) {
LAB_1439c9981:
                  iVar8 = (**(code **)(*plVar4 + 0x20))(plVar4);
                  if (param_5 == iVar8) {
                    (**(code **)(*plVar4 + 0x18))(plVar4,local_c8);
                    (**(code **)*plVar4)(plVar4,param_4);
                    if (*plVar11 == 0) goto LAB_1439c99ad;
                  }
                }
              }
              else {
                cVar5 = (**(code **)(*plVar4 + 0x30))(plVar4);
                if (cVar5 != '\0') goto LAB_1439c9981;
              }
            }
            else if (param_1 != 0) {
              cVar5 = FUN_143a37dc0(param_1);
              if (cVar5 != '\0') goto LAB_1439c9969;
            }
          }
        }
        else {
          cVar5 = (**(code **)(*plVar4 + 0x10))(plVar4);
          if (cVar5 != '\0') goto LAB_1439c993f;
        }
        lVar7 = local_a0;
        plVar11 = plVar11 + 2;
      } while (plVar11 != plVar17);
      if ((bVar18) && (lVar10 = (longlong)*(int *)(local_a0 + 0x30), *(int *)(local_a0 + 0x30) != 0)
         ) {
        iVar6 = 0;
        bVar18 = **(longlong **)(local_a0 + 0x28) != 0;
        lVar13 = 0;
        iVar8 = 0;
        do {
          lVar13 = lVar13 + 1;
          iVar14 = iVar8 + 1;
          if (lVar13 < lVar10) {
            plVar11 = (longlong *)(lVar13 * 0x10 + *(longlong *)(lVar7 + 0x28));
            do {
              if (bVar18 != (*plVar11 != 0)) break;
              iVar14 = iVar14 + 1;
              lVar13 = lVar13 + 1;
              plVar11 = plVar11 + 2;
            } while (lVar13 < lVar10);
          }
          if (bVar18 != false) {
            if (iVar6 != iVar8) {
              memmove((longlong)iVar6 * 0x10 + *(longlong *)(lVar7 + 0x28),
                      (longlong)iVar8 * 0x10 + *(longlong *)(lVar7 + 0x28),
                      (longlong)(iVar14 - iVar8) << 4);
            }
            iVar6 = iVar6 + (iVar14 - iVar8);
          }
          bVar18 = (bool)(bVar18 ^ 1);
          iVar8 = iVar14;
        } while (lVar13 < lVar10);
        *(int *)(lVar7 + 0x30) = iVar6;
      }
    }
    *(undefined1 *)(lVar7 + 0xb0) = 0;
  }
  LeaveCriticalSection(lVar7);
  FUN_141d1a9b0("Tickables");
  return;
}

