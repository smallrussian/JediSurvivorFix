// 1438ba520  FUN_1438ba520  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ba520(longlong param_1)

{
  longlong local_res8 [4];
  code *local_18;
  longlong *local_10;
  
  if (*(int *)(param_1 + 0x118) != 0) {
    local_18 = FUN_1438ab8e0;
    local_10 = local_res8;
    local_res8[0] = param_1 + 0x110;
    FUN_140c3c650(*(int *)(param_1 + 0x118),&local_18,0);
    *(undefined4 *)(param_1 + 0x118) = 0;
    if (*(int *)(param_1 + 0x11c) != 0) {
      FUN_140e241c0(param_1 + 0x110,0,0);
    }
  }
  return;
}

