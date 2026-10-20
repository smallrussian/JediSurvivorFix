// 143886c80  FUN_143886c80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_143886c80(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  int iVar15;
  longlong *plVar16;
  byte bVar17;
  undefined1 uVar18;
  longlong *plVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  ulonglong local_res8;
  uint local_res10;
  uint local_res18;
  int local_res20;
  
  *(undefined1 *)((longlong)param_1 + 0x285) = 0;
  *(undefined2 *)(param_1 + 0x51) = 0;
  plVar19 = (longlong *)param_1[0x31];
  local_res10 = 1;
  local_res20 = 0;
  plVar13 = plVar19 + (int)param_1[0x32];
  for (; plVar19 != plVar13; plVar19 = plVar19 + 1) {
    lVar12 = *plVar19;
    if (lVar12 != 0) {
      iVar22 = *(int *)(lVar12 + 0x1a0);
      iVar15 = 0;
      if (0 < iVar22) {
        lVar20 = 0;
        do {
          lVar2 = *(longlong *)(lVar12 + 0x198);
          if (*(longlong **)(lVar2 + lVar20) == param_1) {
            iVar7 = (iVar22 - iVar15) + -1;
            if (0 < iVar7) {
              iVar7 = 1;
            }
            if (iVar7 != 0) {
              memcpy(lVar2 + (longlong)iVar15 * 8,lVar2 + (longlong)(iVar22 - iVar7) * 8,
                     (longlong)iVar7 << 3);
              iVar22 = *(int *)(lVar12 + 0x1a0);
            }
            iVar22 = iVar22 + -1;
            iVar15 = iVar15 + -1;
            *(int *)(lVar12 + 0x1a0) = iVar22;
            lVar20 = lVar20 + -8;
          }
          iVar15 = iVar15 + 1;
          lVar20 = lVar20 + 8;
        } while (iVar15 < iVar22);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x32) = 0;
  if (*(int *)((longlong)param_1 + 0x194) < 0) {
    TArray<8_byte>__ResizeTo(param_1 + 0x31,0,0);
  }
  local_res8 = 0;
  FUN_14387e930(param_1 + 0x33,&local_res8,0);
  uVar23 = 1;
  if (param_1[5] == 0) goto LAB_143887238;
  lVar12 = (longlong)(int)param_1[0x2e];
  if ((int)param_1[0x2e] != 0) {
    iVar22 = 0;
    if ((*(char *)(param_1[0x2d] + 0x14) == '\0') ||
       ((lVar20 = *(longlong *)param_1[0x2d], lVar20 != 0 && (1 < *(int *)(lVar20 + 0x290))))) {
      bVar17 = 1;
    }
    else {
      bVar17 = 0;
    }
    lVar20 = 0;
    iVar15 = 0;
    do {
      lVar20 = lVar20 + 1;
      iVar7 = iVar15 + 1;
      if (lVar20 < lVar12) {
        plVar13 = (longlong *)(param_1[0x2d] + lVar20 * 0x18);
        do {
          if ((*(char *)((longlong)plVar13 + 0x14) == '\0') ||
             ((*plVar13 != 0 && (1 < *(int *)(*plVar13 + 0x290))))) {
            bVar4 = 1;
          }
          else {
            bVar4 = 0;
          }
          if (bVar17 != bVar4) break;
          iVar7 = iVar7 + 1;
          lVar20 = lVar20 + 1;
          plVar13 = plVar13 + 3;
        } while (lVar20 < lVar12);
      }
      if (bVar17 != 0) {
        if (iVar22 != iVar15) {
          memmove(param_1[0x2d] + (longlong)iVar22 * 0x18,param_1[0x2d] + (longlong)iVar15 * 0x18,
                  (longlong)(iVar7 - iVar15) * 0x18);
        }
        iVar22 = iVar22 + (iVar7 - iVar15);
      }
      bVar17 = bVar17 ^ 1;
      iVar15 = iVar7;
    } while (lVar20 < lVar12);
    *(int *)(param_1 + 0x2e) = iVar22;
  }
  uVar23 = 1;
  if ((int)param_1[0x2e] < 1) goto LAB_143887238;
  bVar24 = false;
  local_res18 = 0;
  uVar18 = 0;
  cVar6 = '\0';
  uVar23 = 0xc;
  local_res8 = local_res8 & 0xffffffffffffff00;
  if (*(char *)(param_1[5] + 0xc9) == '\0') {
    uVar9 = (**(code **)(*param_1 + 0x288))(param_1);
    cVar5 = FUN_1438924f0(uVar9);
    if (cVar5 != '\0') {
      plVar13 = (longlong *)param_1[0x30];
      if ((plVar13 == (longlong *)0x0) || (plVar13 == param_1)) {
        iVar22 = (int)param_1[0x25];
      }
      else {
        iVar22 = FUN_143878b90(plVar13);
      }
      if (iVar22 - 0xbU < 2) {
        local_res18 = 0xb;
      }
      else {
        if ((plVar13 == (longlong *)0x0) || (plVar13 == param_1)) {
          iVar22 = (int)param_1[0x25];
        }
        else {
          iVar22 = FUN_143878b90(plVar13);
        }
        if (iVar22 != 7) {
          if ((plVar13 == (longlong *)0x0) || (plVar13 == param_1)) {
            iVar22 = (int)param_1[0x25];
          }
          else {
            iVar22 = FUN_143878b90(plVar13);
          }
          if (1 < iVar22 - 4U) goto LAB_143886f91;
        }
        local_res18 = 7;
      }
    }
  }
LAB_143886f91:
  plVar19 = (longlong *)param_1[0x2d];
  plVar13 = plVar19 + (longlong)(int)param_1[0x2e] * 3;
  lVar12 = DAT_146a62a50;
  if (plVar19 != plVar13) {
    do {
      if (*plVar19 == 0) {
        lVar20 = 0;
        iVar22 = local_res20;
      }
      else {
        TArray<8_byte>__AddUnique(param_1 + 0x31,plVar19);
        lVar12 = *plVar19;
        plVar16 = (longlong *)(lVar12 + 0x198);
        puVar3 = (undefined8 *)*plVar16;
        iVar22 = *(int *)(lVar12 + 0x1a0);
        for (puVar10 = puVar3; puVar10 != puVar3 + iVar22; puVar10 = puVar10 + 1) {
          if ((longlong *)*puVar10 == param_1) {
            if ((int)((longlong)puVar10 - (longlong)puVar3 >> 3) != -1) goto LAB_14388703d;
            break;
          }
        }
        *(int *)(lVar12 + 0x1a0) = iVar22 + 1;
        if (*(int *)(lVar12 + 0x1a4) < iVar22 + 1) {
          FUN_140a5bb30(plVar16,iVar22,1);
        }
        *(longlong **)((longlong)iVar22 * 8 + *plVar16) = param_1;
LAB_14388703d:
        lVar20 = *plVar19;
        iVar22 = *(int *)(lVar20 + 0x280) + 1;
        lVar12 = DAT_146a62a50;
        if (iVar22 <= local_res20) {
          iVar22 = local_res20;
        }
      }
      local_res20 = iVar22;
      if (*(char *)((longlong)plVar19 + 0x14) == '\0') {
        uVar18 = 1;
      }
      if (*(char *)((longlong)plVar19 + 0x16) != '\0') {
        cVar6 = '\x01';
      }
      if (*(char *)((longlong)plVar19 + 0x15) == '\0') {
        if ((char)local_res8 == '\0') {
          lVar2 = plVar19[1];
          uVar11 = uVar23;
          if ((lVar2 == DAT_146a62a68) && (lVar20 != 0)) {
            lVar14 = *(longlong *)(lVar20 + 0x168);
            lVar1 = lVar14 + (longlong)*(int *)(lVar20 + 0x170) * 0x18;
            for (; lVar14 != lVar1; lVar14 = lVar14 + 0x18) {
              if (10 < *(int *)(lVar14 + 0x10)) {
                if ((*(longlong *)(lVar20 + 0x180) == 0) ||
                   (*(longlong *)(lVar20 + 0x180) == lVar20)) {
                  uVar8 = *(undefined4 *)(lVar20 + 0x128);
                }
                else {
                  uVar8 = FUN_143878b90();
                }
                uVar21 = 2;
                switch(uVar8) {
                case 4:
                case 5:
                case 7:
                case 8:
                case 10:
                  uVar21 = 7;
                  break;
                case 9:
                case 0xb:
                case 0xc:
                  uVar21 = 0xc;
                }
                uVar11 = 2;
                switch((int)param_1[0x25]) {
                case 4:
                case 5:
                case 7:
                case 8:
                case 10:
                  uVar11 = 7;
                  break;
                case 9:
                case 0xb:
                case 0xc:
                  uVar11 = 0xc;
                }
                if (uVar11 <= uVar21) {
                  uVar11 = uVar21;
                }
                if (uVar23 <= uVar11) {
                  uVar11 = uVar23;
                }
                break;
              }
            }
          }
          if (lVar20 == 0) {
            uVar23 = *(uint *)(plVar19 + 2);
          }
          else {
            uVar23 = *(uint *)(lVar20 + 0x290);
            if ((int)*(uint *)(lVar20 + 0x290) <= (int)local_res18) {
              uVar23 = local_res18;
            }
            if ((int)plVar19[2] <= (int)uVar23) {
              uVar23 = *(uint *)(plVar19 + 2);
            }
          }
          if ((int)uVar23 <= (int)local_res10) {
            uVar23 = local_res10;
          }
          local_res10 = uVar11;
          if ((int)uVar23 <= (int)uVar11) {
            local_res10 = uVar23;
          }
          uVar23 = uVar11;
          if ((!bVar24) && (lVar2 != lVar12)) {
            bVar24 = true;
          }
        }
      }
      else {
        bVar24 = plVar19[1] != lVar12;
        local_res10 = *(uint *)(plVar19 + 2);
        local_res8 = CONCAT71(local_res8._1_7_,1);
      }
      plVar19 = plVar19 + 3;
    } while (plVar19 != plVar13);
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x51) = uVar18;
      *(char *)((longlong)param_1 + 0x289) = cVar6;
      *(bool *)((longlong)param_1 + 0x285) = !bVar24;
      uVar23 = local_res10;
      goto LAB_143887238;
    }
  }
  uVar23 = 1;
LAB_143887238:
  if (*(char *)((longlong)param_1 + 0x286) != '\0') {
    if ((param_1[0x30] == 0) || (lVar12 = FUN_143890c50(param_1[0x30] + 0x30), lVar12 != 0)) {
      uVar23 = 2;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0x286) = 0;
    }
  }
  if (local_res20 != (int)param_1[0x50]) {
    *(int *)(param_1 + 0x50) = local_res20;
    plVar19 = (longlong *)param_1[0x33];
    plVar13 = plVar19 + (int)param_1[0x34];
    for (; plVar19 != plVar13; plVar19 = plVar19 + 1) {
      lVar12 = *plVar19;
      if ((lVar12 != 0) && (*(int *)(lVar12 + 0x280) <= (int)param_1[0x50])) {
        FUN_143881820(lVar12,(int)param_1[0x50] + 1);
      }
    }
    uVar9 = (**(code **)(*param_1 + 0x288))(param_1);
    FUN_143892d50(uVar9);
  }
  bVar24 = *(uint *)(param_1 + 0x52) != uVar23;
  uVar11 = *(uint *)(param_1 + 0x52);
  if (bVar24) {
    *(uint *)(param_1 + 0x52) = uVar23;
    uVar11 = uVar23;
  }
  if ((((int)uVar11 < 7) && (3 < (int)param_1[0x25])) && ((int)param_1[0x25] != 6)) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  if (*(char *)((longlong)param_1 + 0x287) != cVar6) {
    if (cVar6 != '\0') {
      uVar9 = (**(code **)(*param_1 + 0x288))();
      FUN_14388c230(uVar9,param_1);
      return bVar24;
    }
    uVar9 = (**(code **)(*param_1 + 0x288))(param_1);
    FUN_1438973e0(uVar9,param_1);
  }
  return bVar24;
}

