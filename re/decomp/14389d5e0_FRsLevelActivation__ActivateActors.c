// 14389d5e0  FRsLevelActivation::ActivateActors  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d5e0(longlong param_1,double param_2)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  double dVar7;
  undefined4 local_res8;
  undefined4 local_resc;
  
  lVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  cVar2 = FUN_143a37dc0(lVar3);
  if ((cVar2 == '\0') || (cVar2 = FUN_143a2a970(lVar3), cVar2 == '\0')) {
    FUN_14388c4b0(param_1 + 0x108);
    return;
  }
  lVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  iVar6 = 0;
  plVar5 = *(longlong **)(lVar4 + 0x138);
  local_res8 = 0xffffffff;
  local_resc = 0;
  if (plVar5 != (longlong *)0x0) {
    FUN_141f48cd0(&local_res8,plVar5);
    (**(code **)(*plVar5 + 0x2b8))(plVar5,1);
  }
  iVar1 = DAT_146a62e14;
  *(byte *)(lVar3 + 0x132) = *(byte *)(lVar3 + 0x132) | 8;
  do {
    FUN_14364e640(*(undefined8 *)(param_1 + 8),1);
    iVar6 = iVar6 + 1;
    if ((*(int *)(*(longlong *)(param_1 + 8) + 0x2b8) < 1) ||
       ((0 < iVar1 && (DAT_146a62e14 <= iVar6)))) break;
  } while ((param_2 <= 0.0) || (dVar7 = (double)FUN_1438798d0(), dVar7 < param_2));
  *(byte *)(lVar3 + 0x132) = *(byte *)(lVar3 + 0x132) & 0xf7;
  if (*(int *)(*(longlong *)(param_1 + 8) + 0x2b8) < 1) {
    FUN_143650b00();
    FUN_14388c4b0(param_1 + 0x108);
  }
  plVar5 = (longlong *)FUN_141f51800(&local_res8);
  if (plVar5 == (longlong *)0x0) {
    return;
  }
  (**(code **)(*plVar5 + 0x2b8))(plVar5,0);
  return;
}

