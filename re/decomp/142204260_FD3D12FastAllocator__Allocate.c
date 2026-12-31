// 142204260  FD3D12FastAllocator::Allocate  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8
FD3D12FastAllocator__Allocate(longlong *param_1,uint param_2,uint param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_res8;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar5 = (ulonglong)param_3;
  if (*(uint *)(param_1 + 4) < param_2) {
    uVar6 = 0;
    if ((param_3 != 0) && ((int)(0x10000 % uVar5) == 0)) {
      param_3 = 0;
    }
    local_res8 = 0;
    iVar3 = FUN_1422534b0(*(undefined8 *)(*param_1 + 0x20),*(undefined4 *)((longlong)param_1 + 0x24)
                          ,(int)param_1[1],*(undefined4 *)((longlong)param_1 + 0xc),
                          param_3 + param_2,&local_res8,&DAT_144d28840,0);
    if (iVar3 < 0) {
      local_38 = 0;
      local_30 = 0;
      FUN_1422739a0(iVar3,
                    "Adapter->CreateBuffer(PagePool.GetHeapType(), GetGPUMask(), GetVisibilityMask(), Size + Alignment, &Resource, *ResourceName)"
                    ,
                    "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                    ,0x61a,0,&local_38);
    }
    FUN_142205670(param_4,local_res8,param_3 + param_2,0);
    if ((*(int *)((longlong)param_1 + 0x24) == 2) ||
       ((*(int *)((longlong)param_1 + 0x24) == 4 && ((int)param_1[5] - 2U < 2)))) {
      uVar6 = *(undefined8 *)(param_4 + 0x40);
    }
    return uVar6;
  }
  EnterCriticalSection(param_1 + 10);
  lVar4 = param_1[9];
  if (lVar4 != 0) {
    uVar7 = (int)((((ulonglong)*(uint *)(lVar4 + 0x10) - 1) + uVar5) / uVar5) * param_3;
    if (uVar7 + param_2 <= *(uint *)(param_1 + 4)) goto LAB_1422043db;
    FUN_14221b020(param_1 + 2);
  }
  lVar4 = FUN_14221aa60(param_1 + 2);
  param_1[9] = lVar4;
  uVar7 = (int)((((ulonglong)*(uint *)(lVar4 + 0x10) - 1) + uVar5) / uVar5) * param_3;
LAB_1422043db:
  uVar5 = (ulonglong)uVar7;
  lVar1 = *(longlong *)(lVar4 + 0x18);
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 8) + 0x110);
  *(undefined4 *)(param_4 + 8) = 3;
  FUN_142262db0(param_4);
  *(ulonglong *)(param_4 + 0x58) = (ulonglong)param_2;
  *(ulonglong *)(param_4 + 0x50) = uVar5;
  if (lVar1 != 0) {
    *(ulonglong *)(param_4 + 0x40) = lVar1 + uVar5;
  }
  *(ulonglong *)(param_4 + 0x48) = uVar5 + lVar4;
  *(uint *)(param_1[9] + 0x10) = uVar7 + param_2;
  lVar4 = param_1[9];
  lVar1 = *(longlong *)
           (*(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 8) + 0x10) + 0x20) + 0x500);
  cVar2 = FUN_141c5ea00();
  if (cVar2 == '\0') {
    uVar5 = *(ulonglong *)(lVar1 + 0x20);
  }
  else {
    uVar5 = *(longlong *)(lVar1 + 0x28) + 1;
  }
  if (uVar5 <= *(ulonglong *)(lVar4 + 0x20)) {
    uVar5 = *(ulonglong *)(lVar4 + 0x20);
  }
  *(ulonglong *)(lVar4 + 0x20) = uVar5;
  uVar6 = *(undefined8 *)(param_4 + 0x40);
  LeaveCriticalSection(param_1 + 10);
  return uVar6;
}

