// 1438816f0  FRsStreamingLevel::SetBlocking  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438816f0(longlong *param_1,char param_2,char param_3,byte param_4)

{
  char cVar1;
  undefined1 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  if (param_2 != '\0') {
    uVar4 = 0xc;
    if (param_3 != '\0') {
      uVar4 = 1;
    }
    cVar1 = FUN_14387cbd0(param_1,1,(int)param_1[0x52],uVar4,(uint)param_4 * -0x80000000 + -1);
    if (cVar1 == '\0') {
      plVar3 = (longlong *)(**(code **)(*param_1 + 0x288))(param_1);
      cVar1 = (**(code **)(*plVar3 + 0x2c0))(plVar3);
      if (cVar1 != '\0') {
        uVar2 = 1;
        goto LAB_14388176b;
      }
    }
  }
  param_4 = 0;
  param_3 = '\0';
  uVar2 = 0;
LAB_14388176b:
  *(undefined1 *)((longlong)param_1 + 0x28b) = uVar2;
  *(char *)((longlong)param_1 + 0x28c) = param_3;
  *(byte *)((longlong)param_1 + 0x28d) = param_4;
  return;
}

