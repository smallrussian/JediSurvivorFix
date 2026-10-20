// 1438ad9f0  FUN_1438ad9f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ad9f0(longlong *param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 auStack_108 [32];
  code *local_e8 [2];
  undefined8 *local_d8;
  longlong local_a8;
  longlong *local_98 [2];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  longlong local_58;
  longlong *local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_108;
  cVar1 = (char)param_1[1];
  if (cVar1 == '\0') {
    lVar3 = *param_1;
    if (*(longlong *)(lVar3 + 0x28) == 0) {
LAB_1438adac0:
      *(undefined1 *)(lVar3 + 0x30) = 4;
      goto LAB_1438adc2c;
    }
    EnterCriticalSection(param_1 + 2);
    *(undefined1 *)(*param_1 + 0x30) = 1;
    FUN_1438aa500(*param_1);
    *(undefined1 *)(*param_1 + 0x30) = 3;
LAB_1438adaec:
    if (param_1 + 2 != (longlong *)0x0) {
      LeaveCriticalSection(param_1 + 2);
    }
  }
  else {
    if (cVar1 == '\x01') {
      lVar3 = *param_1;
      if (*(longlong *)(lVar3 + 0x28) == 0) goto LAB_1438adac0;
      plVar4 = param_1 + 2;
      EnterCriticalSection(plVar4);
      *(undefined1 *)(*param_1 + 0x30) = 1;
      FUN_1438aa500(*param_1);
      if (plVar4 != (longlong *)0x0) {
        LeaveCriticalSection(plVar4);
      }
LAB_1438ada66:
      EnterCriticalSection(param_1 + 2);
      *(undefined1 *)(*param_1 + 0x30) = 2;
      FUN_1438bb750(*param_1);
      goto LAB_1438adaec;
    }
    if (cVar1 == '\x02') {
      lVar3 = *param_1;
      if (*(longlong *)(lVar3 + 0x28) == 0) goto LAB_1438adac0;
      goto LAB_1438ada66;
    }
    if (cVar1 == '\x03') {
      EnterCriticalSection(param_1 + 2);
      *(undefined1 *)(*param_1 + 0x30) = 2;
      FUN_1438bb570(*param_1);
      goto LAB_1438adaec;
    }
  }
  local_48 = (longlong *)param_1[10];
  uVar2 = *(undefined8 *)(*param_1 + 0x28);
  local_a8 = param_1[8];
  param_1[10] = 0;
  local_58 = local_a8;
  local_38 = (int)param_1[0xc];
  uStack_34 = *(undefined4 *)((longlong)param_1 + 100);
  uStack_30 = (int)param_1[0xd];
  uStack_2c = *(undefined4 *)((longlong)param_1 + 0x6c);
  local_28 = (int)param_1[0xe];
  uStack_24 = *(undefined4 *)((longlong)param_1 + 0x74);
  uStack_20 = (int)param_1[0xf];
  uStack_1c = *(undefined4 *)((longlong)param_1 + 0x7c);
  if (local_a8 != 0) {
    param_1[8] = 0;
  }
  local_98[0] = (longlong *)0x0;
  if (local_a8 != 0) {
    plVar4 = (longlong *)&local_38;
    if (local_48 != (longlong *)0x0) {
      plVar4 = local_48;
    }
    (**(code **)*plVar4)((int)param_1[0xc],local_98);
  }
  local_68 = uVar2;
  local_d8 = (undefined8 *)FUN_141c5f4b0(0x60);
  plVar4 = local_d8 + 2;
  *local_d8 = &PTR_LAB_145350618;
  *plVar4 = local_a8;
  local_d8[4] = local_98[0];
  local_98[0] = (longlong *)0x0;
  *(undefined4 *)(local_d8 + 6) = local_88;
  *(undefined4 *)((longlong)local_d8 + 0x34) = uStack_84;
  *(undefined4 *)(local_d8 + 7) = uStack_80;
  *(undefined4 *)((longlong)local_d8 + 0x3c) = uStack_7c;
  *(undefined4 *)(local_d8 + 8) = local_78;
  *(undefined4 *)((longlong)local_d8 + 0x44) = uStack_74;
  *(undefined4 *)(local_d8 + 9) = uStack_70;
  *(undefined4 *)((longlong)local_d8 + 0x4c) = uStack_6c;
  if (*plVar4 != 0) {
    local_a8 = 0;
  }
  local_d8[10] = local_68;
  *local_d8 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_1457c4348;
  if (plVar4 != (longlong *)0x0) {
    local_e8[0] = FUN_1438ab940;
  }
  FUN_141c06380(5,local_e8);
  if (local_a8 != 0) {
    plVar4 = (longlong *)&local_88;
    if (local_98[0] != (longlong *)0x0) {
      plVar4 = local_98[0];
    }
    (**(code **)(*plVar4 + 0x10))();
  }
  if (local_58 != 0) {
    plVar4 = (longlong *)&local_38;
    if (local_48 != (longlong *)0x0) {
      plVar4 = local_48;
    }
    (**(code **)(*plVar4 + 0x10))();
  }
LAB_1438adc2c:
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_108);
  return;
}

