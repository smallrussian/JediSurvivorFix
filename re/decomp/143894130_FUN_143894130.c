// 143894130  FUN_143894130  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143894130(longlong *param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  int local_res8 [2];
  longlong local_res10;
  longlong local_res18;
  longlong *local_res20;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  undefined1 local_54;
  undefined2 local_53;
  
  cVar3 = FUN_1438b3ff0(param_1 + 0x2b);
  plVar9 = (longlong *)0x0;
  if (cVar3 == '\0') goto LAB_14389437e;
  lVar5 = *(longlong *)(param_1[0x20] + 0x28);
  local_res18 = lVar5;
  if (lVar5 == 0) {
LAB_1438941cd:
    local_res10 = 0;
  }
  else {
    FUN_140bf4f10(param_1 + 7,local_res8,lVar5);
    if (local_res8[0] == -1) goto LAB_1438941cd;
    lVar12 = param_1[7] + (longlong)local_res8[0] * 0x18;
    plVar4 = (longlong *)(lVar12 + 8);
    if (lVar12 == 0) {
      plVar4 = plVar9;
    }
    if (plVar4 == (longlong *)0x0) goto LAB_1438941cd;
    local_res10 = *plVar4;
  }
  plVar4 = (longlong *)param_1[0x3a];
  local_res20 = plVar4 + (int)param_1[0x3b];
  if (plVar4 != local_res20) {
    do {
      lVar8 = local_res10;
      lVar12 = *plVar4;
      if (lVar12 != 0) {
        if (*(longlong *)(lVar12 + 600) == param_1[0x3c]) {
          plVar11 = *(longlong **)(lVar5 + 0x50);
          plVar6 = plVar11 + (longlong)*(int *)(lVar5 + 0x58) * 0xb;
          for (; (plVar7 = plVar9, plVar11 != plVar6 &&
                 (plVar7 = plVar11, *plVar11 != *(longlong *)(lVar12 + 0x250)));
              plVar11 = plVar11 + 0xb) {
          }
        }
        else {
          if (*(longlong *)(lVar12 + 0x250) != param_1[0x3c]) goto LAB_14389435b;
          plVar11 = *(longlong **)(lVar5 + 0x50);
          plVar6 = plVar11 + (longlong)*(int *)(lVar5 + 0x58) * 0xb;
          for (; (plVar7 = plVar9, plVar11 != plVar6 &&
                 (plVar7 = plVar11, *plVar11 != *(longlong *)(lVar12 + 600)));
              plVar11 = plVar11 + 0xb) {
          }
        }
        if (plVar7 != (longlong *)0x0) {
          lVar12 = plVar7[1];
          lVar10 = (longlong)(int)plVar7[2] * 0x78 + lVar12;
          for (; lVar12 != lVar10; lVar12 = lVar12 + 0x78) {
            if (*(longlong *)(lVar12 + 0x70) != 0) {
              FUN_140bf4f10(param_1 + 7,local_res8);
              if (local_res8[0] != -1) {
                lVar5 = param_1[7] + (longlong)local_res8[0] * 0x18;
                plVar11 = (longlong *)(lVar5 + 8);
                if (lVar5 == 0) {
                  plVar11 = plVar9;
                }
                if (((plVar11 != (longlong *)0x0) && (lVar5 = *plVar11, lVar5 != 0)) &&
                   (cVar3 = FUN_14387c370(lVar5,DAT_146a62d70), cVar3 != '\0')) {
                  local_60 = *plVar7;
                  local_53 = 0x100;
                  local_68 = lVar8;
                  local_58 = 0xb;
                  local_54 = 1;
                  FUN_1438704b0(lVar5,&local_68,0,0);
                }
              }
            }
            lVar5 = local_res18;
          }
        }
      }
LAB_14389435b:
      plVar4 = plVar4 + 1;
    } while (plVar4 != local_res20);
  }
LAB_14389437e:
  plVar11 = (longlong *)param_1[5];
  plVar4 = plVar11 + (int)param_1[6];
  for (; plVar11 != plVar4; plVar11 = plVar11 + 1) {
    lVar5 = *plVar11;
    if (lVar5 != 0) {
      FUN_14387e560(lVar5,DAT_146a62d60,0,1);
      cVar3 = FUN_1438b3ff0(param_1 + 0x2b);
      if (cVar3 != '\0') {
        FUN_14387e560(lVar5,DAT_146a62d70,0,0);
      }
      cVar3 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(param_1 + 0x2b);
      if (cVar3 != '\0') {
        FUN_14387e560(lVar5,DAT_146a62d58,0,0);
      }
    }
  }
  lVar5 = (**(code **)(*param_1 + 0x160))(param_1);
  bVar1 = false;
  DAT_1464c568c = DAT_1464c568c + 1;
  lVar12 = (longlong)(DAT_1464c5680 + -1);
  if (-1 < DAT_1464c5680 + -1) {
    lVar8 = lVar12 << 4;
    bVar1 = false;
    do {
      if (((*(int *)(lVar8 + 8 + DAT_1464c5678) == 0) ||
          (plVar4 = *(longlong **)(lVar8 + DAT_1464c5678), plVar4 == (longlong *)0x0)) ||
         (cVar3 = (**(code **)(*plVar4 + 0x50))(plVar4,lVar5), cVar3 == '\0')) {
        bVar1 = true;
      }
      lVar8 = lVar8 + -0x10;
      lVar12 = lVar12 + -1;
    } while (-1 < lVar12);
  }
  iVar2 = DAT_1464c5680;
  DAT_1464c568c = DAT_1464c568c + -1;
  if ((bVar1) && (DAT_1464c568c < 1)) {
    plVar4 = plVar9;
    if (0 < DAT_1464c5680) {
      do {
        if (((*(int *)((longlong)plVar9 + DAT_1464c5678 + 8) == 0) ||
            (*(longlong **)((longlong)plVar9 + DAT_1464c5678) == (longlong *)0x0)) ||
           (cVar3 = (**(code **)(**(longlong **)((longlong)plVar9 + DAT_1464c5678) + 0x28))(),
           cVar3 != '\0')) {
          FUN_140a5b6e0(&DAT_1464c5678,plVar4,1,1);
        }
        else {
          plVar4 = (longlong *)(ulonglong)((int)plVar4 + 1);
          plVar9 = plVar9 + 2;
        }
      } while ((int)plVar4 < DAT_1464c5680);
    }
    _DAT_1464c5688 = DAT_1464c5680 * 2;
    if (_DAT_1464c5688 < 3) {
      _DAT_1464c5688 = 2;
    }
    if ((_DAT_1464c5688 < iVar2) && (DAT_1464c5684 != DAT_1464c5680)) {
      FUN_140a5c200(&DAT_1464c5678,DAT_1464c5680,1);
    }
  }
  *(byte *)(lVar5 + 0x130) = *(byte *)(lVar5 + 0x130) | 1;
  return;
}

