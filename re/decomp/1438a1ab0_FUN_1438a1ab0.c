// 1438a1ab0  FUN_1438a1ab0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a1ab0(longlong param_1)

{
  undefined8 *puVar1;
  longlong local_res8;
  longlong local_res10;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_48 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  FUN_1438af130(DAT_1464dc520,&local_38,0,&local_b8);
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_141c5f4b0(0x80);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *puVar1 = local_b8;
  puVar1[1] = uStack_b0;
  puVar1[2] = local_a8;
  puVar1[3] = uStack_a0;
  puVar1[4] = local_98;
  puVar1[5] = uStack_90;
  puVar1[6] = local_88;
  puVar1[7] = uStack_80;
  puVar1[8] = local_78;
  puVar1[9] = uStack_70;
  puVar1[10] = local_68;
  puVar1[0xb] = uStack_60;
  *(undefined4 *)(puVar1 + 0xc) = (undefined4)local_58;
  *(undefined4 *)((longlong)puVar1 + 100) = local_58._4_4_;
  *(undefined4 *)(puVar1 + 0xd) = (undefined4)uStack_50;
  *(undefined4 *)((longlong)puVar1 + 0x6c) = uStack_50._4_4_;
  *(undefined4 *)(puVar1 + 0xe) = (undefined4)local_48;
  *(undefined4 *)((longlong)puVar1 + 0x74) = local_48._4_4_;
  *(undefined4 *)(puVar1 + 0xf) = uStack_40;
  *(undefined4 *)((longlong)puVar1 + 0x7c) = uStack_3c;
  FUN_142e0b560(param_1);
  FUN_140d52e20(param_1 + 0x18,0);
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (**(code **)(*DAT_146a132d8 + 0x108))
              (DAT_146a132d8,&local_res8,*(longlong *)(param_1 + 0x20),&DAT_146a63860,
               *(undefined4 *)(param_1 + 0x10),1);
    local_res10 = local_res8;
    if (local_res8 != 0) {
      LOCK();
      *(int *)(local_res8 + 8) = *(int *)(local_res8 + 8) + 1;
      UNLOCK();
    }
    FUN_140d52250(&local_res8);
    FUN_140d52ef0(param_1 + 0x18,&local_res10);
    FUN_140d52250(&local_res10);
  }
  return;
}

