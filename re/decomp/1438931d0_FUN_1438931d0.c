// 1438931d0  FUN_1438931d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438931d0(longlong *param_1)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  char *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  int iVar15;
  uint uVar16;
  longlong *plVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  undefined1 auStack_d8 [32];
  longlong *local_b8;
  int local_b0;
  longlong *local_a8;
  longlong local_a0;
  uint local_98 [2];
  longlong local_90;
  longlong local_88;
  int local_80;
  int local_78;
  char local_74;
  int local_70;
  longlong *local_68;
  longlong local_60;
  int local_58;
  undefined8 local_48;
  char local_40;
  ulonglong local_38;
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_d8;
  local_a8 = param_1;
  uVar8 = (**(code **)(*param_1 + 0x160))();
  FUN_143a34df0(uVar8,&local_b8);
  for (; (-1 < local_b0 && (local_b0 < (int)local_b8[1])); local_b0 = local_b0 + 1) {
    lVar9 = FUN_141f51800(*local_b8 + (longlong)local_b0 * 8);
    if (lVar9 != 0) {
      FUN_143b736a0(lVar9,(int)param_1[0x34]);
    }
  }
  uVar10 = FUN_143b675d0();
  uVar8 = (**(code **)(*param_1 + 0x160))(param_1);
  uVar18 = 0;
  if ((uVar10 != 0) && (lVar9 = FUN_143b675d0(), lVar9 != 0)) {
    if ((*(int *)(lVar9 + 0x38) <= *(int *)(uVar10 + 0x38)) &&
       (*(longlong *)(*(longlong *)(uVar10 + 0x30) + (longlong)*(int *)(lVar9 + 0x38) * 8) ==
        lVar9 + 0x30)) goto LAB_14389329d;
  }
  uVar10 = uVar18;
LAB_14389329d:
  local_98[0] = 5;
  local_40 = 0;
  FUN_140c11df0(&local_90,uVar8,uVar10);
  local_40 = '\x01';
  FUN_140c14e30(local_98);
  if (local_74 != '\0') {
LAB_1438934f5:
    if (local_40 != '\0') {
      local_40 = '\0';
      FUN_143a3dd10(local_90,local_48);
      if (local_60 != 0) {
        FUN_141c537c0();
      }
      if (local_88 != 0) {
        FUN_141c537c0();
      }
    }
    bVar5 = false;
    DAT_14650e334 = DAT_14650e334 + 1;
    lVar9 = (longlong)(DAT_14650e328 + -1);
    if (-1 < DAT_14650e328 + -1) {
      lVar11 = lVar9 << 4;
      bVar5 = false;
      do {
        if (((*(int *)(lVar11 + 8 + DAT_14650e320) == 0) ||
            (plVar17 = *(longlong **)(lVar11 + DAT_14650e320), plVar17 == (longlong *)0x0)) ||
           (cVar6 = (**(code **)(*plVar17 + 0x50))(plVar17,param_1), cVar6 == '\0')) {
          bVar5 = true;
        }
        lVar11 = lVar11 + -0x10;
        lVar9 = lVar9 + -1;
      } while (-1 < lVar9);
    }
    iVar20 = DAT_14650e328;
    DAT_14650e334 = DAT_14650e334 + -1;
    if ((bVar5) && (DAT_14650e334 < 1)) {
      uVar10 = uVar18;
      if (0 < DAT_14650e328) {
        do {
          if (((*(int *)(uVar18 + 8 + DAT_14650e320) == 0) ||
              (*(longlong **)(uVar18 + DAT_14650e320) == (longlong *)0x0)) ||
             (cVar6 = (**(code **)(**(longlong **)(uVar18 + DAT_14650e320) + 0x28))(), cVar6 != '\0'
             )) {
            FUN_140a5b6e0(&DAT_14650e320,uVar10,1,1);
          }
          else {
            uVar10 = (ulonglong)((int)uVar10 + 1);
            uVar18 = uVar18 + 0x10;
          }
        } while ((int)uVar10 < DAT_14650e328);
      }
      _DAT_14650e330 = DAT_14650e328 * 2;
      if (_DAT_14650e330 < 3) {
        _DAT_14650e330 = 2;
      }
      if ((_DAT_14650e330 < iVar20) && (DAT_14650e32c != DAT_14650e328)) {
        FUN_140a5c200(&DAT_14650e320,DAT_14650e328,1);
      }
    }
    cVar6 = FUN_1438b3ff0(param_1 + 0x2b);
    if (cVar6 != '\0') {
      FUN_140a4f810(param_1 + 0x57);
    }
    FUN_144ba54c0(local_38 ^ (ulonglong)auStack_d8);
    return;
  }
  local_b8 = param_1 + 0x2b;
LAB_1438932f0:
  plVar17 = local_68;
  cVar6 = FUN_1438bf7f0(local_b8);
  if ((cVar6 != '\0') || (cVar6 = (**(code **)(*plVar17 + 0x748))(plVar17), cVar6 == '\0')) {
    FUN_1432c9590(plVar17,0,1);
  }
  local_a0 = local_90;
  iVar20 = local_78 + 1;
  if (iVar20 < local_80 + local_58) {
    lVar9 = (longlong)iVar20 * 8;
    iVar15 = local_80;
    iVar19 = local_58;
    do {
      if (iVar20 < iVar15) {
        plVar17 = *(longlong **)(lVar9 + local_88);
      }
      else {
        plVar17 = *(longlong **)(local_60 + (longlong)(iVar20 - iVar15) * 8);
      }
      local_70 = local_70 + 1;
      if ((plVar17 != (longlong *)0x0) &&
         (lVar11 = FUN_1432d2be0(plVar17), iVar15 = local_80, iVar19 = local_58, lVar11 != 0)) {
        if ((local_98[0] & 1) != 0) {
          iVar1 = *(int *)((longlong)plVar17 + 0xc);
          uVar10 = uVar18;
          if (iVar1 < DAT_146915e84) {
            uVar16 = iVar1 >> 0x1f & 0xffff;
            uVar7 = iVar1 + uVar16;
            uVar10 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar7 >> 0x10) * 8) +
                     (longlong)(int)((uVar7 & 0xffff) - uVar16) * 0x18;
          }
          if ((*(uint *)(uVar10 + 8) >> 0x1d & 1) != 0) goto LAB_1438934c5;
        }
        if (((local_98[0] >> 1 & 1) == 0) ||
           (cVar6 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(plVar17), iVar15 = local_80,
           iVar19 = local_58, cVar6 != '\0')) {
          if ((local_98[0] >> 2 & 1) != 0) {
            if (((((*(byte *)(lVar11 + 0x1fc) & 0x20) == 0) ||
                 ((*(byte *)(lVar11 + 0x1fd) & 0x20) != 0)) &&
                (-1 < (char)*(byte *)(lVar11 + 0x1fc))) && ((*(byte *)(lVar11 + 0x1fd) & 1) == 0)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            pcVar2 = *(char **)(lVar11 + 0x268);
            if (((*(longlong *)(lVar11 + 0xb8) == 0) ||
                (pcVar12 = (char *)FUN_143a33200(), pcVar12 == (char *)0x0)) || (pcVar2 == pcVar12))
            {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\x02')) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
            if ((bVar3) || (bVar3 = false, bVar4)) {
              bVar3 = true;
            }
            iVar15 = local_80;
            iVar19 = local_58;
            if ((!bVar5) || (!bVar3)) goto LAB_1438934c5;
          }
          lVar13 = FUN_141afbbc0(lVar11);
          lVar11 = local_a0;
          iVar15 = local_80;
          iVar19 = local_58;
          if (lVar13 == local_a0) {
            lVar13 = FUN_143be5e20();
            if ((*(int *)(plVar17[2] + 0x38) < *(int *)(lVar13 + 0x38)) ||
               (*(longlong *)
                 (*(longlong *)(plVar17[2] + 0x30) + (longlong)*(int *)(lVar13 + 0x38) * 8) !=
                lVar13 + 0x30)) goto LAB_1438935ea;
            plVar14 = (longlong *)
                      FUN_143a36070(lVar11,0,CONCAT71((int7)((ulonglong)(lVar13 + 0x30) >> 8),1));
            iVar15 = local_80;
            iVar19 = local_58;
            if (plVar17 == plVar14) goto LAB_1438935ea;
          }
        }
      }
LAB_1438934c5:
      iVar20 = iVar20 + 1;
      lVar9 = lVar9 + 8;
      if (iVar15 + iVar19 <= iVar20) break;
    } while( true );
  }
  local_68 = (longlong *)0x0;
  local_74 = '\x01';
  param_1 = local_a8;
  goto LAB_1438934f5;
LAB_1438935ea:
  param_1 = local_a8;
  local_78 = iVar20;
  local_68 = plVar17;
  if (local_74 != '\0') goto LAB_1438934f5;
  goto LAB_1438932f0;
}

