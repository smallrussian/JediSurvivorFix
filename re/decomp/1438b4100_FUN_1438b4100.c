// 1438b4100  FUN_1438b4100  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4100(longlong param_1,longlong param_2,longlong *param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  ulonglong uVar13;
  longlong *plVar14;
  float fVar15;
  undefined1 auStack_128 [32];
  undefined1 local_108;
  longlong local_f8;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  float local_d8;
  longlong local_d0;
  undefined1 local_c8 [8];
  longlong *local_c0;
  longlong local_a8;
  longlong local_98;
  longlong lStack_90;
  longlong *local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  undefined1 local_58;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_128;
  FUN_1439dbea0(DAT_146a6b6c8,&local_f8);
  cVar8 = FUN_140e442a0(&local_f8);
  if (cVar8 == '\0') {
    uVar10 = FUN_1439db250(DAT_146a6b6c8);
    FUN_1433ce580(uVar10,local_c8);
  }
  else {
    FUN_1433bb630(local_c8,&local_f8);
  }
  FUN_1433bcb20(&local_f8);
  cVar8 = FUN_140e442a0(local_c8);
  if ((cVar8 != '\0') && (param_2 != 0)) {
    iVar12 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_88 = (longlong *)0x0;
    LOCK();
    iVar9 = *(int *)(param_2 + 0x1fc);
    if (iVar9 == 0) {
      *(int *)(param_2 + 0x1fc) = 0;
      iVar9 = 0;
    }
    UNLOCK();
    if (((iVar9 == 2) && (*(longlong *)(param_2 + 0x2d8) != 0)) && (*(int *)(param_2 + 0x2d4) != 0))
    {
      local_58 = 2;
    }
    else {
      local_58 = 1;
      local_108 = 1;
      (**(code **)(*local_c0 + 0x48))(local_c0,param_2,param_4,1);
    }
    lVar7 = lStack_60;
    lVar6 = local_68;
    if (param_4 == '\0') {
      if (&local_98 != param_3) {
        lVar1 = *param_3;
        lVar2 = param_3[1];
        plVar14 = (longlong *)param_3[2];
        lVar3 = param_3[3];
        lVar4 = param_3[4];
        lVar5 = param_3[5];
        *param_3 = local_98;
        param_3[1] = lStack_90;
        param_3[2] = (longlong)local_88;
        param_3[3] = lStack_80;
        param_3[4] = local_78;
        param_3[5] = lStack_70;
        local_78 = lVar4;
        lStack_70 = lVar5;
        local_68 = param_3[6];
        lStack_60 = param_3[7];
        param_3[6] = lVar6;
        param_3[7] = lVar7;
        local_98 = lVar1;
        lStack_90 = lVar2;
        local_88 = plVar14;
        lStack_80 = lVar3;
      }
      iVar9 = *(int *)(param_1 + 0x18);
      *(int *)(param_1 + 0x18) = iVar9 + 1;
      local_a8 = param_2;
      if (*(int *)(param_1 + 0x1c) < iVar9 + 1) {
        FUN_140c058b0(param_1 + 0x10,iVar9,1);
      }
      plVar14 = (longlong *)((longlong)iVar9 * 0x60 + *(longlong *)(param_1 + 0x10));
      *plVar14 = local_a8;
      plVar14[2] = local_98;
      plVar14[4] = 0;
      if (plVar14[2] != 0) {
        plVar11 = &local_78;
        if (local_88 != (longlong *)0x0) {
          plVar11 = local_88;
        }
        (**(code **)*plVar11)();
      }
      *(undefined1 *)(plVar14 + 10) = local_58;
    }
    else {
      uVar10 = *(undefined8 *)(param_2 + 0x2d8);
      uVar13 = (ulonglong)(longlong)*(int *)(param_2 + 0x2d4) >> 1;
      fVar15 = (float)FUN_1439479b0(param_2);
      local_e0 = *(int *)(param_2 + 0x25c);
      local_e8 = (int)uVar13;
      local_dc = (int)fVar15;
      local_f8 = 0;
      local_ec = 0;
      local_e4 = (int)((longlong)((ulonglong)(uint)(local_e8 >> 0x1f) << 0x20 | uVar13 & 0xffffffff)
                      / (longlong)local_e0);
      local_d8 = (float)local_e4 / (float)local_dc;
      if (0 < local_e8) {
        local_f0 = 0;
        FUN_140a4add0(&local_f8,uVar13 & 0xffffffff,0);
        iVar12 = local_f0;
      }
      local_f0 = iVar12 + local_e8;
      if (local_ec < local_f0) {
        FUN_140a4ad40(&local_f8,iVar12,local_e8 == 1);
      }
      memcpy(local_f8,uVar10,(longlong)local_e8 * 2);
      plVar14 = param_3 + 4;
      if ((longlong *)param_3[2] != (longlong *)0x0) {
        plVar14 = (longlong *)param_3[2];
      }
      local_d0 = param_2;
      uVar10 = (**(code **)(*plVar14 + 8))();
      (*(code *)*param_3)(uVar10,&local_d0,&local_f8);
      if (local_f8 != 0) {
        FUN_141c537c0();
      }
    }
    if (local_98 != 0) {
      plVar14 = &local_78;
      if (local_88 != (longlong *)0x0) {
        plVar14 = local_88;
      }
      (**(code **)(*plVar14 + 0x10))();
    }
  }
  FUN_1433bcb20(local_c8);
  if (*param_3 != 0) {
    plVar14 = param_3 + 4;
    if ((longlong *)param_3[2] != (longlong *)0x0) {
      plVar14 = (longlong *)param_3[2];
    }
    (**(code **)(*plVar14 + 0x10))();
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_128);
  return;
}

