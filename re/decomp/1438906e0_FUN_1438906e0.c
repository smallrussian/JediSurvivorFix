// 1438906e0  FUN_1438906e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438906e0(longlong *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar2 = (int)param_1[0x3e];
  if (0 < iVar2) {
    if (iVar2 == 6) {
      FUN_14388a4b0(param_1 + 0x3e,1);
    }
    (**(code **)(*param_1 + 0x2b8))(param_1,1);
    (**(code **)(*param_1 + 1000))(param_1);
    puVar3 = (undefined8 *)param_1[5];
    puVar1 = puVar3 + (int)param_1[6];
    for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
      (**(code **)(*(longlong *)*puVar3 + 0x2c8))();
    }
    (**(code **)(*param_1 + 0x290))(param_1,0,0,1,1,0,0,1);
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    iVar2 = (int)param_1[6];
    while (0 < iVar2) {
      (**(code **)(*param_1 + 0x290))(param_1,0,0,1,1,0,0,1);
      iVar2 = (int)param_1[6];
    }
  }
  return;
}

