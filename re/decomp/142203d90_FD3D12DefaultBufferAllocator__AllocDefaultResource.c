// 142203d90  FD3D12DefaultBufferAllocator::AllocDefaultResource  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12DefaultBufferAllocator__AllocDefaultResource
               (longlong param_1,int param_2,undefined8 *param_3,uint param_4,int param_5,
               undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  undefined1 auStack_c8 [32];
  int local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_14675c458 ^ (ulonglong)auStack_c8;
  local_78 = param_3[2];
  uStack_70 = param_3[3];
  local_88 = *param_3;
  uStack_80 = param_3[1];
  plVar7 = *(longlong **)(param_1 + 0x10);
  plVar1 = plVar7 + *(int *)(param_1 + 0x18);
  uVar2 = param_3[6];
  local_58._0_4_ = (uint)uVar2;
  uVar8 = (uint)local_58 & 0xfffffff7;
  local_58 = uVar2 & 0xfffffffffffffff7;
  local_68 = *(undefined4 *)(param_3 + 4);
  uStack_64 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_60 = *(undefined4 *)(param_3 + 5);
  uStack_5c = *(undefined4 *)((longlong)param_3 + 0x2c);
  if (plVar7 != plVar1) {
    do {
      lVar5 = *plVar7;
      if ((param_4 >> 0xf & 1) == 0) {
        if (param_2 == 3) {
          iVar6 = 0x400;
        }
        else {
          iVar6 = 0xac3;
          if ((param_4 >> 3 & 1) != 0) {
            iVar6 = 8;
          }
        }
      }
      else {
        iVar6 = 0x400000;
      }
      iVar4 = param_5;
      if (param_5 == 0) {
        iVar4 = ((uVar2 & 4) != 0) + 1;
      }
      lVar3 = *(longlong *)(lVar5 + 0x10);
      if ((((*(int *)(lVar3 + 0x10) == param_2) && (*(int *)(lVar3 + 0x14) != 0)) &&
          (*(uint *)(lVar3 + 0x18) == uVar8)) &&
         ((*(int *)(lVar3 + 0x1c) == iVar6 && (*(uint *)(lVar3 + 0x60) == (uint)(iVar4 != 2)))))
      goto LAB_142203eab;
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar1);
  }
  local_a8 = param_5;
  lVar5 = FD3D12MultiBuddyAllocator_create_Default_Buffer_Multi_Buddy_Allocator_
                    (param_1,param_2,uVar8,param_4);
LAB_142203eab:
  local_90 = param_8;
  local_98 = param_7;
  local_a0 = param_6;
  local_a8 = param_5;
  FD3D12BuddyAllocator_pool_AllocDefaultResource(lVar5,param_2,&local_88,param_4);
  FUN_144ba54c0(local_50 ^ (ulonglong)auStack_c8);
  return;
}

