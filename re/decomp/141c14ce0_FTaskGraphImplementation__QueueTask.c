// 141c14ce0  FTaskGraphImplementation::QueueTask  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FTaskGraphImplementation__QueueTask
               (longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar4 = 0xff;
  if ((param_3 & 0xff) != 0xff) {
    uVar4 = param_3 & 0xff;
  }
  if (uVar4 == 0xff) {
    cVar3 = FUN_141c36c90();
    if (cVar3 == '\0') {
      cVar3 = FUN_141c5e940();
      if ((cVar3 == '\0') || (DAT_1464b4cb8 == '\0')) {
        param_3 = 5;
        goto LAB_141c14d3c;
      }
    }
    uVar6 = (ulonglong)(*(int *)(param_2 + 8) >> 9 & 7);
    uVar4 = *(int *)(param_2 + 8) >> 0xc & 3;
    if (uVar4 == 2) {
      if ((*(char *)(param_1 + 0x811) == '\0') || (DAT_1464b4ca4 == 0)) {
        uVar6 = 0;
        uVar4 = 0;
      }
    }
    else if ((uVar4 == 1) && ((*(char *)(param_1 + 0x810) == '\0' || (DAT_1464b4ca8 == 0)))) {
      uVar4 = 0;
      uVar6 = 3;
    }
    iVar5 = FUN_141c14b30((ulonglong)uVar4 * 0x458 + 0x830 + param_1,param_2,(&DAT_1464b4cc8)[uVar6]
                         );
    if (-1 < iVar5) {
      (**(code **)(**(longlong **)
                     (*(longlong *)
                       (param_1 + 8 +
                       (longlong)
                       (int)(iVar5 + uVar4 * *(int *)(param_1 + 0x80c) + *(int *)(param_1 + 0x804))
                       * 0x18) + 0x38) + 0x10))();
    }
  }
  else {
LAB_141c14d3c:
    uVar4 = 0xff;
    if ((param_4 & 0xff) != 0xff) {
      uVar4 = param_4 & 0xff;
    }
    if (uVar4 == 0xff) {
      uVar4 = FUN_141c09730(param_1);
    }
    uVar6 = 0xff;
    if ((param_3 & 0xff) != 0xff) {
      uVar6 = (ulonglong)(param_3 & 0xff);
    }
    plVar1 = *(longlong **)(param_1 + 8 + uVar6 * 0x18);
    lVar2 = *plVar1;
    uVar7 = 0xff;
    if ((uVar4 & 0xff) != 0xff) {
      uVar7 = uVar4 & 0xff;
    }
    if ((uint)uVar6 == uVar7) {
      (**(code **)(lVar2 + 0x50))();
    }
    else {
      (**(code **)(lVar2 + 0x60))(plVar1,(int)param_3 >> 8 & 1,param_2);
    }
  }
  return;
}

