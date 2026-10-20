// 1438b00d0  FUN_1438b00d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b00d0(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 auStack_108 [32];
  undefined1 local_e8 [88];
  longlong local_90;
  int local_38;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_108;
  FUN_1438aef50(param_1,local_e8,param_2);
  if (((local_38 == 2) && (local_90 != 0)) && (*(char *)(local_90 + 0x118) == '\0')) {
    *param_3 = *(undefined4 *)(*(longlong *)(local_90 + 0x98) + 0x68);
  }
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_108);
  return;
}

