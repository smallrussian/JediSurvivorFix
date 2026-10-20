// 1438aa0b0  FUN_1438aa0b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa0b0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x38,param_3,0);
  (**(code **)(*param_2 + 0x40))
            (param_2,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),param_3,0);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x18,param_3,0);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x20,param_3,0);
  lVar1 = *(longlong *)(param_1 + 0x28);
  lVar2 = (longlong)*(int *)(param_1 + 0x30) * 0x10 + lVar1;
  for (; lVar1 != lVar2; lVar1 = lVar1 + 0x10) {
    (**(code **)(*param_2 + 0x38))(param_2,lVar1,param_3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001438aa188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0x90,param_3,0);
  return;
}

