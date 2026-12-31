// 1432dc6d0  AActor::ProcessEvent  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void AActor__ProcessEvent(longlong *param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  bool bVar4;
  
  cVar1 = DAT_1468dd977;
  if ((((*(uint *)(param_2 + 0xb0) & 0x400) != 0) || (*(int *)(param_2 + 0x68) != 0)) &&
     (((lVar3 = (**(code **)(*param_1 + 0x160))(), lVar3 != 0 &&
       ((cVar2 = FUN_143a2a970(), cVar2 != '\0' || (cVar1 != '\0')))) ||
      ((*(uint *)(param_1 + 1) >> 4 & 1) != 0)))) {
    LOCK();
    bVar4 = DAT_146913668 == 0;
    if (bVar4) {
      DAT_146913668 = 0;
    }
    UNLOCK();
    if (bVar4) {
      UObject__ProcessEvent(param_1,param_2,param_3);
    }
  }
  return;
}

