// 1438813c0  FUN_1438813c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438813c0(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x1ff) == '\x02') {
    plVar1 = (longlong *)FUN_141916660();
    (**(code **)(*plVar1 + 0x358))(plVar1,param_1);
    FUN_14348d3f0(param_1);
    return;
  }
  plVar1 = (longlong *)FUN_141916660();
  (**(code **)(*plVar1 + 0x350))(plVar1,param_1);
  if (((*(byte *)(param_1 + 0x108) & 1) != 0) &&
     ((*(longlong *)(param_1 + 0x20) == 0 ||
      ((*(uint *)(*(longlong *)(param_1 + 0x20) + 8) >> 4 & 1) == 0)))) {
    plVar1 = (longlong *)FUN_141916660(param_1);
    (**(code **)(*plVar1 + 0x348))(plVar1,param_1);
  }
  FUN_14348d3f0(param_1);
  return;
}

