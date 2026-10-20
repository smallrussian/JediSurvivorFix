// 143886b10  FUN_143886b10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_143886b10(longlong *param_1,short param_2)

{
  longlong lVar1;
  int iVar2;
  short local_res10 [12];
  
  local_res10[1] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 != 0) {
    local_res10[0] = param_2;
    FUN_140a4add0(param_1,2,0);
    lVar1 = param_1[1];
    iVar2 = (int)lVar1 + 2;
    *(int *)(param_1 + 1) = iVar2;
    if (*(int *)((longlong)param_1 + 0xc) < iVar2) {
      FUN_140a4ad40(param_1,(int)lVar1,0);
    }
    FUN_141c2e2c0(*param_1,local_res10,2);
    *(undefined2 *)(*param_1 + -2 + (longlong)(int)param_1[1] * 2) = 0;
  }
  return param_1;
}

