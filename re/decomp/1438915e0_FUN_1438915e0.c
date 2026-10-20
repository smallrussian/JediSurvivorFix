// 1438915e0  FUN_1438915e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438915e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong local_res10;
  undefined1 local_res18 [16];
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_143878c00(&local_res10);
  plVar4 = *(longlong **)(param_1 + 0x28);
  plVar1 = plVar4 + *(int *)(param_1 + 0x30);
  while( true ) {
    if (plVar4 == plVar1) {
      return 0;
    }
    lVar2 = *plVar4;
    if (((*(int *)(lVar2 + 0x128) != 1) && (*(longlong *)(lVar2 + 0x38) == param_2)) ||
       (plVar3 = (longlong *)FUN_143878cf0(lVar2,local_res18), *plVar3 == local_res10)) break;
    plVar4 = plVar4 + 1;
  }
  return *plVar4;
}

