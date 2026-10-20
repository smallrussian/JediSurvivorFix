// 1438bf820  FUN_1438bf820  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bf820(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_146a645a8) {
    FUN_144ba5290(&DAT_146a645a8);
    if (DAT_146a645a8 == -1) {
      FUN_140a4add0(&DAT_146a64598,8);
      iVar2 = DAT_146a645a0;
      DAT_146a645a0 = DAT_146a645a0 + 8;
      if (DAT_146a645a4 < DAT_146a645a0) {
        FUN_140a4ad40(&DAT_146a64598,iVar2,0);
      }
      FUN_141c2e2c0(DAT_146a64598,L"EndPlay",0x10);
      FUN_144ba50f0(&LAB_144c6ac40);
      FUN_144ba5230(&DAT_146a645a8);
    }
  }
  FUN_1438b4610(param_1,&DAT_146a64598,0);
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x20))();
    puVar1 = *(undefined8 **)(param_1 + 0x40);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x38);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  plVar3 = (longlong *)FUN_143ba1a30();
  lVar4 = plVar3[0x24];
  if (lVar4 == 0) {
    (**(code **)(*plVar3 + 0x3a0))(plVar3);
    lVar4 = plVar3[0x24];
  }
  if (*(char *)(lVar4 + 0x3a) != '\0') {
    FUN_1438c3680(param_1);
  }
  return;
}

