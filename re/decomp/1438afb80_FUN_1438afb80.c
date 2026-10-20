// 1438afb80  FUN_1438afb80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438afb80(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_88;
  if (*(char *)(param_1 + 8) == '\0') {
    lVar4 = (longlong)&local_48 + 1;
    local_68 = 0;
    uStack_60 = 0;
    uVar3 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    do {
      uVar3 = uVar3 + 4;
      *(undefined4 *)(lVar4 + -1) = 0;
      lVar4 = lVar4 + 4;
    } while (uVar3 < 4);
    plVar1 = *(longlong **)(param_1 + 0x10);
    if (plVar1 == (longlong *)0x0) {
      iVar5 = local_28;
      uVar8 = (undefined4)local_38;
      uVar9 = local_38._4_4_;
      uVar10 = (undefined4)uStack_30;
      uVar11 = uStack_30._4_4_;
      uVar6 = local_68;
      uVar7 = uStack_60;
    }
    else {
      puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x28))(plVar1,&local_68);
      local_58 = *(undefined4 *)(puVar2 + 2);
      uStack_54 = *(undefined4 *)((longlong)puVar2 + 0x14);
      uStack_50 = *(undefined4 *)(puVar2 + 3);
      uStack_4c = *(undefined4 *)((longlong)puVar2 + 0x1c);
      local_48 = *(undefined4 *)(puVar2 + 4);
      uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x24);
      uStack_40 = *(undefined4 *)(puVar2 + 5);
      uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x2c);
      uStack_24 = *(undefined4 *)((longlong)puVar2 + 0x44);
      uStack_20 = *(undefined4 *)(puVar2 + 9);
      uStack_1c = *(undefined4 *)((longlong)puVar2 + 0x4c);
      iVar5 = *(int *)(puVar2 + 8);
      uVar8 = *(undefined4 *)(puVar2 + 6);
      uVar9 = *(undefined4 *)((longlong)puVar2 + 0x34);
      uVar10 = *(undefined4 *)(puVar2 + 7);
      uVar11 = *(undefined4 *)((longlong)puVar2 + 0x3c);
      uVar6 = *puVar2;
      uVar7 = puVar2[1];
    }
    if ((iVar5 == 0) && (plVar1 = *(longlong **)(param_1 + 0x18), plVar1 != (longlong *)0x0)) {
      puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x20))(plVar1,&local_68);
      uVar6 = *puVar2;
      uVar7 = puVar2[1];
      local_58 = *(undefined4 *)(puVar2 + 2);
      uStack_54 = *(undefined4 *)((longlong)puVar2 + 0x14);
      uStack_50 = *(undefined4 *)(puVar2 + 3);
      uStack_4c = *(undefined4 *)((longlong)puVar2 + 0x1c);
      local_48 = *(undefined4 *)(puVar2 + 4);
      uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x24);
      uStack_40 = *(undefined4 *)(puVar2 + 5);
      uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x2c);
      uVar8 = *(undefined4 *)(puVar2 + 6);
      uVar9 = *(undefined4 *)((longlong)puVar2 + 0x34);
      uVar10 = *(undefined4 *)(puVar2 + 7);
      uVar11 = *(undefined4 *)((longlong)puVar2 + 0x3c);
      iVar5 = *(int *)(puVar2 + 8);
      uStack_24 = *(undefined4 *)((longlong)puVar2 + 0x44);
      uStack_20 = *(undefined4 *)(puVar2 + 9);
      uStack_1c = *(undefined4 *)((longlong)puVar2 + 0x4c);
    }
    *param_2 = uVar6;
    param_2[1] = uVar7;
    *(undefined4 *)(param_2 + 2) = local_58;
    *(undefined4 *)((longlong)param_2 + 0x14) = uStack_54;
    *(undefined4 *)(param_2 + 3) = uStack_50;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_4c;
    *(undefined4 *)(param_2 + 4) = local_48;
    *(undefined4 *)((longlong)param_2 + 0x24) = uStack_44;
    *(undefined4 *)(param_2 + 5) = uStack_40;
    *(undefined4 *)((longlong)param_2 + 0x2c) = uStack_3c;
    *(undefined4 *)(param_2 + 6) = uVar8;
    *(undefined4 *)((longlong)param_2 + 0x34) = uVar9;
    *(undefined4 *)(param_2 + 7) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x3c) = uVar11;
    *(int *)(param_2 + 8) = iVar5;
    *(undefined4 *)((longlong)param_2 + 0x44) = uStack_24;
    *(undefined4 *)(param_2 + 9) = uStack_20;
    *(undefined4 *)((longlong)param_2 + 0x4c) = uStack_1c;
  }
  else {
    uVar3 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    lVar4 = (longlong)param_2 + 0x21;
    do {
      uVar3 = uVar3 + 4;
      *(undefined4 *)(lVar4 + -1) = 0;
      lVar4 = lVar4 + 4;
    } while (uVar3 < 4);
    *(undefined4 *)(param_2 + 8) = 1;
  }
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_88);
  return;
}

