// 143898e30  FUN_143898e30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_143898e30(longlong param_1,longlong param_2,ulonglong *param_3,undefined8 **param_4,
                       longlong param_5)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  ulonglong in_RAX;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong local_res10;
  undefined8 *local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;
  undefined4 local_50;
  ulonglong local_4c;
  undefined8 *local_40;
  undefined8 local_38;
  undefined4 local_30;
  
  if (param_2 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  puVar5 = (undefined8 *)0x0;
  local_res10 = 0;
  FUN_14388e3a0(param_1,0);
  *(undefined1 *)(param_1 + 0x200) = 3;
  FUN_140bf4f10(param_1 + 0x38,&local_res10,param_2);
  puVar4 = puVar5;
  if ((int)local_res10 != -1) {
    lVar1 = *(longlong *)(param_1 + 0x38) + (longlong)(int)local_res10 * 0x18;
    puVar7 = (undefined8 *)(lVar1 + 8);
    if (lVar1 == 0) {
      puVar7 = puVar5;
    }
    if (puVar7 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)*puVar7;
    }
  }
  local_res10 = *param_3;
  puVar7 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0xc;
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  local_30 = 1;
  local_68 = param_2;
  local_4c = local_res10;
  if ((param_4 == (undefined8 **)0x0) && (param_5 == 0)) {
    puVar7 = puVar5;
    if ((param_2 == *(longlong *)(param_1 + 0x168)) &&
       (bVar3 = FUN_141d4b580(local_res10 & 0xffffffff,0),
       ((int)(local_res10 >> 0x20) == 0 & bVar3) != 0)) {
      local_58 = *(longlong *)(param_1 + 0x178);
      if ((local_58 != 0) && (puVar4 != (undefined8 *)0x0)) {
        if (*(int *)(puVar4 + 0x25) != 1) {
          puVar5 = (undefined8 *)puVar4[7];
        }
        puVar4 = (undefined8 *)FUN_1432d2be0();
        if (puVar4 == puVar5) {
          local_4c = *(ulonglong *)(*(longlong *)(param_1 + 0x178) + 0x18);
        }
      }
      FUN_140bc6720(&local_78,param_1 + 0x158);
      puVar5 = local_78;
      puVar7 = local_40;
    }
    goto LAB_14389900a;
  }
  if ((puVar4 == (undefined8 *)0x0) || (param_5 == 0)) {
LAB_143898fc2:
    local_58 = param_5;
  }
  else {
    puVar6 = puVar5;
    if (*(int *)(puVar4 + 0x25) != 1) {
      puVar6 = (undefined8 *)puVar4[7];
    }
    puVar4 = (undefined8 *)FUN_1432d2be0(param_5);
    if (puVar4 != puVar6) goto LAB_143898fc2;
    local_4c = *(ulonglong *)(param_5 + 0x18);
  }
  if ((param_4 != (undefined8 **)0x0) && (puVar5 = (undefined8 *)0x0, &local_78 != param_4)) {
    iVar2 = *(int *)(param_4 + 1);
    puVar4 = *param_4;
    local_70 = CONCAT44(local_70._4_4_,iVar2);
    if (iVar2 != 0) {
      FUN_140a5ba00(&local_78,iVar2,0);
      puVar5 = local_78;
      memcpy(local_78,puVar4,(longlong)iVar2 << 4);
      puVar7 = local_40;
    }
  }
LAB_14389900a:
  bVar3 = FUN_1438927e0(param_1,&local_78);
  if (puVar7 != (undefined8 *)0x0) {
    FUN_141c537c0(puVar7);
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_141c537c0(puVar5);
  }
  return (ulonglong)bVar3;
}

