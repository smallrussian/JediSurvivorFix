// 141d66630  FEventWin::Wait  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FEventWin__Wait(longlong param_1,int param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  int aiStackX_8 [2];
  char acStackX_18 [8];
  int aiStackX_20 [2];
  code *pcStack_28;
  char *pcStack_20;
  
  _guard_check_icall();
  if (param_2 == 0) {
LAB_141d66674:
    bVar1 = false;
  }
  else {
    if (DAT_1468dd9e8 != '\0') {
      iVar2 = GetCurrentThreadId();
      if (iVar2 != DAT_1468dd9d8) goto LAB_141d66674;
    }
    bVar1 = true;
    FUN_141d15690();
  }
  QueryPerformanceCounter(aiStackX_20);
  iVar2 = WaitForSingleObject(*(undefined8 *)(param_1 + 0x10),param_2);
  if (param_3 == '\0') {
    pcStack_20 = acStackX_18;
    pcStack_28 = FUN_141c21d70;
    acStackX_18[0] = param_3;
    lVar3 = FUN_141c53d50(&pcStack_28,&DAT_1464b4f20);
    QueryPerformanceCounter(aiStackX_8);
    *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + (aiStackX_8[0] - aiStackX_20[0]);
  }
  if (bVar1) {
    FUN_141d1b300();
  }
  return iVar2 == 0;
}

