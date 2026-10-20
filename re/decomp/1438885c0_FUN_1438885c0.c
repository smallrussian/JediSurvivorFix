// 1438885c0  FUN_1438885c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438885c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  uint uVar10;
  longlong lVar12;
  undefined1 auStack_468 [32];
  longlong local_448;
  longlong local_440 [128];
  longlong *local_40;
  int local_38;
  int local_34;
  ulonglong local_30;
  longlong *plVar11;
  
  local_30 = DAT_14675c458 ^ (ulonglong)auStack_468;
  if (param_1 != 0) {
    plVar8 = (longlong *)0x0;
    local_440[0] = param_1;
    local_40 = (longlong *)0x0;
    iVar9 = 0x80;
    local_448 = 0;
    iVar6 = 1;
    local_34 = 0x80;
    local_38 = 1;
    plVar11 = plVar8;
    do {
      plVar2 = local_440;
      if (plVar8 != (longlong *)0x0) {
        plVar2 = plVar8;
      }
      lVar1 = *(longlong *)((longlong)plVar2 + local_448);
      if (*(longlong *)(lVar1 + 0x90) == param_2) {
        if (plVar8 != (longlong *)0x0) {
          FUN_141c537c0(plVar8);
        }
        goto LAB_1438888b4;
      }
      lVar7 = *(longlong *)(lVar1 + 0x60);
      lVar12 = (longlong)*(int *)(lVar1 + 0x68) * 0x78 + lVar7;
      for (; lVar7 != lVar12; lVar7 = lVar7 + 0x78) {
        if (*(longlong *)(lVar7 + 0x70) != 0) {
          plVar2 = local_440;
          if (plVar8 != (longlong *)0x0) {
            plVar2 = plVar8;
          }
          for (plVar3 = plVar2; plVar3 != plVar2 + iVar6; plVar3 = plVar3 + 1) {
            if (*plVar3 == *(longlong *)(lVar7 + 0x70)) {
              if ((int)((longlong)plVar3 - (longlong)plVar2 >> 3) != -1) goto LAB_143888713;
              break;
            }
          }
          local_38 = iVar6 + 1;
          if (iVar9 < iVar6 + 1) {
            FUN_141a0a2a0(local_440,iVar6,CONCAT71((int7)((ulonglong)plVar8 >> 8),1));
            plVar8 = local_40;
          }
          plVar2 = local_440;
          if (plVar8 != (longlong *)0x0) {
            plVar2 = plVar8;
          }
          plVar2[iVar6] = *(longlong *)(lVar7 + 0x70);
          plVar8 = local_40;
          iVar6 = local_38;
          iVar9 = local_34;
        }
LAB_143888713:
      }
      plVar3 = *(longlong **)(lVar1 + 0x80);
      plVar2 = plVar3 + *(int *)(lVar1 + 0x88);
      for (; plVar3 != plVar2; plVar3 = plVar3 + 1) {
        lVar7 = *plVar3;
        if (lVar7 != 0) {
          plVar5 = local_440;
          if (plVar8 != (longlong *)0x0) {
            plVar5 = plVar8;
          }
          for (plVar4 = plVar5; plVar4 != plVar5 + iVar6; plVar4 = plVar4 + 1) {
            if (*plVar4 == lVar7) {
              if ((int)((longlong)plVar4 - (longlong)plVar5 >> 3) != -1) goto LAB_1438887ce;
              break;
            }
          }
          local_38 = iVar6 + 1;
          if (iVar9 < iVar6 + 1) {
            FUN_141a0a2a0(local_440,iVar6,CONCAT71((int7)((ulonglong)plVar8 >> 8),1));
            plVar8 = local_40;
          }
          plVar5 = local_440;
          if (plVar8 != (longlong *)0x0) {
            plVar5 = plVar8;
          }
          plVar5[iVar6] = lVar7;
          plVar8 = local_40;
          iVar6 = local_38;
          iVar9 = local_34;
        }
LAB_1438887ce:
      }
      plVar3 = *(longlong **)(lVar1 + 0x40);
      plVar2 = plVar3 + *(int *)(lVar1 + 0x48);
      for (; plVar3 != plVar2; plVar3 = plVar3 + 1) {
        lVar1 = *plVar3;
        if (lVar1 != 0) {
          plVar5 = local_440;
          if (plVar8 != (longlong *)0x0) {
            plVar5 = plVar8;
          }
          for (plVar4 = plVar5; plVar4 != plVar5 + iVar6; plVar4 = plVar4 + 1) {
            if (*plVar4 == lVar1) {
              if ((int)((longlong)plVar4 - (longlong)plVar5 >> 3) != -1) goto LAB_14388887e;
              break;
            }
          }
          local_38 = iVar6 + 1;
          if (iVar9 < iVar6 + 1) {
            FUN_141a0a2a0(local_440,iVar6,CONCAT71((int7)((ulonglong)plVar8 >> 8),1));
            plVar8 = local_40;
          }
          plVar5 = local_440;
          if (plVar8 != (longlong *)0x0) {
            plVar5 = plVar8;
          }
          plVar5[iVar6] = lVar1;
          plVar8 = local_40;
          iVar6 = local_38;
          iVar9 = local_34;
        }
LAB_14388887e:
      }
      uVar10 = (int)plVar11 + 1;
      plVar11 = (longlong *)(ulonglong)uVar10;
      local_448 = local_448 + 8;
    } while ((int)uVar10 < iVar6);
    if (plVar8 != (longlong *)0x0) {
      FUN_141c537c0(plVar8);
    }
  }
LAB_1438888b4:
  FUN_144ba54c0(local_30 ^ (ulonglong)auStack_468);
  return;
}

