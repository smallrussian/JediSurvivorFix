// 14389d750  FRsLevelActivation::RegisterActors  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d750(longlong *param_1,double param_2)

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
  
  lVar3 = (**(code **)(*(longlong *)param_1[2] + 0x160))();
  cVar2 = FUN_143a37dc0(lVar3);
  if ((cVar2 == '\0') || (cVar2 = FUN_143a2a970(lVar3), cVar2 == '\0')) {
    FUN_14388a420(param_1 + 0x21,8);
    return;
  }
  if (*param_1 == 0) {
    lVar4 = (**(code **)(*(longlong *)param_1[2] + 0x160))();
    plVar5 = *(longlong **)(lVar4 + 0x138);
    local_res8 = 0xffffffff;
    local_resc = 0;
    if (plVar5 != (longlong *)0x0) {
      FUN_141f48cd0(&local_res8,plVar5);
      (**(code **)(*plVar5 + 0x2b8))(plVar5,1);
    }
    *(byte *)(lVar3 + 0x132) = *(byte *)(lVar3 + 0x132) | 8;
    FUN_14364e1d0(param_1[1]);
    *(byte *)(lVar3 + 0x132) = *(byte *)(lVar3 + 0x132) & 0xf7;
    plVar5 = (longlong *)FUN_141f51800(&local_res8);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x2b8))(plVar5,0);
    }
    FUN_143650b00(param_1[1]);
    FUN_14388a420(param_1 + 0x21,8);
  }
  else {
    lVar4 = (**(code **)(*(longlong *)param_1[2] + 0x160))();
    iVar6 = 0;
    plVar5 = *(longlong **)(lVar4 + 0x138);
    local_res8 = 0xffffffff;
    local_resc = 0;
    if (plVar5 != (longlong *)0x0) {
      FUN_141f48cd0(&local_res8,plVar5);
      (**(code **)(*plVar5 + 0x2b8))(plVar5,1);
    }
    iVar1 = DAT_146a62e10;
    *(byte *)(lVar3 + 0x132) = *(byte *)(lVar3 + 0x132) | 8;
    if (*(char *)((longlong)param_1 + 0xdc) == '\0') {
      FUN_14364e5a0(param_1[1]);
      *(undefined1 *)((longlong)param_1 + 0xdc) = 1;
    }
    do {
      FUN_14364e3f0(param_1[1],1);
      iVar6 = iVar6 + 1;
      if ((*(int *)(param_1[1] + 0xa0) <= *(int *)(param_1[1] + 0x2a8)) ||
         ((0 < iVar1 && (DAT_146a62e10 <= iVar6)))) break;
    } while ((param_2 <= 0.0) || (dVar7 = (double)FUN_1438798d0(), dVar7 < param_2));
    *(byte *)(lVar3 + 0x132) = *(byte *)(lVar3 + 0x132) & 0xf7;
    if (*(int *)(param_1[1] + 0xa0) <= *(int *)(param_1[1] + 0x2a8)) {
      FUN_14388a420(param_1 + 0x21,7);
    }
    plVar5 = (longlong *)FUN_141f51800(&local_res8);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x2b8))(plVar5,0);
    }
  }
  return;
}

