// 1438aa910  FUN_1438aa910  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa910(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 local_38 [48];
  
  FUN_1432c70a0();
  plVar1 = *(longlong **)(param_1 + 0x310);
  fVar3 = *(float *)(plVar1 + 0x52);
  fVar4 = *(float *)((longlong)plVar1 + 0x294);
  fVar5 = *(float *)(plVar1 + 0x53);
  lVar2 = (**(code **)(*plVar1 + 0x4c8))(plVar1,local_38);
  fVar4 = fVar4 * *(float *)(lVar2 + 0x10);
  fVar5 = fVar5 * *(float *)(lVar2 + 0x14);
  fVar3 = fVar3 * *(float *)(lVar2 + 0xc);
  *(float *)(param_1 + 0x308) = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  return;
}

