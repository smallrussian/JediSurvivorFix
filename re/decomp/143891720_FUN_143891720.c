// 143891720  FUN_143891720  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143891720(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 local_res10;
  
  local_res10 = param_2;
  cVar2 = FUN_141d4b580(param_2 & 0xffffffff,0);
  if (cVar2 != '\0' && local_res10._4_4_ == 0) {
    return 0;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  puVar1 = puVar4 + *(int *)(param_1 + 0x30);
  while( true ) {
    if (puVar4 == puVar1) {
      return 0;
    }
    puVar3 = (ulonglong *)FUN_14387ad10(*puVar4,&local_res10);
    if (*puVar3 == param_2) break;
    puVar4 = puVar4 + 1;
  }
  return *puVar4;
}

