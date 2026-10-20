// 14388f8f0  FUN_14388f8f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388f8f0(longlong param_1)

{
  byte *pbVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fc);
  *pbVar1 = *pbVar1 | 0x20;
  pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fc);
  *pbVar1 = *pbVar1 & 0x7f;
  FUN_143649b60(*(undefined8 *)(param_1 + 8));
  lVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  cVar2 = FUN_143a2a970(lVar3);
  if (cVar2 != '\0') {
    plVar4 = (longlong *)FUN_1434cea50();
    (**(code **)(*plVar4 + 0x48))(plVar4,*(undefined8 *)(param_1 + 8));
  }
  FUN_14101a5a0(&DAT_14650e2a8,*(undefined8 *)(param_1 + 8),lVar3);
  FUN_143a2bd40(lVar3);
  (**(code **)(**(longlong **)(param_1 + 0x10) + 800))();
  if (*(longlong *)(lVar3 + 0x248) != 0) {
    lVar5 = FUN_141f52d60(*(undefined8 *)(param_1 + 8));
    (**(code **)(**(longlong **)(lVar3 + 0x248) + 0x428))
              (*(longlong **)(lVar3 + 0x248),*(undefined8 *)(lVar5 + 0x18),lVar3,
               *(byte *)(*(longlong *)(param_1 + 8) + 0x1fc) & 1);
  }
  return;
}

