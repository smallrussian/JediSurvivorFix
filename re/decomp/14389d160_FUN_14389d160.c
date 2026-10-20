// 14389d160  FUN_14389d160  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d160(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined1 local_res8 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  cVar5 = (**(code **)(*param_1 + 0x20))();
  if (((cVar5 != '\0') && ((int)param_1[6] != 0)) &&
     (plVar2 = (longlong *)param_1[5], plVar2 != (longlong *)0x0)) {
    (**(code **)(*plVar2 + 0x50))(plVar2,param_1);
  }
  FUN_141f48cd0(local_res8,param_1[4]);
  lVar4 = param_1[2];
  lVar3 = param_1[3];
  *(char *)(param_2 + 0x60) = cVar5;
  if (cVar5 != '\0') {
    iVar1 = *(int *)(param_2 + 0x58);
    uStack_1c = local_res8._0_4_;
    uStack_18 = local_res8._4_4_;
    *(int *)(param_2 + 0x58) = iVar1 + 1;
    if (*(int *)(param_2 + 0x5c) < iVar1 + 1) {
      FUN_140c05a00(param_2,iVar1,1);
    }
    if (*(longlong *)(param_2 + 0x50) != 0) {
      param_2 = *(longlong *)(param_2 + 0x50);
    }
    plVar2 = (longlong *)(param_2 + (longlong)iVar1 * 0x14);
    *plVar2 = lVar3;
    plVar2[1] = CONCAT44(uStack_1c,(int)lVar4);
    *(undefined4 *)(param_2 + 0x10 + (longlong)iVar1 * 0x14) = uStack_18;
  }
  return;
}

