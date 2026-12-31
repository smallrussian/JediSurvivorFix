// 140ffdbd0  FUN_140ffdbd0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_140ffdbd0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  
  if ((*(double *)(param_2 + 0xd8) < *(double *)(param_2 + 0xe0) ||
       *(double *)(param_2 + 0xd8) == *(double *)(param_2 + 0xe0)) &&
     (*(char *)(param_2 + 0xc0) == '\0')) {
    return 0;
  }
  if ((*(longlong *)(param_1 + 0x18) != 0) &&
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10), lVar2 != 0)) {
    if (*(longlong *)(param_1 + 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x10);
    }
    FUN_140ffecc0(param_2,auStack_18,lVar2,param_1 + 0x28,param_1 + 0x34,uVar3,
                  *(undefined1 *)(param_1 + 0x40),*(undefined1 *)(param_1 + 0x41),
                  *(undefined4 *)(param_1 + 0x44),*(undefined1 *)(param_1 + 0x58),
                  *(undefined8 *)(param_1 + 8));
    lVar2 = FUN_141f51800(auStack_18);
    if (lVar2 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x50) != 0) &&
       (plVar1 = *(longlong **)(param_1 + 0x48), plVar1 != (longlong *)0x0)) {
      (**(code **)(*plVar1 + 0x50))(plVar1,lVar2,uStack_10);
    }
  }
  return 1;
}

