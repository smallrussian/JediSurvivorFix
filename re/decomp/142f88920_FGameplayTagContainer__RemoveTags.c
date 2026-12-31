// 142f88920  FGameplayTagContainer::RemoveTags  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGameplayTagContainer__RemoveTags(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  
  lVar2 = param_2[1];
  iVar6 = 0;
  iVar5 = 0;
LAB_142f88947:
  do {
    if (iVar5 == (int)lVar2) {
      if (0 < iVar6) {
        FUN_142f82ca0(param_1);
      }
      return;
    }
    plVar1 = (longlong *)*param_1;
    for (plVar4 = plVar1; plVar4 != plVar1 + (int)param_1[1]; plVar4 = plVar4 + 1) {
      if (*plVar4 == *(longlong *)(*param_2 + (longlong)iVar5 * 8)) {
        iVar3 = (int)((longlong)plVar4 - (longlong)plVar1 >> 3);
        if (iVar3 != -1) {
          memmove(plVar1 + iVar3,plVar1 + iVar3 + 1,(longlong)(((int)param_1[1] - iVar3) + -1) << 3)
          ;
          *(int *)(param_1 + 1) = (int)param_1[1] + -1;
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 1;
          goto LAB_142f88947;
        }
        break;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

