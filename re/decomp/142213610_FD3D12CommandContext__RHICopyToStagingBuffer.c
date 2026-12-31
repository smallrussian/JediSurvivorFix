// 142213610  FD3D12CommandContext::RHICopyToStagingBuffer  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12CommandContext__RHICopyToStagingBuffer
               (longlong param_1,longlong param_2,longlong param_3,int param_4,uint param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong *plVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_158 [32];
  ulonglong local_138;
  undefined8 *local_130;
  ulonglong local_128;
  undefined8 *local_120;
  wchar_t *local_118;
  wchar_t *local_110;
  undefined1 local_108;
  undefined8 local_f8;
  uint local_f0;
  ulonglong local_e8;
  int local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  ulonglong local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  ulonglong local_50;
  
  local_50 = DAT_14675c458 ^ (ulonglong)auStack_158;
  uVar13 = (ulonglong)param_5;
  local_f0 = param_5;
  if (param_2 == 0) {
LAB_142213673:
    lVar14 = 0;
  }
  else {
    lVar10 = param_2 + 0x20;
    if (param_2 == -0xd9) {
      lVar10 = 0;
    }
    lVar14 = lVar10 + -0x20;
    if (lVar10 == 0) goto LAB_142213673;
  }
  local_e0 = param_4;
  local_c8 = param_1;
  if ((*(int *)(param_3 + 0x28) != 0) && (param_5 <= *(uint *)(param_3 + 0x88))) goto LAB_142213914;
  FUN_142252550(param_3 + 0x20);
  lVar10 = *(longlong *)(param_1 + 0x160);
  uStack_a4 = 0x10001;
  uStack_a0 = 0;
  uStack_94 = 1;
  uStack_90 = 0;
  local_c0 = 1;
  plVar11 = *(longlong **)(lVar10 + 0x690);
  uStack_b8 = 0;
  local_88 = CONCAT44(uStack_bc,1);
  uStack_a8 = 1;
  plVar3 = plVar11 + *(int *)(lVar10 + 0x698);
  uStack_9c = 1;
  uStack_70 = 0x1000100000001;
  uStack_80 = 0;
  local_58 = (ulonglong)uStack_8c << 0x20;
  local_68 = 0;
  uStack_64 = 1;
  uStack_60 = 0;
  uStack_5c = 1;
  for (; local_b0 = uVar13, local_78 = uVar13, plVar11 != plVar3; plVar11 = plVar11 + 1) {
    plVar8 = (longlong *)*plVar11;
    lVar1 = plVar8[2];
    if ((((*(int *)(lVar1 + 0x10) == 3) && (*(int *)(lVar1 + 0x14) != 0)) &&
        (*(int *)(lVar1 + 0x18) == 0)) &&
       ((*(int *)(lVar1 + 0x1c) == 0x400 && (*(int *)(lVar1 + 0x60) == 1)))) goto LAB_14221375f;
  }
  local_138 = CONCAT44(local_138._4_4_,1);
  plVar8 = (longlong *)
           FD3D12MultiBuddyAllocator_create_Default_Buffer_Multi_Buddy_Allocator_
                     (lVar10 + 0x680,3,0);
LAB_14221375f:
  uVar9 = *(undefined8 *)(*plVar8 + 0x20);
  FUN_142252550(param_3 + 0x20);
  if (local_78 != 0) {
    lVar10 = plVar8[2];
    if ((local_78 <= *(uint *)(lVar10 + 0x34)) && (DAT_146926138 == '\0')) {
      iVar5 = *(int *)(lVar10 + 0x60);
      cVar4 = FD3D12MultiBuddyAllocator__TryAllocate
                        (lVar10,local_78 & 0xffffffff,0x10,param_3 + 0x20);
      if (cVar4 != '\0') {
        if (iVar5 == 0) {
          local_108 = 1;
          local_e8 = 0;
          local_110 = L"StagedRead";
          local_118 = (wchar_t *)&local_e8;
          local_120 = (undefined8 *)0x0;
          local_128 = CONCAT44(local_128._4_4_,0xffffffff);
          local_130 = (undefined8 *)CONCAT44(local_130._4_4_,2);
          local_138 = CONCAT44(local_138._4_4_,0x400);
          iVar5 = FUN_142253e40(uVar9,&local_88,
                                *(undefined8 *)(*(longlong *)(param_3 + 0x40) + 0x78),
                                (ulonglong)*(uint *)(*(longlong *)(param_3 + 0x40) + 100) *
                                (ulonglong)*(uint *)(param_3 + 0x48));
          if (iVar5 < 0) {
            local_130 = &local_d8;
            local_d8 = 0;
            local_d0 = 0;
            local_138 = 0;
            FUN_1422739a0(iVar5,
                          "Adapter->CreatePlacedResource(Desc, BackingHeap, HeapOffset, InitialState, ED3D12ResourceStateMode::MultiState, D3D12_RESOURCE_STATE_TBD, nullptr, &NewResource, Name)"
                          ,
                          "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                          ,0x49a);
          }
          FUN_142262db0(param_3 + 0x20,local_e8);
        }
        goto LAB_142213905;
      }
    }
    local_110 = (wchar_t *)CONCAT44(local_110._4_4_,(undefined4)local_58);
    local_118 = L"StagedRead";
    local_120 = &local_f8;
    local_130 = (undefined8 *)CONCAT44(local_130._4_4_,1);
    local_138 = CONCAT44(local_138._4_4_,0x400);
    local_f8 = 0;
    local_128 = local_78;
    iVar5 = FUN_142253420(uVar9,3,(int)plVar8[1],*(undefined4 *)((longlong)plVar8 + 0xc));
    if (iVar5 < 0) {
      local_130 = &local_d8;
      local_d8 = 0;
      local_d0 = 0;
      local_138 = 0;
      FUN_1422739a0(iVar5,
                    "Adapter->CreateBuffer(InHeapType, GetGPUMask(), GetVisibilityMask(), InitialState, InResourceStateMode, Desc.Width, &NewResource, Name, Desc.Flags)"
                    ,
                    "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                    ,0x4ab);
    }
    FUN_142205670(param_3 + 0x20,local_f8,local_78 & 0xffffffff,0);
  }
LAB_142213905:
  *(uint *)(param_3 + 0x88) = local_f0;
LAB_142213914:
  lVar1 = *(longlong *)(lVar14 + 0x78);
  iVar5 = *(int *)(lVar14 + 0xb8);
  lVar14 = *(longlong *)(param_3 + 0x30);
  lVar10 = local_c8 + 0x1f0;
  local_f8 = CONCAT44(local_f8._4_4_,iVar5);
  local_e8 = CONCAT44(local_e8._4_4_,*(undefined4 *)(param_3 + 0x70));
  lVar15 = local_c8;
  if ((*(byte *)(lVar1 + 0x104) & 1) != 0) {
    FUN_142264760(lVar1,lVar10);
    uVar9 = FUN_14220f1b0(lVar10,lVar1);
    uVar6 = FUN_14226c760(uVar9,0);
    if (uVar6 == 0xffffffff) {
      FUN_142203b90(lVar10,lVar1,0x800,0);
      FUN_142272d00(uVar9,0,0x800);
    }
    else {
      uVar12 = uVar6 | 0x800;
      if ((uVar6 & 0xac3 | 0x800) != uVar12) {
        uVar12 = 0x800;
      }
      if (uVar6 != uVar12) {
        local_138 = local_138 & 0xffffffff00000000;
        FUN_142203c20(lVar10,lVar1,uVar6,uVar12);
        FUN_142272d00(uVar9,0,uVar12);
      }
      iVar5 = (int)local_f8;
    }
    lVar15 = local_c8;
    puVar2 = *(undefined8 **)(local_c8 + 0x1f8);
    uVar7 = FUN_140f8af30();
    FUN_1422571b0(puVar2 + 0x25,*puVar2,puVar2[6],uVar7);
  }
  *(int *)(lVar15 + 0x3d44) = *(int *)(lVar15 + 0x3d44) + 1;
  local_138 = (ulonglong)(uint)(local_e0 + iVar5);
  local_130 = (undefined8 *)(ulonglong)local_f0;
  plVar3 = *(longlong **)(*(longlong *)(lVar15 + 0x1f8) + 0x30);
  (**(code **)(*plVar3 + 0x78))
            (plVar3,*(undefined8 *)(lVar14 + 0x20),local_e8 & 0xffffffff,
             *(undefined8 *)(lVar1 + 0x20));
  FUN_142264760(lVar14,lVar10);
  FUN_142264760(lVar1,lVar10);
  FUN_144ba54c0(local_50 ^ (ulonglong)auStack_158);
  return;
}

