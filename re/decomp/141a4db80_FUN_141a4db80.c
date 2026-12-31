// 141a4db80  FUN_141a4db80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141a4db80(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  
  FUN_140ff0dd0();
  if ((*(longlong *)(param_1 + 0x478) != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x478) + 0x138), lVar1 != 0)) {
    FUN_141a4d770(lVar1,param_2);
  }
  return;
}

