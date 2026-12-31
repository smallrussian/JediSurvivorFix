// 142205390  FD3D12 texture pool AllocateTexture  (Ghidra pseudocode via REA, full analysis; types are guesses)

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_142205390(longlong *param_1,undefined4 *param_2,undefined8 param_3,undefined1 param_4,
                 longlong param_5,undefined4 param_6,undefined8 param_7)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_118 [32];
  undefined4 *local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined1 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 local_88;
  longlong *local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  
  local_50 = DAT_14675c458 ^ (ulonglong)auStack_118;
  lVar3 = *param_1;
  local_a8 = 0;
  local_88 = *(undefined8 *)(lVar3 + 0x20);
  local_b8 = param_4;
  FUN_142252550(param_5);
  uVar6 = param_2[0xc];
  local_e0 = param_3;
  if (((((uVar6 & 1) == 0) && ((uVar6 & 2) == 0)) && (((uVar6 & 4) == 0 || (DAT_1464cb100 != '\0')))
      ) && (param_2[9] == 1)) {
    local_a0 = 0;
    local_98 = local_98 & 0xffffffff00000000;
    local_f8 = (undefined4 *)CONCAT44(local_f8._4_4_,1);
    FUN_14220e290(&local_a0,param_2[8],local_b8,*param_2);
    uVar8 = 0x10000;
    if ((((*(ushort *)(param_2 + 7) - 1) + (uint)local_98) / (uint)local_98) *
        ((param_2[4] + -1 + (uint)local_a0) / (uint)local_a0) *
        ((param_2[6] + -1 + local_a0._4_4_) / local_a0._4_4_) < 0x11) {
      uVar8 = 0x1000;
    }
    *(undefined8 *)(param_2 + 2) = uVar8;
    plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x20) + 0x68);
    local_f8 = param_2;
    (**(code **)(*plVar4 + 200))(plVar4,&local_60,0,1);
    local_80 = param_1 + 2;
    local_b0 = (undefined8 *)0x0;
    uVar6 = FUN_142204590(local_80,local_60,local_58,&local_b0);
    puVar5 = local_b0;
    if (uVar6 != 0xffffffff) {
      local_d8 = &local_a8;
      local_c8 = 0;
      local_d0 = param_7;
      local_e8 = 0xffffffff;
      local_f0 = (undefined8 *)((ulonglong)local_f0 & 0xffffffff00000000);
      local_f8 = (undefined4 *)CONCAT44(local_f8._4_4_,param_6);
      iVar7 = FUN_142253e40(local_88,param_2,local_b0,(ulonglong)uVar6);
      if (-1 < iVar7) {
        *(undefined8 *)(param_5 + 0x58) = local_60;
        *(uint *)(param_5 + 0x28) = uVar6;
        *(undefined4 *)(param_5 + 8) = 2;
        *(longlong **)(param_5 + 0x20) = local_80;
        *(undefined1 *)(param_5 + 0x61) = 1;
        *(ulonglong *)(param_5 + 0x50) = (ulonglong)uVar6;
        FUN_142262db0(param_5,local_a8);
      }
      if (puVar5 == (undefined8 *)0x0) {
        return iVar7;
      }
      LOCK();
      piVar1 = (int *)(puVar5 + 1);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 != 1) {
        return iVar7;
      }
      (**(code **)*local_b0)(local_b0,1);
      return iVar7;
    }
    if (local_b0 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(local_b0 + 1);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)*local_b0)(local_b0,1);
      }
    }
  }
  local_68 = *(undefined4 *)((longlong)param_1 + 0xc);
  local_6c = (undefined4)param_1[1];
  local_c8 = 0;
  local_d0 = param_7;
  local_d8 = &local_a8;
  local_e8 = 0xffffffff;
  local_f0 = (undefined8 *)((ulonglong)local_f0._4_4_ << 0x20);
  local_f8 = (undefined4 *)CONCAT44(local_f8._4_4_,param_6);
  local_78 = 1;
  local_70 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  iVar7 = FUN_142253650(local_88,param_2,local_6c,&local_78);
  if (iVar7 < 0) {
    local_f0 = &local_a0;
    local_a0 = 0;
    local_f8 = (undefined4 *)0x0;
    local_98 = 0;
    FUN_1422739a0(iVar7,
                  "RetCode = Adapter->CreateCommittedResource(Desc, GetGPUMask(), HeapProps, InitialState, ClearValue, &NewResource, Name, false)"
                  ,
                  "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                  ,0x583);
  }
  *(undefined4 *)(param_5 + 8) = 1;
  FUN_142262db0(param_5,local_a8);
  return iVar7;
}

