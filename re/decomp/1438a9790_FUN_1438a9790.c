// 1438a9790  FUN_1438a9790  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a9790(undefined8 *param_1,ulonglong param_2)

{
  FUN_1438a8770(param_1 + 2);
  *param_1 = &PTR_FUN_144d38ce0;
  if ((DAT_146912968 != 0) && (*(char *)(param_1 + 1) != '\0')) {
    FUN_141da9830(DAT_146912968,param_1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_141c537c0(param_1,0x28);
  }
  return param_1;
}

