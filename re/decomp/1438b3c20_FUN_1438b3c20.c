// 1438b3c20  FUN_1438b3c20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b3c20(longlong param_1)

{
  char cVar1;
  byte *pbVar2;
  undefined1 auStack_c48 [32];
  undefined8 local_c28;
  char local_c18 [1024];
  char local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_c48;
  local_c28 = *(ulonglong *)(param_1 + 8);
  cVar1 = FUN_141d4b580(local_c28 & 0xffffffff,0);
  if (local_c28._4_4_ != 0 || cVar1 == '\0') {
    pbVar2 = (byte *)FUN_141d4eb30(&local_c28);
    if (pbVar2 != (byte *)0x0) {
      if ((*pbVar2 & 1) == 0) {
        FUN_141d4eae0(pbVar2,local_c18);
        if (local_c18[0] == '$') {
          FUN_144ba54c0(local_18 ^ (ulonglong)auStack_c48);
          return;
        }
      }
      else {
        FUN_141d4f680(pbVar2,local_818);
        if (local_818[0] == '$') {
          FUN_144ba54c0(local_18 ^ (ulonglong)auStack_c48);
          return;
        }
      }
    }
  }
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_c48);
  return;
}

