// 1438ba2a0  FUN_1438ba2a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ba2a0(longlong param_1,undefined8 param_2,double param_3,int param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  double local_res8;
  
  puVar4 = *(undefined8 **)(param_1 + 0x30);
  local_res8 = 0.0;
  puVar1 = puVar4 + *(int *)(param_1 + 0x38);
  while( true ) {
    if (puVar4 == puVar1) {
      return;
    }
    plVar2 = (longlong *)*puVar4;
    iVar3 = (**(code **)*plVar2)(plVar2);
    if ((param_4 <= iVar3) &&
       ((**(code **)(*plVar2 + 0x10))(plVar2,param_2,SUB84(param_3,0),&local_res8),
       param_3 < local_res8)) break;
    puVar4 = puVar4 + 1;
  }
  return;
}

