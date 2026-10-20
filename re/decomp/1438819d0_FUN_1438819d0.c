// 1438819d0  FUN_1438819d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438819d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong local_28 [4];
  
  cVar2 = FUN_143356670();
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_142f85c70(param_1 + 0x30);
  if ((cVar2 == '\0') && (lVar1 = *(longlong *)(param_2 + 0x148), lVar1 != 0)) {
    uVar4 = FUN_142f8c510();
    plVar5 = (longlong *)FUN_141f51f40(lVar1,uVar4);
    if (plVar5 != (longlong *)0x0) {
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      (**(code **)(*plVar5 + 0x10))(plVar5,local_28);
      uVar3 = FUN_142f861b0(param_1 + 0x30,local_28);
      if (local_28[2] != 0) {
        FUN_141c537c0();
      }
      if (local_28[0] != 0) {
        FUN_141c537c0();
      }
      return uVar3;
    }
  }
  return 1;
}

