// 143886b90  FRsStreamingLevel::UpdateIncremental  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143886b90(longlong *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  FUN_140af0580(param_1 + 0x2b,&local_res8);
  FUN_143886c80(param_1);
  FUN_1438873c0(param_1);
  if (*(int *)((longlong)param_1 + 0x294) != (int)param_1[0x21]) {
    FUN_1438997c0(param_1 + 6);
  }
  FUN_14389cef0(param_1 + 6,param_2);
  if (*(char *)((longlong)param_1 + 0x28b) != '\0') {
    uVar2 = 0xffffffff;
    if (*(char *)((longlong)param_1 + 0x28d) != '\0') {
      uVar2 = 0x7fffffff;
    }
    uVar3 = 0xc;
    if (*(char *)((longlong)param_1 + 0x28c) != '\0') {
      uVar3 = 1;
    }
    cVar1 = FUN_14387cbd0(param_1,1,(int)param_1[0x21],uVar3,uVar2);
    if (cVar1 != '\0') {
      *(undefined2 *)((longlong)param_1 + 0x28b) = 0;
      *(undefined1 *)((longlong)param_1 + 0x28d) = 0;
      uVar3 = (**(code **)(*param_1 + 0x288))(param_1);
      FUN_143897220(uVar3,param_1);
    }
  }
  return;
}

