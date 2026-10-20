// 14388cbe0  FUN_14388cbe0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388cbe0(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  longlong local_res18 [2];
  
  if (*(char *)(*param_1 + 0xc9) != '\0') {
    lVar5 = (**(code **)(*(longlong *)param_1[2] + 0x160))();
    if (((lVar5 != 0) && (*(longlong *)(lVar5 + 0x1d0) != 0)) &&
       (plVar3 = *(longlong **)(*(longlong *)(lVar5 + 0x1d0) + 0x90), plVar3 != (longlong *)0x0)) {
      iVar2 = *(int *)((longlong)plVar3 + 0xc);
      if (iVar2 < DAT_146915e84) {
        uVar7 = iVar2 >> 0x1f & 0xffff;
        uVar4 = iVar2 + uVar7;
        lVar5 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
                (longlong)(int)((uVar4 & 0xffff) - uVar7) * 0x18;
      }
      else {
        lVar5 = 0;
      }
      if ((*(uint *)(lVar5 + 8) >> 0x1d & 1) == 0) {
        plVar6 = (longlong *)(**(code **)(*plVar3 + 0x340))(plVar3,local_res18,param_1[1]);
        plVar3 = param_1 + 0x1a;
        if (plVar3 != plVar6) {
          lVar5 = *plVar3;
          *plVar3 = *plVar6;
          *plVar6 = 0;
          if (lVar5 != 0) {
            LOCK();
            piVar1 = (int *)(lVar5 + 0x48);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar2 == 1) {
              FUN_141c14e60();
            }
          }
        }
        if (local_res18[0] != 0) {
          LOCK();
          piVar1 = (int *)(local_res18[0] + 0x48);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            FUN_141c14e60();
          }
        }
      }
    }
    if (param_1[0x1a] != 0) {
      return;
    }
  }
  FUN_14388c530(param_1 + 0x23);
  return;
}

