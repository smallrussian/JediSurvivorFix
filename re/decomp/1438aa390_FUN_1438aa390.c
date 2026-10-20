// 1438aa390  FUN_1438aa390  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa390(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  EnterCriticalSection(&DAT_146a64460);
  for (puVar2 = DAT_146a64798; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
    lVar1 = puVar2[2];
    plVar3 = (longlong *)FUN_143551b70();
    uVar4 = (**(code **)(*plVar3 + 0x78))(plVar3);
    *(undefined8 *)(lVar1 + 8) = uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0001438aa3e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(&DAT_146a64460);
  return;
}

