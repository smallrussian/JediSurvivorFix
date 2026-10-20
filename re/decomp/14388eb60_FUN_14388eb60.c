// 14388eb60  FUN_14388eb60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388eb60(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  ulonglong local_res10;
  undefined8 local_res18;
  undefined1 local_48 [8];
  undefined8 local_40;
  ulonglong local_38;
  undefined4 local_30;
  undefined1 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  puVar5 = &DAT_144d28840;
  if (*(int *)(param_3 + 1) == 0) {
    puVar4 = &DAT_144d28840;
  }
  else {
    puVar4 = (undefined2 *)*param_3;
  }
  uVar2 = FUN_141f4e050(puVar4);
  if (*(int *)(param_2 + 1) != 0) {
    puVar5 = (undefined2 *)*param_2;
  }
  FUN_141d47ef0(&local_res10,puVar5,1);
  local_res18 = local_res10;
  bVar1 = FUN_141d4b580(local_res10 & 0xffffffff,0);
  if ((local_res18._4_4_ == 0 & bVar1) != 0) {
    FUN_141f4a630(uVar2,
                  L"NewObject with empty name can\'t be used to create default subobjects (inside of UObject derived class constructor) as it produces inconsistent object names. Use ObjectInitializer.CreateDefaultSubobject<> instead."
                 );
  }
  uVar3 = FUN_143b9e9d0();
  FUN_141f48660(local_48,uVar3);
  local_30 = 0;
  local_20 = 0;
  local_28 = 0;
  local_18 = 0;
  local_38 = local_res10;
  local_40 = uVar2;
  FUN_141f5c3a0(local_48);
  return;
}

