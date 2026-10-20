// 1438884a0  FUN_1438884a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FUN_1438884a0(longlong *param_1,int *param_2,int param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  if ((int)param_1[1] != *(int *)((longlong)param_1 + 0x34)) {
    plVar4 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar4 = (longlong *)param_1[8];
    }
    iVar3 = *(int *)((longlong)plVar4 + ((longlong)(int)param_1[9] - 1U & (longlong)param_3) * 4);
    if (iVar3 != -1) {
      lVar2 = *param_1;
      do {
        cVar1 = FUN_141f32a40((longlong)iVar3 * 0x80 + lVar2,param_4);
        if (cVar1 != '\0') {
          *param_2 = iVar3;
          return param_2;
        }
        lVar2 = *param_1;
        iVar3 = *(int *)((longlong)iVar3 * 0x80 + 0x78 + lVar2);
      } while (iVar3 != -1);
    }
  }
  *param_2 = -1;
  return param_2;
}

