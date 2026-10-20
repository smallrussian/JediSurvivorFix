// 143895490  FUN_143895490  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143895490(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined1 local_res8 [8];
  
  lVar3 = (**(code **)(*param_1 + 0x160))();
  plVar1 = *(longlong **)(lVar3 + 0x1d0);
  if (plVar1 == (longlong *)0x0) {
    *(undefined1 *)((longlong)param_1 + 0x38c) = 0;
    return;
  }
  _guard_check_icall(plVar1,param_1[0x20]);
  lVar3 = (**(code **)(*plVar1 + 0x2e8))(plVar1);
  if (lVar3 == 0) goto LAB_14389552d;
  if ((char)param_1[0x41] == '\0') {
    if ((int)param_1[0x3e] - 2U < 4) {
      cVar2 = FUN_1438b3ff0(param_1 + 0x2b);
      if (cVar2 != '\0') goto LAB_14389550a;
    }
    uVar5 = 0;
  }
  else {
LAB_14389550a:
    uVar5 = 1;
  }
  puVar4 = (undefined8 *)FUN_143878cf0(param_1[0x20],local_res8);
  FUN_1438b4ee0(lVar3,*puVar4,uVar5);
LAB_14389552d:
  *(undefined1 *)((longlong)param_1 + 0x38c) = 0;
  return;
}

