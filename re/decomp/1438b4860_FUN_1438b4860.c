// 1438b4860  FUN_1438b4860  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4860(longlong param_1,undefined8 param_2,float *param_3,undefined8 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  longlong local_18 [2];
  
  puVar2 = &DAT_144d28840;
  if ((param_4 == (undefined8 *)0x0) || (*(int *)(param_4 + 1) == 0)) {
    puVar1 = &DAT_144d28840;
  }
  else {
    puVar1 = (undefined2 *)*param_4;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    puVar2 = *(undefined2 **)(param_1 + 0x68);
  }
  FUN_141c13a40(local_18,L"_LevelName=%s;.Location_X=%f;.Location_Y=%f;.Location_Z=%f;%s",puVar2,
                (double)*param_3,(double)param_3[1],(double)param_3[2],puVar1);
  FUN_1438b4610(param_1,param_2,local_18);
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  return;
}

