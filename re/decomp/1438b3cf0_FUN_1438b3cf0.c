// 1438b3cf0  FUN_1438b3cf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b3cf0(undefined8 param_1)

{
  char cVar1;
  byte *pbVar2;
  undefined8 local_res8;
  undefined1 auStack_838 [32];
  char local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_838;
  local_res8 = param_1;
  cVar1 = FUN_141d4b580(param_1,0);
  if (local_res8._4_4_ != 0 || cVar1 == '\0') {
    pbVar2 = (byte *)FUN_141d4eb30(&local_res8);
    if (pbVar2 != (byte *)0x0) {
      if ((*pbVar2 & 1) == 0) {
        FUN_141d4eae0(pbVar2,local_818);
      }
      else {
        FUN_141d4f680(pbVar2,local_818);
      }
      if (local_818[0] == '$') {
        FUN_144ba54c0(local_18 ^ (ulonglong)auStack_838);
        return;
      }
    }
  }
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_838);
  return;
}

