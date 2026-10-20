// 14389e530  FUN_14389e530  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e530(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)param_1[5];
  plVar1 = plVar5 + (int)param_1[6];
  while( true ) {
    if (plVar5 == plVar1) {
      iVar4 = (int)param_1[0x3e];
      if (iVar4 != 1) {
        if (*(code **)(&DAT_146a63150 + (longlong)iVar4 * 8) != (code *)0x0) {
          (**(code **)(&DAT_146a63150 + (longlong)iVar4 * 8))(param_1,1);
        }
        *(undefined4 *)(param_1 + 0x3e) = 1;
        if (DAT_146a63108 != (code *)0x0) {
          (*DAT_146a63108)(param_1,iVar4);
        }
        *(undefined4 *)((longlong)param_1 + 500) = 0;
      }
      (**(code **)(*param_1 + 0x380))(param_1);
      return;
    }
    lVar2 = *plVar5;
    if (((*(char *)(lVar2 + 0x286) != '\0') ||
        ((6 < *(int *)(lVar2 + 0x290) &&
         (iVar4 = FUN_143878b90(lVar2), iVar4 < *(int *)(lVar2 + 0x290))))) &&
       (cVar3 = FUN_1438780d0(lVar2), cVar3 == '\0')) break;
    plVar5 = plVar5 + 1;
  }
  *(undefined1 *)((longlong)param_1 + 0x209) = 1;
  return;
}

