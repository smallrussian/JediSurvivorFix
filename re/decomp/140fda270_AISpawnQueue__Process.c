// 140fda270  AISpawnQueue::Process  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_140fda270(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  
  if (0 < (int)param_1[10]) {
    iVar5 = 0;
    lVar6 = 0;
    do {
      plVar4 = param_1 + 1;
      if ((longlong *)param_1[9] != (longlong *)0x0) {
        plVar4 = (longlong *)param_1[9];
      }
      plVar4 = *(longlong **)((longlong)plVar4 + lVar6);
      cVar1 = (**(code **)(*param_1 + 8))(param_1);
      if (((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0x10))(param_1,iVar5), cVar1 != '\0')
          ) && (cVar1 = (**(code **)(*plVar4 + 8))(plVar4,param_2), cVar1 != '\0')) {
        cVar1 = (**(code **)(*plVar4 + 0x10))(plVar4);
        if (cVar1 != '\0') {
          (**(code **)*plVar4)(plVar4,1);
        }
        iVar2 = (int)param_1[10];
        iVar3 = (iVar2 - iVar5) + -1;
        if (iVar3 != 0) {
          plVar4 = param_1 + 1;
          if ((longlong *)param_1[9] != (longlong *)0x0) {
            plVar4 = (longlong *)param_1[9];
          }
          memmove(plVar4 + iVar5,plVar4 + (iVar5 + 1),(longlong)iVar3 << 3);
          iVar2 = (int)param_1[10];
        }
        *(int *)(param_1 + 10) = iVar2 + -1;
      }
      else {
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 8;
      }
    } while (iVar5 < (int)param_1[10]);
  }
  return;
}

