// 143893940  FUN_143893940  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893940(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  
  FUN_143418510();
  lVar1 = param_1[0x29];
  if (lVar1 != 0) {
    lVar2 = FUN_143b34640();
    if ((*(int *)(lVar2 + 0x38) <= *(int *)(*(longlong *)(lVar1 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar1 + 0x10) + 0x30) + (longlong)*(int *)(lVar2 + 0x38) * 8)
        == lVar2 + 0x30)) {
      uVar3 = FUN_143b9a810();
      plVar4 = (longlong *)FUN_1432d0e70(lVar1,uVar3);
      if (plVar4 != param_1) {
                    /* WARNING: Could not recover jumptable at 0x0001438939a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x3e0))(param_1,0);
        return;
      }
      *(longlong **)(lVar1 + 600) = param_1;
    }
  }
  return;
}

