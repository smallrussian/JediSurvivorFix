// 142f888d0  FGameplayTagContainer::RemoveTag  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 FUN_142f888d0(undefined8 param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_142f88860();
  if (0 < iVar1) {
    if (param_3 == '\0') {
      FUN_142f82ca0(param_1);
    }
    return 1;
  }
  return 0;
}

