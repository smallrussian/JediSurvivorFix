// 14389d0b0  FUN_14389d0b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d0b0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_res8;
  longlong local_18;
  longlong local_10;
  
  if (*(char *)((longlong)param_1 + 0x203) != '\0') {
    local_18 = param_1[0x1f];
    local_10 = param_1[0x20];
    FUN_143888ef0(param_1[5],(int)param_1[6],local_res8,&local_18);
    *(undefined1 *)((longlong)param_1 + 0x203) = 0;
    (**(code **)(*param_1 + 0x358))(param_1);
  }
  plVar3 = (longlong *)param_1[5];
  plVar1 = plVar3 + (int)param_1[6];
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lVar2 = *plVar3;
    if (lVar2 != 0) {
      FUN_143886c80(lVar2);
      FUN_143887e80(lVar2);
    }
  }
  return;
}

