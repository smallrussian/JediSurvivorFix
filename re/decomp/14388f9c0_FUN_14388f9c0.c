// 14388f9c0  FUN_14388f9c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388f9c0(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  char *pcVar14;
  longlong *plVar15;
  longlong *plVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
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
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_c8;
  local_a0 = param_1;
  uVar9 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  local_a8 = uVar9;
  lVar10 = FUN_143b675d0();
  if ((lVar10 != 0) && (lVar11 = FUN_143b675d0(), lVar11 != 0)) {
    if ((*(int *)(lVar11 + 0x38) <= *(int *)(lVar10 + 0x38)) &&
       (*(longlong *)(*(longlong *)(lVar10 + 0x30) + (longlong)*(int *)(lVar11 + 0x38) * 8) ==
        lVar11 + 0x30)) goto LAB_14388fa2d;
  }
  lVar10 = 0;
LAB_14388fa2d:
  local_98[0] = 5;
  local_40 = 0;
  FUN_140c11df0(&local_90,uVar9,lVar10);
  local_40 = '\x01';
  FUN_140c14e30(local_98);
  iVar20 = local_78;
  plVar16 = local_68;
joined_r0x00014388fa58:
  local_78 = iVar20;
  local_68 = plVar16;
  if (local_74 == '\0') {
    cVar7 = FUN_1432d74f0(plVar16,*(undefined8 *)(param_1 + 8));
    if (cVar7 == '\0') {
      lVar10 = (**(code **)(*plVar16 + 0x6b8))(plVar16);
      if (lVar10 != 0) {
        lVar11 = FUN_143a8e710();
        if ((*(int *)(lVar11 + 0x38) <= *(int *)(*(longlong *)(lVar10 + 0x10) + 0x38)) &&
           (*(longlong *)
             (*(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x30) +
             (longlong)*(int *)(lVar11 + 0x38) * 8) == lVar11 + 0x30)) {
          *(byte *)(lVar10 + 0x2b1) = *(byte *)(lVar10 + 0x2b1) | 0x10;
        }
      }
    }
    else {
      FUN_143a3dd30(uVar9,plVar16);
    }
    lVar10 = local_90;
    iVar20 = local_78 + 1;
    if (iVar20 < local_80 + local_58) {
      lVar11 = (longlong)iVar20 * 8;
      iVar17 = local_80;
      iVar19 = local_58;
      do {
        if (iVar20 < iVar17) {
          plVar16 = *(longlong **)(lVar11 + local_88);
        }
        else {
          plVar16 = *(longlong **)(local_60 + (longlong)(iVar20 - iVar17) * 8);
        }
        local_70 = local_70 + 1;
        if ((plVar16 != (longlong *)0x0) &&
           (lVar12 = FUN_1432d2be0(plVar16), iVar17 = local_80, iVar19 = local_58, lVar12 != 0)) {
          if ((local_98[0] & 1) != 0) {
            iVar2 = *(int *)((longlong)plVar16 + 0xc);
            if (iVar2 < DAT_146915e84) {
              uVar18 = iVar2 >> 0x1f & 0xffff;
              uVar8 = iVar2 + uVar18;
              lVar13 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar8 >> 0x10) * 8) +
                       (longlong)(int)((uVar8 & 0xffff) - uVar18) * 0x18;
            }
            else {
              lVar13 = 0;
            }
            if ((*(uint *)(lVar13 + 8) >> 0x1d & 1) != 0) goto LAB_14388fc7b;
          }
          if (((local_98[0] >> 1 & 1) == 0) ||
             (cVar7 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(plVar16), iVar17 = local_80,
             iVar19 = local_58, cVar7 != '\0')) {
            if ((local_98[0] >> 2 & 1) != 0) {
              if (((((*(byte *)(lVar12 + 0x1fc) & 0x20) == 0) ||
                   ((*(byte *)(lVar12 + 0x1fd) & 0x20) != 0)) &&
                  (-1 < (char)*(byte *)(lVar12 + 0x1fc))) && ((*(byte *)(lVar12 + 0x1fd) & 1) == 0))
              {
                bVar6 = false;
              }
              else {
                bVar6 = true;
              }
              pcVar3 = *(char **)(lVar12 + 0x268);
              if (((*(longlong *)(lVar12 + 0xb8) == 0) ||
                  (pcVar14 = (char *)FUN_143a33200(), pcVar14 == (char *)0x0)) ||
                 (pcVar3 == pcVar14)) {
                bVar4 = true;
              }
              else {
                bVar4 = false;
              }
              if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\x02')) {
                bVar5 = true;
              }
              else {
                bVar5 = false;
              }
              if ((bVar4) || (bVar4 = false, bVar5)) {
                bVar4 = true;
              }
              iVar17 = local_80;
              iVar19 = local_58;
              if ((!bVar6) || (!bVar4)) goto LAB_14388fc7b;
            }
            lVar12 = FUN_141afbbc0(lVar12);
            iVar17 = local_80;
            iVar19 = local_58;
            if (lVar12 == lVar10) {
              lVar12 = FUN_143be5e20();
              uVar9 = local_a8;
              param_1 = local_a0;
              if (((*(int *)(plVar16[2] + 0x38) < *(int *)(lVar12 + 0x38)) ||
                  (*(longlong *)
                    (*(longlong *)(plVar16[2] + 0x30) + (longlong)*(int *)(lVar12 + 0x38) * 8) !=
                   lVar12 + 0x30)) ||
                 (plVar15 = (longlong *)
                            FUN_143a36070(lVar10,0,CONCAT71((int7)((ulonglong)(lVar12 + 0x30) >> 8),
                                                            1)), iVar17 = local_80,
                 iVar19 = local_58, uVar9 = local_a8, param_1 = local_a0, plVar16 == plVar15))
              goto joined_r0x00014388fa58;
            }
          }
        }
LAB_14388fc7b:
        iVar20 = iVar20 + 1;
        lVar11 = lVar11 + 8;
        if (iVar17 + iVar19 <= iVar20) break;
      } while( true );
    }
    local_68 = (longlong *)0x0;
    local_74 = '\x01';
    uVar9 = local_a8;
    param_1 = local_a0;
  }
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
  FUN_14364d840(*(undefined8 *)(param_1 + 8));
  plVar16 = (longlong *)FUN_1434cea50();
  (**(code **)(*plVar16 + 0x50))(plVar16,*(undefined8 *)(param_1 + 8));
  lVar10 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  plVar16 = *(longlong **)(lVar10 + 0x138);
  local_a8 = 0xffffffff;
  if (plVar16 != (longlong *)0x0) {
    FUN_141f48cd0(&local_a8,plVar16);
    (**(code **)(*plVar16 + 0x2b8))(plVar16,1);
  }
  FUN_143641e70(*(undefined8 *)(param_1 + 8));
  plVar16 = (longlong *)FUN_141f51800(&local_a8);
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x2b8))(plVar16,0);
  }
  lVar10 = *(longlong *)(param_1 + 8);
  plVar15 = *(longlong **)(lVar10 + 0x98);
  plVar16 = plVar15 + *(int *)(lVar10 + 0xa0);
  if (plVar15 != plVar16) {
    do {
      if (*plVar15 != 0) {
        FUN_143a3dc90(uVar9);
      }
      plVar15 = plVar15 + 1;
    } while (plVar15 != plVar16);
    lVar10 = *(longlong *)(param_1 + 8);
  }
  *(byte *)(lVar10 + 0x1fc) = *(byte *)(lVar10 + 0x1fc) & 0xdf;
  FUN_14101a5a0(&DAT_14650e2c0,*(undefined8 *)(param_1 + 8),uVar9);
  pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fd);
  *pbVar1 = *pbVar1 & 0xdf;
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x340))();
  FUN_143a2bd40(uVar9);
  FUN_144ba54c0(local_38 ^ (ulonglong)auStack_c8);
  return;
}

