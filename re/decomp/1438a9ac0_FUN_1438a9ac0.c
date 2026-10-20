// 1438a9ac0  FUN_1438a9ac0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a9ac0(void)

{
  undefined8 uVar1;
  undefined1 local_res8 [32];
  
  if (DAT_146a64574 == '\0') {
    uVar1 = FUN_141f530c0();
    FUN_140a4cdf0(uVar1,local_res8,FUN_1438b8fb0);
    uVar1 = FUN_141f53050();
    FUN_140a4cdf0(uVar1,local_res8,FUN_1438c39f0);
    DAT_146a64574 = '\x01';
  }
  return;
}

