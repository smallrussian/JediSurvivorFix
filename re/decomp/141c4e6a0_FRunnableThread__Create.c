// 141c4e6a0  FRunnableThread::Create  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong *
FRunnableThread__Create
          (longlong *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
          undefined8 param_5,undefined1 param_6)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  
  cVar1 = FUN_141c36c90();
  if (cVar1 == '\0') {
    lVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    if (lVar3 == 0) {
      return (longlong *)0x0;
    }
    lVar3 = FUN_141aeba70(0x58);
    if (lVar3 == 0) {
      return (longlong *)0x0;
    }
    plVar2 = (longlong *)FUN_141c43360(lVar3);
  }
  else {
    plVar2 = (longlong *)FUN_141d58760();
  }
  if (plVar2 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  cVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,param_1,param_2,param_3,param_4,param_5,param_6);
  if (cVar1 == '\0') {
    (**(code **)(*plVar2 + 0x20))(plVar2,1);
    return (longlong *)0x0;
  }
  return plVar2;
}

