// 143894fa0  FUN_143894fa0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143894fa0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *local_58;
  int local_50;
  longlong local_48;
  undefined8 local_40;
  longlong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  lVar11 = 0;
  lVar6 = lVar11;
  if (*(int *)(param_1[0x2e] + 0x128) != 1) {
    lVar6 = *(longlong *)(param_1[0x2e] + 0x38);
  }
  if ((param_1[0x2f] == 0) &&
     (cVar3 = FUN_141d4b580(*(undefined4 *)((longlong)param_1 + 0x184),0),
     (int)param_1[0x31] != 0 || cVar3 == '\0')) {
    plVar10 = *(longlong **)(lVar6 + 0x98);
    plVar2 = plVar10 + *(int *)(lVar6 + 0xa0);
    for (; plVar10 != plVar2; plVar10 = plVar10 + 1) {
      lVar7 = *plVar10;
      if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x18) == *(longlong *)((longlong)param_1 + 0x184)))
      {
        param_1[0x2f] = lVar7;
        break;
      }
    }
  }
  if (param_1[0x2f] == 0) {
    plVar10 = *(longlong **)(lVar6 + 0x98);
    plVar2 = plVar10 + *(int *)(lVar6 + 0xa0);
    for (; plVar10 != plVar2; plVar10 = plVar10 + 1) {
      plVar1 = (longlong *)*plVar10;
      if (plVar1 != (longlong *)0x0) {
        lVar6 = FUN_143b7b4d0();
        if (((*(int *)(lVar6 + 0x38) <= *(int *)(plVar1[2] + 0x38)) &&
            (*(longlong *)(*(longlong *)(plVar1[2] + 0x30) + (longlong)*(int *)(lVar6 + 0x38) * 8)
             == lVar6 + 0x30)) && (cVar3 = (**(code **)(*plVar1 + 0x6d0))(plVar1), cVar3 != '\0')) {
          param_1[0x2f] = (longlong)plVar1;
          break;
        }
      }
    }
  }
  FUN_143894a30(param_1);
  lVar6 = (**(code **)(*param_1 + 0x160))(param_1);
  lVar7 = FUN_143a337e0(lVar6);
  if (lVar7 != 0) {
    lVar8 = lVar11;
    if (*(int *)(param_1[0x2e] + 0x128) != 1) {
      lVar8 = *(longlong *)(param_1[0x2e] + 0x38);
    }
    lVar8 = FUN_141a40530(lVar8,1);
    FUN_1433b2d40(lVar7,*(undefined8 *)(lVar8 + 0x310));
  }
  lVar7 = *(longlong *)(lVar6 + 0x1d0);
  plVar2 = *(longlong **)(lVar6 + 0x140);
  cVar3 = FUN_1438bf7d0(param_1 + 0x2b);
  if (((lVar7 != 0) && (plVar2 != (longlong *)0x0)) && (plVar2[0x55] != 0)) {
    local_38 = 0;
    local_30 = 0;
    FUN_143578a40(lVar7,&local_58);
    for (; (-1 < local_50 && (local_50 < (int)local_58[1])); local_50 = local_50 + 1) {
      plVar10 = *(longlong **)(*local_58 + (longlong)local_50 * 8);
      if (plVar10 != (longlong *)0x0) {
        lVar7 = FUN_1437dd0b0(plVar10,lVar6);
        if (lVar7 == 0) {
LAB_1438951e4:
          local_48 = 0;
          local_40 = 0;
          cVar4 = (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_38,&local_48,lVar6);
          if ((cVar4 != '\0') && (lVar7 = FUN_1437dd0b0(plVar10,lVar6), lVar7 != 0)) {
            FUN_143b736a0(lVar7,(int)param_1[0x34]);
          }
          if (local_48 != 0) {
            FUN_141c537c0();
          }
          if (lVar7 == 0) goto LAB_14389527d;
        }
        else {
          uVar9 = *(uint *)(lVar7 + 0xc);
          lVar8 = lVar11;
          if ((int)uVar9 < DAT_146915e84) {
            uVar5 = uVar9 & 0xffff;
            if ((int)uVar9 < 0) {
              uVar9 = uVar9 + 0xffff;
              uVar5 = uVar5 - 0x10000;
            }
            lVar8 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar9 >> 0x10) * 8) +
                    (longlong)(int)uVar5 * 0x18;
          }
          if ((*(uint *)(lVar8 + 8) & 0x30000000) != 0) goto LAB_1438951e4;
        }
        FUN_141f48cd0(lVar7 + 0x260,param_1[0x2f]);
        if (cVar3 != '\0') {
          local_28 = 0;
          local_20 = 0;
          (**(code **)(*plVar2 + 0x758))(plVar2,lVar7,&local_28);
          cVar3 = '\0';
        }
      }
LAB_14389527d:
    }
    if (local_38 != 0) {
      FUN_141c537c0();
    }
  }
  local_58 = *(longlong **)((longlong)param_1 + 0x394);
  local_50 = *(undefined4 *)((longlong)param_1 + 0x39c);
  *(undefined1 *)((longlong)param_1 + 0x389) = 0;
  FUN_14389a6f0(param_1,&local_58);
                    /* WARNING: Could not recover jumptable at 0x0001438952e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3d0))(param_1,0);
  return;
}

