// 1438953e0  FUN_1438953e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438953e0(longlong param_1,longlong *param_2)

{
  longlong *local_res10 [3];
  
  if (param_2 != (longlong *)0x0) {
    local_res10[0] = param_2;
    (**(code **)(*param_2 + 0x2e8))(param_2);
    FUN_140c2def0(param_1 + 0x38,param_2[5]);
    FUN_140af0580(param_1 + 0x88,local_res10);
    FUN_140af0580(param_1 + 0x98,local_res10);
    FUN_140af0580(param_1 + 0xa8,local_res10);
    FUN_140af0580(param_1 + 0xb8,local_res10);
    FUN_140af0580(param_1 + 200,local_res10);
    FUN_140af0580(param_1 + 0xd8,local_res10);
  }
  return;
}

