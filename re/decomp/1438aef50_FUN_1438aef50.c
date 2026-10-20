// 1438aef50  FUN_1438aef50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aef50(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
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
  undefined4 local_38;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_108;
  if (*(char *)(param_1 + 8) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x10);
    if (plVar1 == (longlong *)0x0) {
      puVar6 = &local_e8;
      local_e8 = 0;
      uStack_e0 = 0x3f80000000000000;
      local_d8 = 0;
      uStack_d0 = 0x3f80000000000000;
      local_c8 = 0;
      uStack_c0 = 0x3f80000000000000;
      local_b8 = 0;
      uStack_b0 = 0x3f80000000000000;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0x3f80000000000000;
      local_78 = 0;
      uStack_70 = 0x3f80000000000000;
      local_68 = 0;
      uStack_60 = 0x3f80000000000000;
      local_58 = 0;
      uStack_50 = 0x3f80000000000000;
      local_48 = 0;
      local_38 = 0;
    }
    else {
      puVar6 = (undefined8 *)(**(code **)(*plVar1 + 0x20))(plVar1,&local_e8);
    }
    uVar5 = puVar6[1];
    *param_2 = *puVar6;
    param_2[1] = uVar5;
    uVar5 = puVar6[3];
    param_2[2] = puVar6[2];
    param_2[3] = uVar5;
    uVar5 = puVar6[5];
    param_2[4] = puVar6[4];
    param_2[5] = uVar5;
    uVar5 = puVar6[7];
    param_2[6] = puVar6[6];
    param_2[7] = uVar5;
    uVar5 = puVar6[9];
    param_2[8] = puVar6[8];
    param_2[9] = uVar5;
    uVar5 = puVar6[0xb];
    param_2[10] = puVar6[10];
    param_2[0xb] = uVar5;
    uVar5 = puVar6[0xd];
    param_2[0xc] = puVar6[0xc];
    param_2[0xd] = uVar5;
    uVar5 = puVar6[0xf];
    param_2[0xe] = puVar6[0xe];
    param_2[0xf] = uVar5;
    uVar5 = puVar6[0x11];
    param_2[0x10] = puVar6[0x10];
    param_2[0x11] = uVar5;
    uVar5 = puVar6[0x13];
    param_2[0x12] = puVar6[0x12];
    param_2[0x13] = uVar5;
    uVar5 = puVar6[0x15];
    param_2[0x14] = puVar6[0x14];
    param_2[0x15] = uVar5;
    uVar2 = *(undefined4 *)((longlong)puVar6 + 0xb4);
    uVar3 = *(undefined4 *)(puVar6 + 0x17);
    uVar4 = *(undefined4 *)((longlong)puVar6 + 0xbc);
    *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(puVar6 + 0x16);
    *(undefined4 *)((longlong)param_2 + 0xb4) = uVar2;
    *(undefined4 *)(param_2 + 0x17) = uVar3;
    *(undefined4 *)((longlong)param_2 + 0xbc) = uVar4;
    uVar2 = *(undefined4 *)((longlong)puVar6 + 0xc4);
    uVar3 = *(undefined4 *)(puVar6 + 0x19);
    uVar4 = *(undefined4 *)((longlong)puVar6 + 0xcc);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(puVar6 + 0x18);
    *(undefined4 *)((longlong)param_2 + 0xc4) = uVar2;
    *(undefined4 *)(param_2 + 0x19) = uVar3;
    *(undefined4 *)((longlong)param_2 + 0xcc) = uVar4;
  }
  else {
    *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f800000;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined8 *)((longlong)param_2 + 0x14) = 0;
    *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0x24) = 0;
    *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0x34) = 0;
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    *(undefined4 *)(param_2 + 0xd) = 0;
    *(undefined8 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0x74) = 0;
    *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0x84) = 0;
    *(undefined8 *)((longlong)param_2 + 0x8c) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0x94) = 0;
    *(undefined4 *)((longlong)param_2 + 0x9c) = 0x3f800000;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x16) = 1;
  }
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_108);
  return;
}

