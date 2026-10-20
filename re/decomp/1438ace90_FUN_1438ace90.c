// 1438ace90  FUN_1438ace90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438ace90(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  int iVar8;
  
  lVar3 = TlsGetValue(DAT_146a142ac);
  plVar7 = (longlong *)0x0;
  if (lVar3 == 0) {
    puVar4 = (undefined4 *)FUN_141c09800();
    plVar5 = (longlong *)TlsGetValue(*puVar4);
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)FUN_141aeba70(0x18);
      if (plVar5 != (longlong *)0x0) {
        *plVar5 = 0;
        plVar5[1] = 0;
        *(undefined4 *)(plVar5 + 2) = 0;
        plVar7 = plVar5;
      }
      TlsSetValue(*puVar4,plVar7);
      plVar5 = plVar7;
    }
    plVar7 = (longlong *)plVar5[1];
    if (plVar7 == (longlong *)0x0) {
      plVar7 = (longlong *)*plVar5;
      if (plVar7 == (longlong *)0x0) {
        lVar3 = FUN_140a552f0(puVar4 + 2);
        plVar5[1] = lVar3;
        if (lVar3 == 0) {
          puVar6 = (undefined8 *)FUN_141c5f4f0(0x2000,0);
          plVar5[1] = (longlong)puVar6;
          lVar3 = 0x1f;
          do {
            puVar1 = puVar6 + 0x20;
            *puVar6 = puVar1;
            lVar3 = lVar3 + -1;
            puVar6 = puVar1;
          } while (lVar3 != 0);
          *puVar1 = 0;
        }
        plVar7 = (longlong *)plVar5[1];
        iVar8 = 0x20;
        *(undefined4 *)(plVar5 + 2) = 0x20;
      }
      else {
        iVar8 = 0x20;
        plVar5[1] = (longlong)plVar7;
        *(undefined4 *)(plVar5 + 2) = 0x20;
        *plVar5 = 0;
      }
    }
    else {
      iVar8 = (int)plVar5[2];
    }
    plVar5[1] = *plVar7;
    *(int *)(plVar5 + 2) = iVar8 + -1;
    uVar2 = 1;
  }
  else {
    plVar7 = (longlong *)FUN_141c5f4b0(0x70);
    uVar2 = 0;
  }
  *(undefined4 *)(plVar7 + 1) = 0xff;
  *plVar7 = (longlong)&PTR_FUN_144d28888;
  plVar7[0xc] = 0;
  *(undefined4 *)((longlong)plVar7 + 0xc) = 1;
  *(undefined1 *)(plVar7 + 0xd) = uVar2;
  *(undefined1 *)(plVar7 + 0xb) = 0;
  param_1[1] = 0;
  *plVar7 = (longlong)&PTR_FUN_1458aa048;
  *param_1 = plVar7;
  *(undefined4 *)(param_1 + 2) = 0xff;
  return param_1;
}

