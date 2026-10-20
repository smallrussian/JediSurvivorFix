// 143881180  FUN_143881180  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143881180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,int *param_6,undefined8 param_7)

{
  int iVar1;
  undefined1 auStack_1a8 [32];
  undefined1 *local_188;
  undefined1 *local_180;
  int *local_178;
  undefined8 local_170;
  undefined1 local_168 [280];
  ulonglong local_50;
  
  local_50 = DAT_14675c458 ^ (ulonglong)auStack_1a8;
  iVar1 = *param_6;
  if (*(longlong *)(&DAT_145896de0 + (longlong)iVar1 * 8) != 0) {
    FUN_14386e060(local_168);
    local_188 = local_168;
    FUN_143879b40(param_7,param_3,param_4,param_5);
    local_170 = param_7;
    local_180 = local_168;
    local_178 = param_6;
    local_188 = (undefined1 *)param_5;
    (**(code **)(&DAT_145896de0 + (longlong)iVar1 * 8))(param_1,param_2,param_3,param_4);
  }
  FUN_144ba54c0(local_50 ^ (ulonglong)auStack_1a8);
  return;
}

