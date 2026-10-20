// 1438bc390  FUN_1438bc390  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438bc390(undefined4 *param_1,char param_2)

{
  int iVar1;
  longlong *plVar2;
  bool bVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  undefined2 *local_78;
  int local_70;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  longlong local_38 [2];
  longlong local_28 [4];
  
  FUN_1438a57e0(&local_68);
  local_68 = *param_1;
  iVar6 = (**(code **)(*DAT_146a636d0 + 0x90))();
  iVar1 = param_1[1];
  uVar10 = 0;
  iVar12 = 0;
  if (iVar1 < 0) {
    local_64 = 0;
  }
  else {
    local_64 = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_64 = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a636e8 + 0x90))();
  iVar1 = param_1[2];
  if (iVar1 < 0) {
    local_60 = 0;
  }
  else {
    local_60 = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_60 = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a63700 + 0x90))();
  iVar1 = param_1[3];
  if (iVar1 < 0) {
    local_5c = 0;
  }
  else {
    local_5c = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_5c = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a63718 + 0x90))();
  iVar1 = param_1[4];
  if (iVar1 < 0) {
    local_58 = 0;
  }
  else {
    local_58 = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_58 = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a63730 + 0x90))();
  iVar1 = param_1[5];
  if (iVar1 < 0) {
    local_54 = 0;
  }
  else {
    local_54 = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_54 = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a63748 + 0x90))();
  iVar1 = param_1[6];
  if (iVar1 < 0) {
    local_50 = 0;
  }
  else {
    local_50 = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_50 = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a63760 + 0x90))();
  iVar1 = param_1[7];
  if (iVar1 < 0) {
    local_4c = 0;
  }
  else {
    local_4c = iVar6 + -1;
    if (iVar1 < iVar6 + -1) {
      local_4c = iVar1;
    }
  }
  iVar6 = (**(code **)(*DAT_146a63778 + 0x90))();
  uVar4 = local_68;
  plVar2 = DAT_146a635f8;
  iVar1 = param_1[8];
  if ((-1 < iVar1) && (iVar12 = iVar6 + -1, iVar1 < iVar6 + -1)) {
    iVar12 = iVar1;
  }
  local_48 = iVar12;
  if (DAT_146a645dc == '\0') {
    if (param_2 == '\0') {
      FUN_141622330(DAT_146a635f8,local_68,0x1000000);
      plVar2 = DAT_146a63610;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_64);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a63628;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_60);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a63640;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_5c);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a63658;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_58);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a63670;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_54);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a63688;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_50);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a636a0;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_4c);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      plVar2 = DAT_146a636b8;
      FUN_141c13a40(&local_78,&DAT_144d28870,local_48);
      puVar8 = &DAT_144d28840;
      if (local_70 != 0) {
        puVar8 = local_78;
      }
      (**(code **)(*plVar2 + 0x80))(plVar2,puVar8,0x1000000);
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      goto LAB_1438bc8ac;
    }
  }
  else if (param_2 == '\0') {
    DAT_146a637b4 = local_64;
    DAT_146a637b8 = local_60;
    DAT_146a637bc = local_5c;
    DAT_146a637c0 = local_58;
    DAT_146a637c4 = local_54;
    DAT_146a637b0 = local_68;
    DAT_146a637c8 = local_50;
    DAT_146a637cc = local_4c;
    DAT_146a637d4 = local_44;
    DAT_146a637d8 = local_40;
    DAT_146a637d0 = iVar12;
    FUN_140acfe00(&DAT_146a637e0,local_38);
    FUN_140acfe00(&DAT_146a637f0,local_28);
    goto LAB_1438bc8ac;
  }
  uVar7 = (**(code **)(*DAT_146a635f8 + 0x18))(DAT_146a635f8);
  FUN_141622330(plVar2,uVar4,uVar7 & 0xff000000);
  FUN_142d1d320(DAT_146a63610,local_64);
  FUN_142d1d320(DAT_146a63628,local_60);
  FUN_142d1d320(DAT_146a63640,local_5c);
  FUN_142d1d320(DAT_146a63658,local_58);
  FUN_142d1d320(DAT_146a63670,local_54);
  FUN_142d1d320(DAT_146a63688,local_50);
  FUN_142d1d320(DAT_146a636a0,local_4c);
  FUN_142d1d320(DAT_146a636b8,local_48);
LAB_1438bc8ac:
  bVar3 = false;
  DAT_14650d6cc = DAT_14650d6cc + 1;
  lVar11 = (longlong)(DAT_14650d6c0 + -1);
  if (-1 < DAT_14650d6c0 + -1) {
    lVar9 = lVar11 << 4;
    bVar3 = false;
    do {
      if (((*(int *)(lVar9 + 8 + DAT_14650d6b8) == 0) ||
          (plVar2 = *(longlong **)(lVar9 + DAT_14650d6b8), plVar2 == (longlong *)0x0)) ||
         (cVar5 = (**(code **)(*plVar2 + 0x50))(plVar2,&local_68), cVar5 == '\0')) {
        bVar3 = true;
      }
      lVar9 = lVar9 + -0x10;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
  }
  iVar1 = DAT_14650d6c0;
  DAT_14650d6cc = DAT_14650d6cc + -1;
  if ((bVar3) && (DAT_14650d6cc < 1)) {
    uVar13 = uVar10;
    if (0 < DAT_14650d6c0) {
      do {
        if (((*(int *)(uVar10 + 8 + DAT_14650d6b8) == 0) ||
            (*(longlong **)(uVar10 + DAT_14650d6b8) == (longlong *)0x0)) ||
           (cVar5 = (**(code **)(**(longlong **)(uVar10 + DAT_14650d6b8) + 0x28))(), cVar5 != '\0'))
        {
          FUN_140a5b6e0(&DAT_14650d6b8,uVar13,1,1);
        }
        else {
          uVar13 = (ulonglong)((int)uVar13 + 1);
          uVar10 = uVar10 + 0x10;
        }
      } while ((int)uVar13 < DAT_14650d6c0);
    }
    _DAT_14650d6c8 = DAT_14650d6c0 * 2;
    if (_DAT_14650d6c8 < 3) {
      _DAT_14650d6c8 = 2;
    }
    if ((_DAT_14650d6c8 < iVar1) && (DAT_14650d6c4 != DAT_14650d6c0)) {
      FUN_140a5c200(&DAT_14650d6b8,DAT_14650d6c0,1);
    }
  }
  if (local_28[0] != 0) {
    FUN_141c537c0();
  }
  if (local_38[0] != 0) {
    FUN_141c537c0();
  }
  return;
}

