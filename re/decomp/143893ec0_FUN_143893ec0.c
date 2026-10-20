// 143893ec0  FUN_143893ec0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893ec0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong local_res8;
  
  piVar3 = (int *)FUN_140bf4cf0(param_1 + 0x86,&local_res8,*(undefined8 *)(param_2 + 0x28));
  if (*piVar3 != -1) {
    if (*(int *)(param_2 + 0x128) == 1) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(longlong *)(param_2 + 0x38);
    }
    plVar5 = *(longlong **)(lVar4 + 0x98);
    plVar1 = plVar5 + *(int *)(lVar4 + 0xa0);
    for (; plVar5 != plVar1; plVar5 = plVar5 + 1) {
      plVar2 = (longlong *)*plVar5;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x678))(plVar2,0x3d4ccccd,1,0);
      }
    }
  }
  local_res8 = param_2;
  FUN_140af0580(param_1 + 0x11,&local_res8);
  FUN_14387e930(param_1 + 0x17,&local_res8,1);
  lVar4 = local_res8;
  if (local_res8 == param_1[0x20]) {
    (**(code **)(*param_1 + 0x390))(param_1);
  }
  if (lVar4 == param_1[0x1f]) {
    (**(code **)(*param_1 + 0x3b0))(param_1);
  }
  if (*(char *)(*(longlong *)(lVar4 + 0x28) + 200) != '\0') {
    FUN_140c03bf0(param_1 + 0x4d);
    return;
  }
  return;
}

