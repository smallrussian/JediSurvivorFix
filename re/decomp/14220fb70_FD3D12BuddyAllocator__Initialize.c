// 14220fb70  FD3D12BuddyAllocator::Initialize  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FD3D12BuddyAllocator__Initialize(longlong *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 *local_b0;
  ulonglong local_a8;
  longlong *local_a0;
  wchar_t *local_98;
  undefined4 local_90;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  ulonglong local_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  uint local_28;
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = DAT_14675c458 ^ (ulonglong)auStack_d8;
  uVar2 = (undefined4)param_1[2];
  lVar8 = *(longlong *)(*param_1 + 0x20);
  uVar3 = (undefined4)param_1[1];
  uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
  if ((int)param_1[0xd] == 0) {
    local_50 = (ulonglong)*(uint *)(param_1 + 0xc);
    local_28 = *(uint *)((longlong)param_1 + 0x14);
    local_34 = 0;
    local_24 = 0;
    local_44 = 0;
    local_30 = 0;
    if (*(char *)(lVar8 + 0xad) != '\0') {
      local_28 = local_28 | 0x1000;
    }
    local_80 = 0;
    local_48 = uVar2;
    local_3c = uVar3;
    local_38 = uVar4;
    iVar7 = (**(code **)(**(longlong **)(lVar8 + 0x68) + 0xe0))
                      (*(longlong **)(lVar8 + 0x68),&local_50,&DAT_1453c7d70,&local_80);
    if (iVar7 < 0) {
      local_b0 = &local_78;
      local_78 = 0;
      local_70 = 0;
      local_b8 = 0;
      FUN_1422739a0(iVar7,"Adapter->GetD3DDevice()->CreateHeap(&Desc, IID_PPV_ARGS(&Heap))",
                    "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                    ,0xa5);
    }
    _guard_check_icall(local_80,L"Placed Resource Allocator Backing Heap");
    lVar8 = FUN_141aeba70(0x88);
    if (lVar8 == 0) {
      puVar9 = (undefined8 *)param_1[0xf];
      param_1[0xf] = 0;
    }
    else {
      lVar8 = FUN_14224b5e0(lVar8,*param_1,*(undefined4 *)((longlong)param_1 + 0xc));
      puVar9 = (undefined8 *)param_1[0xf];
      param_1[0xf] = lVar8;
      if (lVar8 != 0) {
        LOCK();
        *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
        UNLOCK();
      }
    }
    if (puVar9 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar9 + 1);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)*puVar9)(puVar9,1);
      }
    }
    uVar6 = local_80;
    lVar8 = param_1[0xf];
    plVar5 = *(longlong **)(lVar8 + 0x20);
    *(undefined8 *)(lVar8 + 0x20) = 0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x10))();
    }
    *(undefined8 *)(lVar8 + 0x20) = uVar6;
    if (((int)param_1[2] == 1) || (((int)param_1[2] == 4 && (_DAT_00000004 == 1)))) {
      FUN_1422520a0(param_1[0xf],local_50);
    }
  }
  else {
    plVar5 = param_1 + 0xe;
    puVar9 = (undefined8 *)*plVar5;
    local_64 = 0;
    *plVar5 = 0;
    local_68 = uVar2;
    local_5c = uVar3;
    local_58 = uVar4;
    if (puVar9 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar9 + 1);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)*puVar9)(puVar9,1);
      }
    }
    local_90 = (undefined4)param_1[3];
    local_a8 = (ulonglong)*(uint *)(param_1 + 0xc);
    local_98 = L"Resource Allocator Underlying Buffer";
    local_b0 = (undefined8 *)CONCAT44(local_b0._4_4_,*(undefined4 *)((longlong)param_1 + 0x1c));
    local_b8 = CONCAT44(local_b8._4_4_,1);
    local_a0 = plVar5;
    iVar7 = FD3D12Adapter__CreateBuffer_committed_(lVar8,&local_68,(int)param_1[1]);
    if (iVar7 < 0) {
      local_b0 = &local_78;
      local_78 = 0;
      local_70 = 0;
      local_b8 = 0;
      FUN_1422739a0(iVar7,
                    "Adapter->CreateBuffer(HeapProps, GetGPUMask(), InitConfig.InitialResourceState, ED3D12ResourceStateMode::SingleState, InitConfig.InitialResourceState, MaxBlockSize, BackingResource.GetInitReference(), TEXT(\"Resource Allocator Underlying Buffer\"), InitConfig.ResourceFlags)"
                    ,
                    "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                    ,0xb7);
    }
    if (((int)param_1[2] == 2) || (((int)param_1[2] == 4 && (_DAT_00000004 - 2U < 2)))) {
      FUN_142211160(*plVar5,0);
    }
  }
  FUN_144ba54c0(local_20 ^ (ulonglong)auStack_d8);
  return;
}

