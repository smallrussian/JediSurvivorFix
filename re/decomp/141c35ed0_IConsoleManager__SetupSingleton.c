// 141c35ed0  IConsoleManager::SetupSingleton  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void IConsoleManager__SetupSingleton(void)

{
  longlong *plVar1;
  
  if (DAT_1468700b0 == (longlong *)0x0) {
    plVar1 = (longlong *)FUN_141aeba70(0xf8);
    if (plVar1 == (longlong *)0x0) {
      DAT_1468700b0 = plVar1;
      IConsoleManager__SetupSingleton();
    }
    else {
      *plVar1 = (longlong)&PTR_FUN_145327060;
      *(undefined4 *)((longlong)plVar1 + 0x34) = 0x80;
      plVar1[1] = 0;
      plVar1[2] = 0;
      plVar1[5] = 0;
      *(undefined4 *)(plVar1 + 6) = 0;
      *(undefined4 *)((longlong)plVar1 + 0x3c) = 0;
      plVar1[9] = 0;
      *(undefined4 *)(plVar1 + 10) = 0;
      *(undefined1 *)(plVar1 + 0xb) = 0;
      plVar1[0xc] = 0;
      plVar1[0xd] = 0;
      plVar1[0x10] = 0;
      *(undefined4 *)(plVar1 + 0x11) = 0;
      *(undefined4 *)((longlong)plVar1 + 0x94) = 0;
      plVar1[0x14] = 0;
      *(undefined4 *)(plVar1 + 0x15) = 0;
      plVar1[0x16] = 0;
      plVar1[0x17] = 0;
      plVar1[0x18] = 0;
      *(undefined4 *)(plVar1 + 7) = 0xffffffff;
      *(undefined4 *)((longlong)plVar1 + 0x8c) = 0x80;
      *(undefined4 *)(plVar1 + 0x12) = 0xffffffff;
      *(undefined1 *)(plVar1 + 0x19) = 1;
      InitializeCriticalSection(plVar1 + 0x1a);
      SetCriticalSectionSpinCount(plVar1 + 0x1a,4000);
      DAT_1468700b0 = plVar1;
    }
    if (*(code **)(*DAT_1468700b0 + 0x38) == FUN_141c31040) {
      FUN_141c31040();
    }
    else {
      (**(code **)(*DAT_1468700b0 + 0x38))
                (DAT_1468700b0,L"r.DumpingMovie",&DAT_1468dd98c,
                 L"Allows to dump each rendered frame to disk (slow fps, names MovieFrame..).\n<=0:off (default), <0:remains on, >0:remains on for n frames (n is the number specified)"
                 ,1);
    }
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
      return;
    }
  }
  return;
}

