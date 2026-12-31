// 142208010  FD3D12MultiBuddyAllocator_create_Default_Buffer_Multi_Buddy_Allocator_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12MultiBuddyAllocator_create_Default_Buffer_Multi_Buddy_Allocator_
               (longlong *param_1,int param_2,uint param_3,ulonglong param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined4 uVar9;
  undefined1 auStack_78 [32];
  longlong local_58;
  undefined8 local_50;
  uint local_48;
  int local_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_14675c458 ^ (ulonglong)auStack_78;
  lVar1 = *param_1;
  if ((param_4 >> 0xf & 1) == 0) {
    if (param_2 == 3) {
      uStack_34 = 0x400;
    }
    else {
      uStack_34 = 0xac3;
      if (((uint)param_4 >> 3 & 1) != 0) {
        uStack_34 = 8;
      }
    }
  }
  else {
    uStack_34 = 0x400000;
  }
  plVar7 = (longlong *)0x0;
  uStack_3c = 0xc0;
  if (param_5 == 0) {
    param_5 = ((param_3 & 4) != 0) + 1;
  }
  local_58 = 0;
  local_50 = 0;
  local_48 = (uint)(param_5 != 2);
  uVar9 = 0x10;
  if (param_5 == 2) {
    uVar9 = 0x10000;
  }
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_140a4add0(&local_58,0x25);
  uVar5 = local_50 & 0xffffffff;
  iVar6 = (int)local_50 + 0x25;
  local_50 = CONCAT44(local_50._4_4_,iVar6);
  if (local_50._4_4_ < iVar6) {
    FUN_140a4ad40(&local_58,uVar5,0);
    iVar6 = (int)local_50;
  }
  lVar2 = local_58;
  FUN_141c2e2c0(local_58,L"Default Buffer Multi Buddy Allocator",0x4a);
  plVar4 = (longlong *)FUN_141aeba70(0x80);
  plVar8 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    uVar3 = *(undefined4 *)((longlong)param_1 + 0xc);
    *plVar4 = lVar1;
    *(undefined4 *)(plVar4 + 1) = *(undefined4 *)(lVar1 + 0x10);
    *(undefined4 *)((longlong)plVar4 + 0xc) = uVar3;
    *(int *)(plVar4 + 2) = local_40;
    *(undefined4 *)((longlong)plVar4 + 0x14) = uStack_3c;
    *(uint *)(plVar4 + 3) = uStack_38;
    *(undefined4 *)((longlong)plVar4 + 0x1c) = uStack_34;
    *(int *)(plVar4 + 5) = iVar6;
    plVar4[4] = 0;
    if (iVar6 == 0) {
      *(undefined4 *)((longlong)plVar4 + 0x2c) = 0;
    }
    else {
      FUN_140a5ba50(plVar4 + 4,iVar6,0);
      memcpy(plVar4[4],lVar2,(longlong)iVar6 * 2);
    }
    *(undefined1 *)(plVar4 + 6) = 0;
    uVar3 = 0x80000;
    if (param_2 == 3) {
      uVar3 = 0x10000;
    }
    *(undefined4 *)((longlong)plVar4 + 0x34) = uVar3;
    InitializeCriticalSection(plVar4 + 7);
    SetCriticalSectionSpinCount(plVar4 + 7,4000);
    *(uint *)(plVar4 + 0xc) = local_48;
    *(undefined4 *)((longlong)plVar4 + 100) = uVar9;
    uVar9 = 0x800000;
    if (param_2 == 3) {
      uVar9 = 0x400000;
    }
    plVar4[0xe] = 0;
    *(undefined4 *)(plVar4 + 0xd) = uVar9;
    plVar4[0xf] = 0;
    plVar8 = plVar4;
  }
  plVar4 = (longlong *)FUN_141aeba70(0x18);
  if (plVar4 != (longlong *)0x0) {
    *plVar4 = lVar1;
    uVar9 = *(undefined4 *)((longlong)plVar8 + 0xc);
    *(int *)(plVar4 + 1) = (int)plVar8[1];
    *(undefined4 *)((longlong)plVar4 + 0xc) = uVar9;
    plVar4[2] = (longlong)plVar8;
    plVar7 = plVar4;
  }
  iVar6 = (int)param_1[3];
  *(int *)(param_1 + 3) = iVar6 + 1;
  if (*(int *)((longlong)param_1 + 0x1c) < iVar6 + 1) {
    FUN_140a5bb30(param_1 + 2,iVar6,1);
  }
  *(longlong **)(param_1[2] + (longlong)iVar6 * 8) = plVar7;
  if (lVar2 != 0) {
    FUN_141c537c0(lVar2);
  }
  FUN_144ba54c0(local_30 ^ (ulonglong)auStack_78);
  return;
}

