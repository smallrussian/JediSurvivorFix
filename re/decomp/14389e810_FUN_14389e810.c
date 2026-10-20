// 14389e810  FUN_14389e810  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e810(undefined8 *param_1,double param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  
  plVar2 = (longlong *)(**(code **)(*(longlong *)param_1[2] + 0x288))();
  if (*(int *)(param_1 + 0x23) == 5) {
    if (DAT_146a630c0 != (code *)0x0) {
      (*DAT_146a630c0)(param_1,0);
    }
    *(undefined4 *)(param_1 + 0x23) = 0;
    if (DAT_146a63068 != (code *)0x0) {
      (*DAT_146a63068)(param_1,5);
    }
    param_1[0x24] = 0;
    cVar1 = (**(code **)(*plVar2 + 0x2c8))(plVar2,*param_1);
    if ((cVar1 == '\0') && (lVar3 = FUN_14387aa70(param_1[2],DAT_146a62a40,0,0), lVar3 == 0)) {
      uVar5 = (ulonglong)*(int *)(param_1 + 0x1f);
      if (*(int *)(param_1 + 0x1f) == 6) {
        return;
      }
      if (*(code **)(&DAT_146a62ea0 + uVar5 * 8) != (code *)0x0) {
        (**(code **)(&DAT_146a62ea0 + uVar5 * 8))(param_1,6);
      }
      *(undefined4 *)(param_1 + 0x1f) = 6;
      pcVar4 = DAT_146a62e60;
    }
    else {
      uVar5 = (ulonglong)*(int *)(param_1 + 0x1f);
      if (*(int *)(param_1 + 0x1f) == 7) {
        return;
      }
      if (*(code **)(&DAT_146a62ea0 + uVar5 * 8) != (code *)0x0) {
        (**(code **)(&DAT_146a62ea0 + uVar5 * 8))(param_1,7);
      }
      *(undefined4 *)(param_1 + 0x1f) = 7;
      pcVar4 = DAT_146a62e68;
    }
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,uVar5 & 0xffffffff);
    }
    param_1[0x20] = 0;
  }
  else {
    param_1[0x24] = param_2 + (double)param_1[0x24];
    if (*(code **)(&DAT_146a630c8 + (longlong)*(int *)(param_1 + 0x23) * 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014389e98f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_146a630c8 + (longlong)*(int *)(param_1 + 0x23) * 8))
                (param_1,SUB84(param_2,0));
      return;
    }
  }
  return;
}

