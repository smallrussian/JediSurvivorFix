// 1439e6d70  FUN_1439e6d70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1439e6d70(void)

{
  undefined8 uVar1;
  undefined1 auStackX_8 [32];
  code *pcStack_18;
  undefined1 *puStack_10;
  
  puStack_10 = auStackX_8;
  auStackX_8[0] = 0;
  pcStack_18 = FUN_1439d1a60;
  uVar1 = FUN_143be5ee0();
  FUN_141f4ff20(uVar1,&pcStack_18,1,0x10,0);
  return;
}

