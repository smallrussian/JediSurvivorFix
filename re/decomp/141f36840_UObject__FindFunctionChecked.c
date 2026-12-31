// 141f36840  UObject::FindFunctionChecked  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong UObject__FindFunctionChecked(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined8 local_res10;
  longlong local_28 [2];
  longlong local_18 [2];
  
  local_res10 = param_2;
  lVar1 = UClass__FindFunctionByName(*(undefined8 *)(param_1 + 0x10),param_2,1);
  if (lVar1 == 0) {
    puVar2 = (undefined8 *)FUN_141f51da0(param_1,local_18,0,0);
    puVar4 = &DAT_144d28840;
    if (*(int *)(puVar2 + 1) == 0) {
      puVar3 = &DAT_144d28840;
    }
    else {
      puVar3 = (undefined2 *)*puVar2;
    }
    puVar2 = (undefined8 *)FName__ToString(&local_res10,local_28);
    if (*(int *)(puVar2 + 1) != 0) {
      puVar4 = (undefined2 *)*puVar2;
    }
    FUN_141ce4670("Unknown",0x535,L"Failed to find function %s in %s",puVar4,puVar3);
    if (local_28[0] != 0) {
      FUN_141c537c0();
    }
    if (local_18[0] != 0) {
      FUN_141c537c0();
    }
    FUN_141ce6870();
  }
  return lVar1;
}

