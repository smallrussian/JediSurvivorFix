// 1438b4c80  FUN_1438b4c80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4c80(longlong *param_1)

{
  longlong *plVar1;
  undefined2 *puVar2;
  longlong unaff_GS_OFFSET;
  float fVar3;
  float fVar4;
  undefined2 *local_28;
  int local_20;
  
  fVar3 = (float)(**(code **)(*param_1 + 0x98))();
  fVar4 = 10.0;
  if ((fVar3 < 10.0) || (fVar4 = 100.0, 100.0 <= fVar3)) {
    fVar3 = fVar4;
  }
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_146a645e8) {
    FUN_144ba5290(&DAT_146a645e8);
    if (DAT_146a645e8 == -1) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      DAT_146a645e0 =
           (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.ScreenPercentage",1);
      FUN_144ba5230(&DAT_146a645e8);
    }
  }
  plVar1 = DAT_146a645e0;
  FUN_141c13a40(&local_28,&DAT_145002718,(double)fVar3);
  puVar2 = &DAT_144d28840;
  if (local_20 != 0) {
    puVar2 = local_28;
  }
  (**(code **)(*plVar1 + 0x80))(plVar1,puVar2,0x1000000);
  if (local_28 != (undefined2 *)0x0) {
    FUN_141c537c0();
  }
  return;
}

