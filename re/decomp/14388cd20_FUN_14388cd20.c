// 14388cd20  FUN_14388cd20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388cd20(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 local_14;
  undefined2 local_13;
  
  if (param_1[0x1f] != 0) goto LAB_14388cdb3;
  uVar3 = FUN_1438aea00();
  lVar4 = FUN_1438aee00(uVar3);
  if (lVar4 == 0) goto LAB_14388cdb3;
  FUN_140bf4f10(param_1 + 7,local_res8,lVar4);
  if (local_res8[0] == -1) {
LAB_14388cd93:
    lVar4 = (**(code **)(*param_1 + 0x350))(param_1,lVar4);
  }
  else {
    lVar1 = param_1[7] + (longlong)local_res8[0] * 0x18;
    plVar5 = (longlong *)(lVar1 + 8);
    if (lVar1 == 0) {
      plVar5 = (longlong *)0x0;
    }
    if (plVar5 == (longlong *)0x0) goto LAB_14388cd93;
    lVar4 = *plVar5;
  }
  param_1[0x1f] = lVar4;
LAB_14388cdb3:
  if (param_1[0x1f] != 0) {
    local_20 = DAT_146a62c88;
    local_28 = 0;
    local_13 = 0x100;
    local_18 = 0xc;
    local_14 = 0;
    FUN_1438704b0(param_1[0x1f],&local_28,0,0);
    cVar2 = FUN_14387cda0(param_1[0x1f]);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x3a8))(param_1);
      cVar2 = FUN_14387cd60(param_1[0x1f]);
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x3b0))(param_1);
      }
    }
  }
  return;
}

