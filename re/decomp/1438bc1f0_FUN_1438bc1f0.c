// 1438bc1f0  FUN_1438bc1f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bc1f0(undefined8 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *local_18;
  int local_10;
  
  param_3 = param_3 + -1;
  if (param_2 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_3;
    if (param_2 < param_3) {
      iVar3 = param_2;
    }
  }
  if (iVar3 == param_3) {
    FUN_141c13a40(&local_18,L"%s@Cine",param_1);
  }
  else {
    FUN_141c13a40(&local_18,L"%s@%d",param_1);
  }
  puVar2 = &DAT_144d28840;
  if (DAT_1468ddbe8 != 0) {
    puVar2 = DAT_1468ddbe0;
  }
  puVar1 = &DAT_144d28840;
  if (local_10 != 0) {
    puVar1 = local_18;
  }
  FUN_141cd5c80(puVar1,puVar2,0x1000000,0);
  if (local_18 != (undefined2 *)0x0) {
    FUN_141c537c0(local_18);
    return;
  }
  return;
}

