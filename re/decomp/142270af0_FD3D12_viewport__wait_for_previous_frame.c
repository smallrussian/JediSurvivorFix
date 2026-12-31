// 142270af0  FD3D12 viewport: wait for previous frame  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142270af0(longlong param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  int aiStackX_8 [2];
  
  FUN_140d52e20(*(longlong *)(param_1 + 0x130) + 0x4e8,0);
  cVar1 = FUN_14226ec90(param_2,param_4);
  if (cVar1 != '\0') {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                0x498) < DAT_146926a78) {
      FUN_144ba5290(&DAT_146926a78);
      if (DAT_146926a78 == -1) {
        if (DAT_1468700b0 == (longlong *)0x0) {
          IConsoleManager__SetupSingleton();
        }
        plVar3 = (longlong *)
                 (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.FinishCurrentFrame",1);
        lVar4 = 0;
        if (plVar3 != (longlong *)0x0) {
          lVar4 = (**(code **)(*plVar3 + 0x58))(plVar3);
        }
        DAT_146926a70 = lVar4;
        FUN_144ba5230(&DAT_146926a78);
      }
    }
    plVar3 = (longlong *)(param_2 + 0xd8);
    if (*(int *)(DAT_146926a70 + 4) == 0) {
      FUN_142273c40(plVar3,*(undefined8 *)(param_2 + 0x150));
      uVar2 = (**(code **)(*plVar3 + 0x10))(plVar3,0);
      *(undefined8 *)(param_2 + 0x150) = uVar2;
    }
    else {
      uVar2 = (**(code **)(*plVar3 + 0x10))(plVar3,0);
      *(undefined8 *)(param_2 + 0x150) = uVar2;
      FUN_142273c40(plVar3,uVar2);
    }
  }
  if (DAT_1464ddc4a != '\0') {
    FUN_142273c40(param_2 + 0xd8,*(undefined8 *)(param_2 + 0x150));
    QueryPerformanceCounter(aiStackX_8);
    _DAT_1464ddc50 = aiStackX_8[0] - _DAT_1464ddc4c;
    DAT_1464ddc4a = '\0';
  }
  return;
}

