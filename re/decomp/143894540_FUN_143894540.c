// 143894540  FUN_143894540  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143894540(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [16];
  undefined4 local_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  longlong *local_a8;
  int local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  longlong *local_88;
  int local_80;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_f8;
  lVar2 = (**(code **)(*param_1 + 0x160))();
  cVar1 = FUN_1438bf800(param_1 + 0x2b);
  if (cVar1 == '\0') {
    lVar3 = param_1[0x2f];
    if (lVar3 != 0) {
      if (*(longlong *)(lVar3 + 0x160) == 0) {
        puVar4 = (undefined4 *)&DAT_1468b24a0;
      }
      else {
        puVar4 = (undefined4 *)(*(longlong *)(lVar3 + 0x160) + 0x270);
      }
      local_58 = puVar4[8];
      uStack_54 = puVar4[9];
      uStack_50 = puVar4[10];
      uStack_4c = puVar4[0xb];
      uVar11 = *puVar4;
      uVar12 = puVar4[1];
      iVar13 = puVar4[2];
      uVar14 = puVar4[3];
      uVar8 = puVar4[4];
      uVar9 = puVar4[5];
      uVar10 = puVar4[6];
      lVar5 = FUN_143b7b4d0();
      if ((*(int *)(lVar5 + 0x38) <= *(int *)(*(longlong *)(lVar3 + 0x10) + 0x38)) &&
         (*(longlong *)
           (*(longlong *)(*(longlong *)(lVar3 + 0x10) + 0x30) + (longlong)*(int *)(lVar5 + 0x38) * 8
           ) == lVar5 + 0x30)) {
        puVar4 = (undefined4 *)FUN_143b7d7b0(lVar3,local_78);
        uVar11 = *puVar4;
        uVar12 = puVar4[1];
        iVar13 = puVar4[2];
        uVar14 = puVar4[3];
        uVar8 = puVar4[4];
        uVar9 = puVar4[5];
        uVar10 = puVar4[6];
      }
      local_b8 = uVar11;
      uStack_b4 = uVar12;
      iStack_b0 = iVar13;
      uStack_ac = uVar14;
      local_98 = uVar8;
      local_94 = uVar9;
      local_90 = uVar10;
      FUN_141cc8220(&local_b8,&local_88);
      FUN_143a34df0(lVar2,&local_b8);
      for (; (-1 < iStack_b0 && (iStack_b0 < (int)((longlong *)CONCAT44(uStack_b4,local_b8))[1]));
          iStack_b0 = iStack_b0 + 1) {
        lVar3 = FUN_141f51800(*(longlong *)CONCAT44(uStack_b4,local_b8) + (longlong)iStack_b0 * 8);
        if ((lVar3 != 0) && (plVar7 = *(longlong **)(lVar3 + 0x280), plVar7 != (longlong *)0x0)) {
          local_d8 = 0;
          cVar1 = (**(code **)(*plVar7 + 0x548))(plVar7,&local_98,&local_88,0);
          if ((cVar1 != '\0') && (plVar7 = *(longlong **)(lVar3 + 0x2e8), plVar7 != (longlong *)0x0)
             ) {
            local_a0 = local_80;
            local_d0 = 0;
            local_a8 = local_88;
            local_d8 = 1;
            (**(code **)(*plVar7 + 0x8b8))(plVar7,&local_a8,1,0);
          }
        }
      }
    }
  }
  else {
    plVar7 = *(longlong **)(lVar2 + 0x140);
    if (plVar7 != (longlong *)0x0) {
      FUN_143a34df0(lVar2,&local_a8);
      for (; (-1 < local_a0 && (local_a0 < (int)local_a8[1])); local_a0 = local_a0 + 1) {
        lVar3 = FUN_141f51800(*local_a8 + (longlong)local_a0 * 8);
        if (lVar3 != 0) {
          (**(code **)(*plVar7 + 0x7e0))(plVar7);
        }
      }
    }
  }
  cVar1 = FUN_1438bf7b0(param_1 + 0x2b);
  if (cVar1 != '\0') {
    FUN_1438bbdf0(lVar2,0);
  }
  cVar1 = FUN_143a361e0(lVar2);
  if (cVar1 == '\0') {
    FUN_143a2ba80(lVar2);
  }
  FUN_143894130(param_1);
  uVar6 = FUN_1434cea50();
  FUN_1434dfd80(uVar6,1);
  plVar7 = (longlong *)FUN_1434cea50();
  (**(code **)(*plVar7 + 0x30))(plVar7);
  cVar1 = FUN_1438bf7d0(param_1 + 0x2b);
  if (cVar1 != '\0') {
    lVar3 = (**(code **)(*param_1 + 0x160))(param_1);
    (**(code **)(**(longlong **)(lVar3 + 0x140) + 0x760))();
  }
  FUN_143a34df0(lVar2,&local_b8);
  for (; (-1 < iStack_b0 && (iStack_b0 < (int)((longlong *)CONCAT44(uStack_b4,local_b8))[1]));
      iStack_b0 = iStack_b0 + 1) {
    lVar2 = FUN_141f51800(*(longlong *)CONCAT44(uStack_b4,local_b8) + (longlong)iStack_b0 * 8);
    if (lVar2 != 0) {
      FUN_143b736e0(lVar2,(int)param_1[0x34]);
    }
  }
  lVar2 = param_1[0x2f];
  if (lVar2 != 0) {
    lVar3 = FUN_143ba0570();
    if ((*(int *)(lVar3 + 0x38) <= *(int *)(*(longlong *)(lVar2 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x30) + (longlong)*(int *)(lVar3 + 0x38) * 8)
        == lVar3 + 0x30)) {
      FUN_143ba07d0(lVar2,(int)param_1[0x34]);
      local_c8[0] = (undefined1)param_1[0x34];
      FUN_140a9c5f0(lVar2 + 0x290,local_c8);
    }
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_f8);
  return;
}

