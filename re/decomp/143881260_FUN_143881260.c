// 143881260  FUN_143881260  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143881260(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x1ff) == '\x02') {
    plVar1 = (longlong *)FUN_141916660();
    (**(code **)(*plVar1 + 0x1e8))(plVar1,param_1);
    FUN_14348d3f0(param_1);
    return;
  }
  plVar1 = (longlong *)FUN_141916660();
  (**(code **)(*plVar1 + 0x1e0))(plVar1,param_1);
  FUN_143870340(param_1);
  FUN_14348d3f0(param_1);
  return;
}

