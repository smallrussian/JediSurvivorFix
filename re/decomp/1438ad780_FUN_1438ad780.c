// 1438ad780  FUN_1438ad780  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ad780(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  EnterCriticalSection(&DAT_146a64460);
  for (puVar2 = DAT_146a64798; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
    lVar1 = puVar2[2];
    (**(code **)**(undefined8 **)(lVar1 + 8))();
    *(undefined8 *)(lVar1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001438ad7df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(&DAT_146a64460);
  return;
}

