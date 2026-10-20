// 14341b140  FUN_14341b140  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14341b140(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  longlong *local_18;
  undefined8 local_10;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  lVar6 = 0;
  if (iVar2 < DAT_146915e84) {
    uVar8 = iVar2 >> 0x1f & 0xffff;
    uVar5 = iVar2 + uVar8;
    lVar6 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar5 >> 0x10) * 8) +
            (longlong)(int)((uVar5 & 0xffff) - uVar8) * 0x18;
  }
  if ((*(uint *)(lVar6 + 8) >> 0x1d & 1) != 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x21) & 1) != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  lVar6 = param_1[0x29];
  if ((lVar6 != 0) && (*(int *)(*(longlong *)(lVar6 + 0x10) + 0xd0) < 0)) {
    return;
  }
  if ((*(byte *)((longlong)param_1 + 0x10b) & 2) == 0) {
    (**(code **)(*param_1 + 1000))(param_1);
  }
  param_1[0x2a] = param_2;
  FUN_143410840(param_1,param_3);
  cVar4 = FUN_143a37dc0(param_2);
  if (cVar4 != '\0') {
    if (lVar6 != 0) {
      if ((((*(byte *)((longlong)param_1 + 0x10b) & 4) == 0) &&
          (*(char *)((longlong)param_1 + 0x10a) < '\0')) && ((*(byte *)(lVar6 + 0x7e) & 0x40) != 0))
      {
        (**(code **)(*param_1 + 0x350))(param_1);
      }
      if (((byte)((*(byte *)(lVar6 + 0x7f) >> 6) - 1) < 2) &&
         (FUN_14341afc0(param_1,1), (*(byte *)((longlong)param_1 + 0x10b) & 8) == 0)) {
        (**(code **)(*param_1 + 0x358))(param_1);
      }
      goto LAB_14341b24d;
    }
    if (((*(byte *)((longlong)param_1 + 0x10b) & 4) == 0) &&
       (*(char *)((longlong)param_1 + 0x10a) < '\0')) {
      (**(code **)(*param_1 + 0x350))(param_1);
    }
  }
  FUN_14341afc0(param_1,1);
LAB_14341b24d:
  if ((byte)(*(char *)((longlong)param_1 + 0x114) - 1U) < 2) {
    local_18 = (longlong *)0x0;
    local_10 = 0;
    FUN_141f52420(param_1,&local_18,1,0,0x20000000);
    plVar1 = local_18 + (int)local_10;
    for (plVar9 = local_18; plVar9 != plVar1; plVar9 = plVar9 + 1) {
      lVar3 = *plVar9;
      if (lVar3 != 0) {
        lVar7 = FUN_143a521d0();
        if (((*(int *)(lVar7 + 0x38) <= *(int *)(*(longlong *)(lVar3 + 0x10) + 0x38)) &&
            (*(longlong *)
              (*(longlong *)(*(longlong *)(lVar3 + 0x10) + 0x30) +
              (longlong)*(int *)(lVar7 + 0x38) * 8) == lVar7 + 0x30)) &&
           (((*(byte *)(lVar3 + 0x109) & 4) != 0 &&
            (((*(byte *)(lVar3 + 0x108) & 1) == 0 && (*(longlong *)(lVar3 + 0x148) == lVar6)))))) {
          FUN_14341b140(lVar3,param_2,0);
        }
      }
    }
    if (local_18 != (longlong *)0x0) {
      FUN_141c537c0(local_18);
    }
  }
  return;
}

