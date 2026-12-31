// 142253650  FD3D12Adapter::CreateCommittedResource  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FD3D12Adapter__CreateCommittedResource
               (longlong param_1,longlong **param_2,undefined4 param_3,int *param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 *param_8,
               longlong *param_9,undefined8 param_10,char param_11)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  uint uVar8;
  undefined1 auStack_f8 [32];
  undefined1 *local_d8;
  undefined8 *local_d0;
  undefined *local_c8;
  longlong **local_c0;
  undefined8 local_b8;
  int local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 *local_90 [2];
  undefined1 local_80 [56];
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_f8;
  local_90[0] = param_8;
  local_a0 = param_10;
  if (param_9 == (longlong *)0x0) goto LAB_142253952;
  uVar8 = -(uint)(*(char *)(param_1 + 0xad) != '\0') & 0x1000;
  if ((((ulonglong)param_2[6] & 0x20) != 0) && (uVar8 = 1, *(char *)(param_1 + 0xad) != '\0')) {
    uVar8 = 0x1001;
  }
  local_c0 = &local_a8;
  local_a8 = (longlong *)0x0;
  local_c8 = &DAT_1453cc820;
  local_d0 = param_8;
  local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,param_5);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x68) + 0xd8))
                    (*(longlong **)(param_1 + 0x68),param_4,uVar8,param_2);
  if (iVar3 == -0x7ff8fff2) {
    FUN_142261e00(param_1 + 0x510,1,0);
    plVar1 = local_a8;
    plVar7 = *(longlong **)(param_1 + 0x68);
    local_a8 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
    local_c0 = &local_a8;
    local_c8 = &DAT_1453cc820;
    local_d0 = local_90[0];
    local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,param_5);
    iVar3 = (**(code **)(*plVar7 + 0xd8))(plVar7,param_4,uVar8,param_2);
  }
  if (param_11 == '\0') {
    if (-1 < iVar3) goto LAB_1422537fa;
  }
  else if (iVar3 < 0) {
    local_a0 = 0;
    local_98 = 0;
    local_d0 = &local_a0;
    local_d8 = *(undefined1 **)(param_1 + 0x68);
    FUN_1422739a0(iVar3,&DAT_1453cc888,
                  "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Resources.cpp"
                  ,0x1ee);
  }
  else {
LAB_1422537fa:
    lVar4 = FUN_141aeba70(0x128);
    lVar5 = 0;
    if (lVar4 != 0) {
      local_b0 = *param_4;
      local_b8 = 0;
      local_c8 = (undefined *)CONCAT44(local_c8._4_4_,param_7);
      local_d0 = (undefined8 *)CONCAT44(local_d0._4_4_,param_6);
      local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,param_5);
      local_c0 = param_2;
      lVar5 = FUN_14224b9f0(lVar4,*(undefined8 *)(param_1 + 0x868),param_3,local_a8);
    }
    uVar2 = local_a0;
    *param_9 = lVar5;
    LOCK();
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
    UNLOCK();
    lVar5 = *param_9;
    puVar6 = (undefined8 *)FUN_141d47ef0(&local_a0,local_a0,1);
    *(undefined8 *)(lVar5 + 0x120) = *puVar6;
    _guard_check_icall(*(undefined8 *)(lVar5 + 0x20),uVar2);
    if ((*param_4 == 1) || ((*param_4 == 4 && (_DAT_00000004 == 1)))) {
      lVar5 = *param_9;
      (**(code **)(**(longlong **)(lVar5 + 0x20) + 0x50))(*(longlong **)(lVar5 + 0x20),local_80);
      plVar7 = (longlong *)FUN_14220ea70(*(undefined8 *)(lVar5 + 0x10));
      local_d8 = local_80;
      (**(code **)(*plVar7 + 200))(plVar7,local_90,0,1);
      if (DAT_1464cb0e8 != '\0') {
        *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(lVar5 + 0x20);
        *(undefined8 **)(lVar5 + 0x40) = local_90[0];
        *(undefined8 *)(lVar5 + 0x48) = 0;
      }
      if (DAT_1464cb0e8 != '\0') {
        *(longlong *)(lVar5 + 0x88) = *(longlong *)(lVar5 + 0x10) + 0x8d8;
        FUN_14222a600();
      }
    }
  }
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x10))();
  }
LAB_142253952:
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_f8);
  return;
}

