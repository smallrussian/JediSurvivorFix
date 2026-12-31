// 142203f00  FD3D12BuddyAllocator_pool_AllocDefaultResource  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12BuddyAllocator_pool_AllocDefaultResource
               (longlong *param_1,int param_2,longlong param_3,uint param_4,int param_5,
               longlong param_6,undefined4 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar9;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 uVar10;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar1 = *(undefined8 *)(*param_1 + 0x20);
  FUN_142252550(param_6);
  uVar2 = *(ulonglong *)(param_3 + 0x10);
  if (uVar2 != 0) {
    uVar5 = 0xac3;
    if (param_5 == 1) {
      uVar5 = 8;
      if ((param_4 & 8) == 0) {
        uVar5 = 0xac3;
      }
      if ((param_4 >> 0xf & 1) != 0) {
        uVar5 = 0x400000;
      }
    }
    lVar3 = param_1[2];
    if (param_2 == 3) {
      uVar5 = 0x400;
    }
    if ((uVar2 <= *(uint *)(lVar3 + 0x34)) && (DAT_146926138 == '\0')) {
      iVar6 = *(int *)(lVar3 + 0x60);
      cVar4 = FD3D12MultiBuddyAllocator__TryAllocate(lVar3,uVar2,param_7,param_6);
      if (cVar4 != '\0') {
        if (iVar6 != 0) {
          return;
        }
        local_res8 = 0;
        iVar6 = FUN_142253e40(uVar1,param_3,*(undefined8 *)(*(longlong *)(param_6 + 0x20) + 0x78),
                              (ulonglong)*(uint *)(*(longlong *)(param_6 + 0x20) + 100) *
                              (ulonglong)*(uint *)(param_6 + 0x28),CONCAT44(uVar7,uVar5),
                              CONCAT44(uVar8,2),CONCAT44(uVar9,0xffffffff),0,&local_res8,param_8,1);
        if (iVar6 < 0) {
          local_48 = 0;
          local_40 = 0;
          FUN_1422739a0(iVar6,
                        "Adapter->CreatePlacedResource(Desc, BackingHeap, HeapOffset, InitialState, ED3D12ResourceStateMode::MultiState, D3D12_RESOURCE_STATE_TBD, nullptr, &NewResource, Name)"
                        ,
                        "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                        ,0x49a,0,&local_48);
        }
        FUN_142262db0(param_6,local_res8);
        return;
      }
    }
    local_res18[0] = 0;
    iVar6 = FUN_142253420(uVar1,param_2,(int)param_1[1],*(undefined4 *)((longlong)param_1 + 0xc),
                          CONCAT44(uVar7,uVar5),CONCAT44(uVar8,param_5),
                          *(undefined8 *)(param_3 + 0x10),local_res18,param_8,
                          CONCAT44(uVar10,*(undefined4 *)(param_3 + 0x30)));
    if (iVar6 < 0) {
      local_48 = 0;
      local_40 = 0;
      FUN_1422739a0(iVar6,
                    "Adapter->CreateBuffer(InHeapType, GetGPUMask(), GetVisibilityMask(), InitialState, InResourceStateMode, Desc.Width, &NewResource, Name, Desc.Flags)"
                    ,
                    "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                    ,0x4ab,0,&local_48);
    }
    FUN_142205670(param_6,local_res18[0],*(undefined4 *)(param_3 + 0x10),0);
  }
  return;
}

