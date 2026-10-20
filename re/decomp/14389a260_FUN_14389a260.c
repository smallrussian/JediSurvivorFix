// 14389a260  FUN_14389a260  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a260(longlong *param_1,longlong param_2)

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
  longlong local_40;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_33;
  
  FUN_143899590();
  lVar4 = (**(code **)(*param_1 + 0x160))(param_1);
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
  for (; plVar6 != plVar7; plVar6 = plVar6 + 0xb) {
    if (*plVar6 == param_2) {
      lVar4 = plVar6[1];
      lVar8 = (longlong)(int)plVar6[2] * 0x78 + lVar4;
      goto joined_r0x00014389a32a;
    }
  }
LAB_14389a41e:
  FUN_14388e3a0(param_1,param_2);
  return;
joined_r0x00014389a32a:
  if (lVar4 == lVar8) goto LAB_14389a41e;
  if (((*(longlong *)(lVar4 + 0x10) != 0) && (*(longlong *)(lVar4 + 0x70) != 0)) &&
     ((cVar3 = FUN_142f85c70(lVar4 + 0x28), cVar3 != '\0' ||
      (cVar3 = (**(code **)(*plVar2 + 0x720))(plVar2,lVar4 + 0x28), cVar3 != '\0')))) {
    puVar5 = puVar10;
    if (*(longlong *)(lVar4 + 0x70) == 0) {
LAB_14389a3c3:
      if (puVar5 == (undefined8 *)0x0) goto LAB_14389a3c8;
    }
    else {
      FUN_140bf4f10(param_1 + 7,local_res8);
      if (local_res8[0] == -1) goto LAB_14389a3c3;
      lVar1 = param_1[7] + (longlong)local_res8[0] * 0x18;
      puVar9 = (undefined8 *)(lVar1 + 8);
      if (lVar1 == 0) {
        puVar9 = puVar10;
      }
      if (puVar9 == (undefined8 *)0x0) goto LAB_14389a3c3;
      puVar5 = (undefined8 *)*puVar9;
      if (puVar5 != (undefined8 *)0x0) {
        cVar3 = FUN_14387c370(puVar5,param_2);
        if (cVar3 != '\0') goto LAB_14389a40c;
        goto LAB_14389a3c3;
      }
LAB_14389a3c8:
      puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x350))(param_1,*(undefined8 *)(lVar4 + 0x70));
    }
    local_33 = 0x100;
    local_38 = 0xc;
    local_34 = 1;
    local_48 = puVar11;
    local_40 = param_2;
    FUN_1438704b0(puVar5,&local_48,0,0);
  }
LAB_14389a40c:
  lVar4 = lVar4 + 0x78;
  goto joined_r0x00014389a32a;
}

