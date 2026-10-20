// 14389a4b0  FUN_14389a4b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a4b0(longlong *param_1)

{
  longlong *plVar1;
  undefined1 uVar2;
  longlong *plVar3;
  
  if ((0 < (int)param_1[0x3e]) && ((int)param_1[0x3e] != 8)) {
    FUN_14388a4b0(param_1 + 0x3e,8);
    if (param_1[0x37] != 0) {
      FUN_140af2680(&DAT_1464c5600);
      param_1[0x37] = 0;
    }
    if (param_1[0x38] != 0) {
      FUN_140af2680(&DAT_1464ba6e8);
      param_1[0x38] = 0;
    }
    plVar3 = (longlong *)param_1[5];
    plVar1 = plVar3 + (int)param_1[6];
    for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x2e0))();
      }
    }
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    uVar2 = *(undefined1 *)((longlong)param_1 + 0x20a);
    *(undefined1 *)((longlong)param_1 + 0x20a) = 1;
    while ((0 < (int)param_1[6] || (0 < (int)param_1[0x1e]))) {
      FUN_141dbe550(0xffffffff);
      (**(code **)(*param_1 + 0x290))(param_1,0,0,1,1,0,0,1);
    }
    *(undefined1 *)((longlong)param_1 + 0x20a) = uVar2;
    if ((int)param_1[0x22] != *(int *)((longlong)param_1 + 0x13c)) {
      FUN_140a5cab0(param_1 + 0x21);
      *(undefined4 *)(param_1 + 0x22) = 0;
      if (*(int *)((longlong)param_1 + 0x114) < 0) {
        FUN_140a5bf20(param_1 + 0x21,0,0);
      }
      *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
      *(undefined4 *)(param_1 + 0x26) = 0;
    }
    FUN_1438c0620(param_1);
    FUN_14388a4b0(param_1 + 0x3e,0);
  }
  return;
}

