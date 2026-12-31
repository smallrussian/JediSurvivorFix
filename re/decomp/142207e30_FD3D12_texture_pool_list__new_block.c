// 142207e30  FD3D12 texture pool list: new block  (Ghidra pseudocode via REA, full analysis; types are guesses)

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_142207e30(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  ulonglong local_40;
  
  local_40 = DAT_14675c458 ^ (ulonglong)auStack_b8;
  local_70 = (ulonglong)*(uint *)((longlong)param_1 + 0x3c);
  local_5c = *(undefined4 *)(param_2 + 0x10);
  puVar6 = (undefined8 *)0x0;
  local_54 = 0;
  local_4c = 0;
  local_44 = 0;
  local_64 = 0;
  local_48 = param_5;
  if (*(char *)(*(longlong *)(param_2 + 0x20) + 0xad) != '\0') {
    local_48 = param_5 | 0x1000;
  }
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x20) + 0x68);
  local_68 = param_4;
  local_58 = param_3;
  iVar4 = (**(code **)(*plVar2 + 0xe0))(plVar2,&local_70,&DAT_1453c7d70,&local_88);
  if (iVar4 < 0) {
    local_90 = &local_80;
    local_80 = 0;
    local_78 = 0;
    local_98 = 0;
    FUN_1422739a0(iVar4,"Parent->GetDevice()->CreateHeap(&Desc, IID_PPV_ARGS(&D3DHeap))",
                  "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/D3D12Allocation.cpp"
                  ,0x711);
  }
  puVar5 = (undefined8 *)FUN_141aeba70(0xa8);
  if (puVar5 != (undefined8 *)0x0) {
    uVar1 = *(undefined4 *)((longlong)param_1 + 0x3c);
    lVar3 = param_1[1];
    FUN_14224b5e0(puVar5,param_2,param_3);
    *(int *)(puVar5 + 0x14) = (int)lVar3;
    *puVar5 = &PTR_FUN_1453c6710;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = param_1;
    *(undefined4 *)((longlong)puVar5 + 0xa4) = 0;
    plVar2 = (longlong *)puVar5[4];
    puVar5[4] = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))();
    }
    puVar5[4] = local_88;
    FUN_1422520a0(puVar5,uVar1);
    LOCK();
    *(int *)(puVar5 + 1) = *(int *)(puVar5 + 1) + 1;
    UNLOCK();
    puVar6 = puVar5;
  }
  iVar4 = (int)param_1[1];
  *(int *)(param_1 + 1) = iVar4 + 1;
  if (*(int *)((longlong)param_1 + 0xc) < iVar4 + 1) {
    FUN_140a5bb30(param_1,iVar4,1);
  }
  *(undefined8 **)(*param_1 + (longlong)iVar4 * 8) = puVar6;
  return puVar6;
}

