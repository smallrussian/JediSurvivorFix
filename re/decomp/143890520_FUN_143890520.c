// 143890520  FUN_143890520  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143890520(longlong *param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if ((int)param_1[0x3e] < 1) {
    return;
  }
  if ((param_2 == '\0') || (6 < (int)param_1[0x3e])) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x20a);
  *(undefined1 *)((longlong)param_1 + 0x20a) = uVar2;
  while (((((char)param_1[0x41] != '\0' || ((int)param_1[0x3e] - 2U < 4)) ||
          (*(char *)((longlong)param_1 + 0x20b) != '\0')) ||
         ((lVar3 = FUN_143888400(param_1 + 5,0), lVar3 != 0 ||
          (((param_2 != '\0' && ((int)param_1[0x3e] < 7)) &&
           (*(char *)((longlong)param_1 + 0x207) != '\0'))))))) {
    FUN_141dbe550(0xffffffff);
    lVar3 = FUN_1438798d0();
    param_1[0x42] = lVar3;
    (**(code **)(*param_1 + 0x290))(param_1,0,0,1,param_2,0,0,1);
  }
  *(undefined1 *)((longlong)param_1 + 0x20a) = uVar1;
  return;
}

