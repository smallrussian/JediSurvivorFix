// 142234890  FD3D12DynamicRHI::GetQueryData  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142234890(longlong param_1,longlong param_2,char param_3)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  int local_80 [2];
  undefined **local_78;
  longlong local_70;
  longlong *local_68;
  undefined4 local_60;
  ulonglong *local_58;
  undefined *local_50;
  longlong local_48;
  ulonglong local_40;
  longlong local_38;
  ulonglong local_30;
  
  local_30 = DAT_14675c458 ^ (ulonglong)auStack_c8;
  if ((*(longlong *)(param_2 + 0x50) != 0) &&
     (cVar3 = FUN_142210c50(*(longlong *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58)),
     cVar3 == '\0')) {
    if (param_3 == '\0') goto LAB_142234a75;
    QueryPerformanceCounter(&local_98);
    if (*(longlong *)(param_2 + 0x58) == *(longlong *)(*(longlong *)(param_2 + 0x50) + 0x68)) {
      puVar5 = (undefined *)0x0;
      if (DAT_146a04fff != '\0') {
        cVar3 = FUN_142dae680(&DAT_146a06d00);
        puVar5 = &DAT_146a06d00;
        if (cVar3 == '\0') {
          puVar5 = (undefined *)0x0;
        }
      }
      FUN_14220dbe0(**(undefined8 **)(param_1 + 0x6a0),&local_78,0,0);
      local_78 = &PTR_FUN_1453c6468;
      if (local_70 != 0) {
        LOCK();
        piVar1 = (int *)(local_70 + 0x14);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((iVar4 == 1) && (local_70 != 0)) {
          FUN_1422018a0(local_70);
          thunk_FUN_141c537c0(local_70,0x140);
        }
      }
      FUN_14221e080(*(undefined8 *)(param_1 + 0x40));
      if (puVar5 != (undefined *)0x0) {
        FUN_142db0210(puVar5);
      }
    }
    FUN_142242a50(param_2 + 0x48,*(undefined8 *)(param_2 + 0x58));
    QueryPerformanceCounter(local_80);
    _DAT_146a186dc = _DAT_146a186dc + (local_80[0] - (int)local_98);
    _DAT_146a186ec = _DAT_146a186ec + 1;
  }
  lVar2 = *(longlong *)(param_2 + 0x20);
  local_40 = (ulonglong)(uint)(*(int *)(param_2 + 0x34) << 3);
  local_38 = local_40 + 8;
  local_58 = &local_40;
  local_68 = *(longlong **)(lVar2 + 0x20);
  local_50 = &DAT_1469264e8;
  local_60 = 0;
  local_48 = 0;
  iVar4 = (**(code **)(*local_68 + 0x40))(local_68,0,&local_40,&local_48);
  if (iVar4 < 0) {
    local_98 = 0;
    local_90 = 0;
    local_a8 = FUN_14220ea70(*(undefined8 *)(lVar2 + 0x10));
    local_a0 = &local_98;
    FUN_1422739a0(iVar4,"pResource->Map(Subresource, pReadRange, reinterpret_cast<void**>(&pData))",
                  "D:\\depot\\r8branches\\r8release\\Engine\\Source\\Runtime\\D3D12RHI\\Private\\D3D12RHIPrivate.h"
                  ,0x4eb);
  }
  *(undefined8 *)(param_2 + 0x28) =
       *(undefined8 *)(local_48 + (ulonglong)*(uint *)(param_2 + 0x34) * 8);
  (**(code **)(*local_68 + 0x48))(local_68,local_60,local_50);
LAB_142234a75:
  FUN_144ba54c0(local_30 ^ (ulonglong)auStack_c8);
  return;
}

