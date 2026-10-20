// 143890a70  FUN_143890a70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 *
FUN_143890a70(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
             longlong *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  undefined4 local_res8;
  int iStackX_c;
  
  *param_2 = 0;
  plVar4 = *(longlong **)(param_1 + 0x1d0);
  plVar1 = plVar4 + *(int *)(param_1 + 0x1d8);
  if (plVar4 == plVar1) {
    return param_2;
  }
  do {
    lVar2 = *plVar4;
    if ((lVar2 != 0) &&
       (((cVar3 = FUN_141d4b580((int)*param_5,0),
         *(int *)((longlong)param_5 + 4) == 0 && cVar3 != '\0' ||
         (*(longlong *)(lVar2 + 0x250) == *param_5)) || (*(longlong *)(lVar2 + 600) == *param_5))))
    {
      FUN_1438af700(lVar2,&local_res8,param_3,param_4);
      cVar3 = FUN_141d4b580(local_res8,0);
      if (iStackX_c != 0 || cVar3 == '\0') {
        *param_2 = CONCAT44(iStackX_c,local_res8);
        return param_2;
      }
    }
    plVar4 = plVar4 + 1;
  } while (plVar4 != plVar1);
  return param_2;
}

