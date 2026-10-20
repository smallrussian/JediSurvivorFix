// 1438af130  FUN_1438af130  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x0001438af5b9) */

void FUN_1438af130(undefined4 param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  longlong local_res20;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38 [2];
  
  lVar7 = 0;
  cVar2 = FUN_1439d15c0();
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a64658) && (FUN_144ba5290(&DAT_146a64658), DAT_146a64658 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar9 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.VirtualTexturedLightmaps",1);
    lVar6 = lVar7;
    if (plVar9 != (longlong *)0x0) {
      lVar6 = (**(code **)(*plVar9 + 0x58))(plVar9);
    }
    DAT_146a64650 = lVar6;
    FUN_144ba5230(&DAT_146a64658);
  }
  if (((cVar2 == '\0') || (*(int *)(DAT_146a64650 + 4) == 0)) ||
     (cVar3 = FUN_142e0b5b0(param_1), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  *param_4 = *(longlong *)(DAT_146a23548 + 0x10);
  param_4[1] = *(longlong *)(DAT_146a23540 + 0x10);
  param_4[2] = *(longlong *)(DAT_146a23548 + 0x10);
  param_4[3] = *(longlong *)(DAT_146a23540 + 0x10);
  param_4[4] = *(longlong *)(DAT_146a23530 + 0x48);
  param_4[5] = *(longlong *)(DAT_146a23530 + 0x48);
  param_4[6] = *(longlong *)(DAT_146a23528 + 0x48);
  param_4[7] = *(longlong *)(DAT_146a23530 + 0x48);
  param_4[8] = *(longlong *)(DAT_146a23528 + 0x48);
  param_4[0xd] = *(longlong *)(DAT_146a23548 + 0x10);
  param_4[0xe] = *(longlong *)(DAT_146a23548 + 0x10);
  param_4[9] = *(longlong *)(DAT_146a23548 + 0x18);
  param_4[10] = *(longlong *)(DAT_146a23540 + 0x18);
  param_4[0xb] = *(longlong *)(DAT_146a23548 + 0x18);
  param_4[0xc] = *(longlong *)(DAT_146a23540 + 0x18);
  if (bVar1) {
    lVar7 = *(longlong *)(param_2 + 0x20);
    if ((lVar7 != 0) && (param_3 != (longlong *)0x0)) {
      lVar6 = (**(code **)(*param_3 + 0x28))(param_3,0,0);
      param_4[4] = lVar6;
      lVar6 = (**(code **)(*param_3 + 0x28))(param_3,1);
      param_4[5] = lVar6;
      iVar4 = FUN_143a34490(lVar7,3);
      if (iVar4 == -1) {
        lVar6 = *(longlong *)(DAT_146a23528 + 0x48);
      }
      else {
        lVar6 = (**(code **)(*param_3 + 0x28))(param_3,3);
      }
      param_4[6] = lVar6;
      iVar4 = FUN_143a34490(lVar7,4);
      if (iVar4 == -1) {
        lVar6 = *(longlong *)(DAT_146a23530 + 0x48);
      }
      else {
        lVar6 = (**(code **)(*param_3 + 0x28))(param_3,4);
      }
      param_4[7] = lVar6;
      iVar4 = FUN_143a34490(lVar7,2);
      if (iVar4 == -1) {
        lVar7 = *(longlong *)(DAT_146a23528 + 0x48);
      }
      else {
        lVar7 = (**(code **)(*param_3 + 0x28))(param_3,2);
      }
      param_4[8] = lVar7;
      lVar7 = (**(code **)(*param_3 + 8))(param_3,0);
      param_4[0xd] = lVar7;
      uVar5 = (**(code **)*param_3)(param_3);
      if (1 < uVar5) {
        lVar7 = (**(code **)(*param_3 + 8))(param_3,1);
      }
      param_4[0xe] = lVar7;
      param_4[9] = DAT_146a64670;
      param_4[10] = DAT_146a64670;
      param_4[0xb] = DAT_146a64670;
      param_4[0xc] = DAT_146a64670;
    }
  }
  else {
    lVar6 = lVar7;
    if (cVar2 == '\0') {
      lVar6 = 8;
    }
    lVar6 = *(longlong *)(lVar6 + param_2);
    if (lVar6 == 0) {
      local_68 = *(longlong *)(DAT_146a23548 + 0x10);
      if (local_68 != 0) {
        LOCK();
        *(int *)(local_68 + 8) = *(int *)(local_68 + 8) + 1;
        UNLOCK();
      }
      *param_4 = local_68;
      FUN_140d52250(&local_68);
    }
    else {
      local_res20 = *(longlong *)(lVar6 + 0xb0);
      if (local_res20 != 0) {
        LOCK();
        *(int *)(local_res20 + 8) = *(int *)(local_res20 + 8) + 1;
        UNLOCK();
      }
      *param_4 = local_res20;
      FUN_140d52250(&local_res20);
    }
    lVar10 = *(longlong *)(param_2 + 0x10);
    if (lVar10 == 0) {
      lVar8 = *(longlong *)(DAT_146a23540 + 0x10);
      local_60 = lVar8;
    }
    else {
      lVar8 = *(longlong *)(lVar10 + 0xb0);
      local_58 = lVar8;
    }
    if (lVar8 != 0) {
      LOCK();
      *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
      UNLOCK();
    }
    param_4[1] = lVar8;
    if (lVar10 == 0) {
      FUN_140d52250(&local_60);
    }
    else {
      FUN_140d52250(&local_58);
    }
    lVar10 = *(longlong *)(param_2 + 0x18);
    if (lVar10 == 0) {
      lVar8 = *(longlong *)(DAT_146a23548 + 0x10);
      local_50 = lVar8;
    }
    else {
      lVar8 = *(longlong *)(lVar10 + 0xb0);
      local_48 = lVar8;
    }
    if (lVar8 != 0) {
      LOCK();
      *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
      UNLOCK();
    }
    param_4[2] = lVar8;
    if (lVar10 == 0) {
      FUN_140d52250(&local_50);
    }
    else {
      FUN_140d52250(&local_48);
    }
    lVar10 = lVar7;
    if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0x98) != 0)) {
      lVar10 = *(longlong *)(*(longlong *)(lVar6 + 0x98) + 0x18);
    }
    lVar6 = *(longlong *)(DAT_146a23548 + 0x18);
    if (lVar10 != 0) {
      lVar6 = lVar10;
    }
    param_4[9] = lVar6;
    lVar6 = lVar7;
    if ((*(longlong *)(param_2 + 0x10) != 0) &&
       (lVar10 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x98), lVar10 != 0)) {
      lVar6 = *(longlong *)(lVar10 + 0x18);
    }
    lVar10 = *(longlong *)(DAT_146a23540 + 0x18);
    if (lVar6 != 0) {
      lVar10 = lVar6;
    }
    param_4[10] = lVar10;
    lVar6 = lVar7;
    if ((*(longlong *)(param_2 + 0x18) != 0) &&
       (lVar10 = *(longlong *)(*(longlong *)(param_2 + 0x18) + 0x98), lVar10 != 0)) {
      lVar6 = *(longlong *)(lVar10 + 0x18);
    }
    lVar10 = *(longlong *)(DAT_146a23548 + 0x18);
    if (lVar6 != 0) {
      lVar10 = lVar6;
    }
    param_4[0xb] = lVar10;
    if (*(longlong *)(param_2 + 0x28) == 0) {
      local_40 = *(longlong *)(DAT_146a23540 + 0x10);
      if (local_40 != 0) {
        LOCK();
        *(int *)(local_40 + 8) = *(int *)(local_40 + 8) + 1;
        UNLOCK();
      }
      param_4[3] = local_40;
      bVar1 = false;
      FUN_140d52250(&local_40);
    }
    else {
      local_38[0] = *(longlong *)(*(longlong *)(param_2 + 0x28) + 0xb0);
      if (local_38[0] != 0) {
        LOCK();
        *(int *)(local_38[0] + 8) = *(int *)(local_38[0] + 8) + 1;
        UNLOCK();
      }
      param_4[3] = local_38[0];
      bVar1 = true;
    }
    if (bVar1) {
      FUN_140d52250(local_38);
    }
    if ((*(longlong *)(param_2 + 0x28) != 0) &&
       (lVar6 = *(longlong *)(*(longlong *)(param_2 + 0x28) + 0x98), lVar6 != 0)) {
      lVar7 = *(longlong *)(lVar6 + 0x18);
    }
    lVar6 = *(longlong *)(DAT_146a23540 + 0x18);
    if (lVar7 != 0) {
      lVar6 = lVar7;
    }
    param_4[0xc] = lVar6;
    param_4[0xd] = *(longlong *)(DAT_146a23548 + 0x10);
    param_4[0xe] = *(longlong *)(DAT_146a23548 + 0x10);
  }
  return;
}

