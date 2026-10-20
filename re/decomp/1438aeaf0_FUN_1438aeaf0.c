// 1438aeaf0  FUN_1438aeaf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438aeaf0(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)FUN_143ba1a30();
  lVar2 = plVar1[0x24];
  if (lVar2 == 0) {
    (**(code **)(*plVar1 + 0x3a0))(plVar1);
    lVar2 = plVar1[0x24];
  }
  return lVar2;
}

