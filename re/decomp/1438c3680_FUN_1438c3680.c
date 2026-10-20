// 1438c3680  FUN_1438c3680  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c3680(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  longlong lVar6;
  undefined2 *puVar7;
  longlong *plVar8;
  int iVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined2 *local_88;
  undefined8 local_80;
  undefined2 *local_78;
  undefined8 local_70;
  undefined2 *local_68;
  undefined2 *local_60;
  undefined2 *local_58;
  undefined2 *local_50;
  undefined **local_48;
  undefined1 local_40;
  longlong local_38 [2];
  longlong *local_28;
  undefined8 local_20;
  
  plVar2 = (longlong *)FUN_141c283f0();
  plVar3 = (longlong *)FUN_143ba1a30();
  if (plVar3[0x24] == 0) {
    (**(code **)(*plVar3 + 0x3a0))(plVar3);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a645d8) && (FUN_144ba5290(&DAT_146a645d8), DAT_146a645d8 == -1)) {
    puVar4 = (undefined8 *)FUN_141d2d3e0(&local_58);
    if (*(int *)(puVar4 + 1) == 0) {
      puVar5 = &DAT_144d28840;
    }
    else {
      puVar5 = (undefined2 *)*puVar4;
    }
    FUN_141c13a40(&DAT_146a645c8,L"%sTelemetryLogs/",puVar5);
    if (local_58 != (undefined2 *)0x0) {
      FUN_141c537c0();
    }
    FUN_144ba50f0(&LAB_144c6b090);
    FUN_144ba5230(&DAT_146a645d8);
  }
  plVar3 = (longlong *)FUN_143ba1a30();
  lVar10 = plVar3[0x24];
  if (lVar10 == 0) {
    (**(code **)(*plVar3 + 0x3a0))(plVar3);
    lVar10 = plVar3[0x24];
  }
  puVar5 = &DAT_144d28840;
  if (DAT_146a645d0 != 0) {
    puVar5 = DAT_146a645c8;
  }
  cVar1 = (**(code **)(*plVar2 + 0x50))(plVar2,puVar5);
  if (cVar1 != '\0') {
    if (*(int *)(lVar10 + 0x48) == 0) {
      puVar5 = &DAT_144d28840;
    }
    else {
      puVar5 = *(undefined2 **)(lVar10 + 0x40);
    }
    cVar1 = (**(code **)(*plVar2 + 0x50))(plVar2,puVar5);
    if (cVar1 != '\0') {
      local_48 = &PTR_FUN_1458a8718;
      local_40 = 0;
      plVar3 = (longlong *)FUN_143ba1a30();
      lVar6 = plVar3[0x24];
      if (lVar6 == 0) {
        (**(code **)(*plVar3 + 0x3a0))(plVar3);
        lVar6 = plVar3[0x24];
      }
      FUN_140a4d4a0(local_38,lVar6 + 0x50);
      local_28 = (longlong *)0x0;
      puVar5 = &DAT_144d28840;
      if (DAT_146a645d0 != 0) {
        puVar5 = DAT_146a645c8;
      }
      local_20 = 0;
      cVar1 = (**(code **)(*plVar2 + 0x90))(plVar2,puVar5,&local_48);
      if (cVar1 != '\0') {
        plVar8 = local_28 + (longlong)(int)local_20 * 2;
        for (plVar3 = local_28; plVar3 != plVar8; plVar3 = plVar3 + 2) {
          local_58 = &DAT_144d28840;
          if (DAT_146a645d0 != 0) {
            local_58 = DAT_146a645c8;
          }
          if ((int)plVar3[1] == 0) {
            local_50 = &DAT_144d28840;
          }
          else {
            local_50 = (undefined2 *)*plVar3;
          }
          local_88 = (undefined2 *)0x0;
          local_80 = 0;
          FUN_141d166c0(&local_88,&local_58,2);
          if (*(int *)(lVar10 + 0x48) == 0) {
            local_68 = &DAT_144d28840;
          }
          else {
            local_68 = *(undefined2 **)(lVar10 + 0x40);
          }
          if ((int)plVar3[1] == 0) {
            local_60 = &DAT_144d28840;
          }
          else {
            local_60 = (undefined2 *)*plVar3;
          }
          local_78 = (undefined2 *)0x0;
          local_70 = 0;
          FUN_141d166c0(&local_78,&local_68,2);
          puVar5 = &DAT_144d28840;
          if ((int)local_80 != 0) {
            puVar5 = local_88;
          }
          puVar7 = &DAT_144d28840;
          if ((int)local_70 != 0) {
            puVar7 = local_78;
          }
          (**(code **)(*plVar2 + 0x38))(plVar2,puVar7,puVar5,0,0,0,0,0,0);
          puVar5 = &DAT_144d28840;
          if ((int)local_80 != 0) {
            puVar5 = local_88;
          }
          (**(code **)(*plVar2 + 0x30))(plVar2,puVar5,0,0,0);
          if (local_78 != (undefined2 *)0x0) {
            FUN_141c537c0();
          }
          if (local_88 != (undefined2 *)0x0) {
            FUN_141c537c0();
          }
        }
      }
      plVar2 = local_28;
      for (iVar9 = (int)local_20; iVar9 != 0; iVar9 = iVar9 + -1) {
        if (*plVar2 != 0) {
          FUN_141c537c0();
        }
        plVar2 = plVar2 + 2;
      }
      if (local_28 != (longlong *)0x0) {
        FUN_141c537c0(local_28);
      }
      if (local_38[0] != 0) {
        FUN_141c537c0();
      }
    }
  }
  return;
}

