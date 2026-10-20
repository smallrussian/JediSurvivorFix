// 143896000  FUN_143896000  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143896000(longlong *param_1,longlong param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int local_res8 [2];
  undefined8 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_33;
  
  lVar4 = (**(code **)(*param_1 + 0x160))();
  puVar10 = (undefined8 *)0x0;
  plVar2 = *(longlong **)(lVar4 + 0x148);
  lVar4 = *(longlong *)(param_1[0x20] + 0x28);
  puVar11 = puVar10;
  if (lVar4 != 0) {
    FUN_140bf4f10(param_1 + 7,local_res8,lVar4);
    if (local_res8[0] != -1) {
      lVar8 = param_1[7] + (longlong)local_res8[0] * 0x18;
      puVar5 = (undefined8 *)(lVar8 + 8);
      if (lVar8 == 0) {
        puVar5 = puVar10;
      }
      if (puVar5 != (undefined8 *)0x0) {
        puVar11 = (undefined8 *)*puVar5;
      }
    }
  }
  plVar6 = *(longlong **)(lVar4 + 0x50);
  plVar7 = plVar6 + (longlong)*(int *)(lVar4 + 0x58) * 0xb;
  while( true ) {
    if (plVar6 == plVar7) {
      return;
    }
    if (*plVar6 == param_2) break;
    plVar6 = plVar6 + 0xb;
  }
  lVar4 = plVar6[1];
  lVar8 = (longlong)(int)plVar6[2] * 0x78 + lVar4;
  do {
    if (lVar4 == lVar8) {
      return;
    }
    if (((*(longlong *)(lVar4 + 0x10) != 0) && (*(longlong *)(lVar4 + 0x70) != 0)) &&
       ((cVar3 = FUN_142f85c70(lVar4 + 0x28), cVar3 != '\0' ||
        (cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2,lVar4 + 0x28), cVar3 != '\0')))) {
      puVar5 = puVar10;
      if (*(longlong *)(lVar4 + 0x70) == 0) {
LAB_143896166:
        if (puVar5 == (undefined8 *)0x0) goto LAB_14389616b;
      }
      else {
        FUN_140bf4f10(param_1 + 7,local_res8);
        if (local_res8[0] == -1) goto LAB_143896166;
        lVar1 = param_1[7] + (longlong)local_res8[0] * 0x18;
        puVar9 = (undefined8 *)(lVar1 + 8);
        if (lVar1 == 0) {
          puVar9 = puVar10;
        }
        if (puVar9 == (undefined8 *)0x0) goto LAB_143896166;
        puVar5 = (undefined8 *)*puVar9;
        if (puVar5 != (undefined8 *)0x0) {
          cVar3 = FUN_14387c370(puVar5,DAT_146a62d78);
          if (cVar3 != '\0') goto LAB_1438961b3;
          goto LAB_143896166;
        }
LAB_14389616b:
        puVar5 = (undefined8 *)
                 (**(code **)(*param_1 + 0x350))(param_1,*(undefined8 *)(lVar4 + 0x70));
      }
      local_40 = DAT_146a62d78;
      local_33 = 0x100;
      local_34 = 1;
      local_48 = puVar11;
      local_38 = param_3;
      FUN_1438704b0(puVar5,&local_48,0,0);
    }
LAB_1438961b3:
    lVar4 = lVar4 + 0x78;
  } while( true );
}

