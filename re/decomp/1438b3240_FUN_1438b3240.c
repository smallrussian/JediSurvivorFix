// 1438b3240  FUN_1438b3240  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b3240(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  longlong local_28;
  undefined8 local_20;
  
  QueryPerformanceCounter(local_res10);
  local_res8[0] = 1;
  *(undefined8 *)(param_1 + 0x638) = 0;
  *(undefined8 *)(param_1 + 0x640) = 0;
  FUN_141cdddf0(DAT_1468d3948,L"Kismet",L"bRerunConstructionDuringEditorStreaming",local_res8,
                &DAT_1468ddb60);
  FUN_143a44390(param_1,0,1,0);
  cVar3 = FUN_143a2a970(param_1);
  if (cVar3 == '\0') {
    FUN_143a37e10(param_1);
    FUN_143a37e70(param_1);
    *(byte *)(param_1 + 0x132) = *(byte *)(param_1 + 0x132) | 8;
    *(byte *)(param_1 + 0x131) = *(byte *)(param_1 + 0x131) | 0x40;
    if ((DAT_146a6b6c8 != (longlong *)0x0) &&
       (iVar4 = FUN_1439dc3a0(DAT_146a6b6c8,param_1), iVar4 - 1U < 2)) {
      (**(code **)(*DAT_146a6b6c8 + 0x3e0))(DAT_146a6b6c8,param_1);
    }
    plVar5 = *(longlong **)(param_1 + 0x140);
    if ((plVar5 != (longlong *)0x0) && ((*(byte *)((longlong)plVar5 + 0x7e) & 0x40) == 0)) {
      local_28 = 0;
      local_20 = 0;
      (**(code **)(*plVar5 + 0x718))(plVar5,&DAT_146a633e0,&DAT_146a633e0,&local_28);
      if (local_28 != 0) {
        FUN_141c537c0();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x188);
    puVar1 = puVar6 + *(int *)(param_1 + 400);
    for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      FUN_14364e1d0(*puVar6);
    }
    *(byte *)(param_1 + 0x132) = *(byte *)(param_1 + 0x132) & 0xf7;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x188);
  puVar1 = puVar6 + *(int *)(param_1 + 400);
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    FUN_143650b00(*puVar6);
  }
  if ((DAT_146a6b6c8[0xfe] != 0) &&
     (plVar5 = *(longlong **)(DAT_146a6b6c8[0xfe] + 0x40), plVar5 != (longlong *)0x0)) {
    (**(code **)(*plVar5 + 0x2c0))(plVar5,0);
  }
  if (*(longlong **)(param_1 + 0x138) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x138) + 0x290))();
  }
  plVar5 = *(longlong **)(param_1 + 0x150);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x270))(plVar5,1);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x188);
  puVar1 = puVar6 + *(int *)(param_1 + 400);
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    uVar2 = *puVar6;
    plVar5 = (longlong *)FUN_1434cea50();
    (**(code **)(*plVar5 + 0x48))(plVar5,uVar2);
  }
  _guard_check_icall(param_1);
  return;
}

