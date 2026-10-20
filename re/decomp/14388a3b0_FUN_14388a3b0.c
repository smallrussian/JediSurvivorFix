// 14388a3b0  FUN_14388a3b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388a3b0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_FUN_14589f1f0;
  if ((*(int *)(param_1 + 6) != 0) &&
     (puVar1 = (undefined8 *)param_1[5], puVar1 != (undefined8 *)0x0)) {
    (**(code **)*puVar1)(puVar1,0);
    if (param_1[5] != 0) {
      uVar2 = FUN_141c60f60(param_1[5],0,0);
      param_1[5] = uVar2;
    }
    *(undefined4 *)(param_1 + 6) = 0;
  }
  if (param_1[5] != 0) {
    FUN_141c537c0();
  }
  *param_1 = &PTR_FUN_144d6e4c8;
  return;
}

