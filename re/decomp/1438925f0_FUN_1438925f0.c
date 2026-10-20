// 1438925f0  FUN_1438925f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438925f0(longlong param_1)

{
  ulonglong *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint *puVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  undefined8 local_res8;
  uint in_stack_ffffffffffffffb8;
  undefined2 *local_28;
  int local_20;
  undefined8 *local_18;
  undefined4 local_10;
  
  puVar1 = (ulonglong *)(param_1 + 0xc0);
  bVar2 = FUN_141d4b580(*(undefined4 *)puVar1,0);
  if ((*(int *)(param_1 + 0xc4) == 0 & bVar2) == 0) {
    uVar6 = FUN_141efa580();
    lVar7 = FUN_141f5d700(uVar6,0,*puVar1,0,in_stack_ffffffffffffffb8 & 0xffffff00,0,0x20000000);
    if ((lVar7 == 0) || (cVar3 = FUN_143899a20(param_1,lVar7), cVar3 == '\0')) {
      FUN_141d55b60(puVar1,&local_28);
      cVar3 = FUN_141d95570(&local_28,0,0,1);
      if (cVar3 == '\0') {
        uVar6 = 0;
      }
      else {
        lVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
        FUN_141f48cd0(&local_res8,lVar7);
        FUN_140c8ab10(&DAT_14650b390,puVar1,&local_res8);
        local_res8 = *puVar1;
        bVar2 = *(byte *)(lVar7 + 0x122);
        iVar4 = FUN_141d4f650(local_res8 & 0xffffffff);
        puVar8 = (uint *)FUN_140a9c030(&DAT_14650e0a0,iVar4 + local_res8._4_4_,puVar1);
        local_18 = (undefined8 *)0x0;
        *puVar8 = (uint)bVar2;
        iVar4 = 0x62 - *(int *)(*(longlong *)(param_1 + 0x10) + 0x280);
        if (iVar4 < 1) {
          iVar4 = 0;
        }
        puVar9 = (undefined8 *)FUN_141c60f60(0,0x30);
        local_10 = 3;
        local_18 = puVar9;
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &PTR_FUN_144d28238;
          uVar6 = FUN_141c1ad70();
          puVar9[2] = uVar6;
          *puVar9 = &PTR_FUN_144d28290;
          puVar9[4] = FUN_143892f40;
          puVar9[3] = param_1;
        }
        puVar10 = &DAT_144d28840;
        if (local_20 != 0) {
          puVar10 = local_28;
        }
        uVar5 = FUN_141dc2080(&local_28,0,puVar10,&local_18,0x20000,0xffffffff,iVar4,0);
        *(undefined4 *)(param_1 + 0xcc) = uVar5;
        uVar6 = 1;
      }
      if (local_28 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
    }
    else {
      uVar6 = 1;
    }
    return uVar6;
  }
  return 0;
}

