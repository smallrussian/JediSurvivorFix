// 14389dda0  FUN_14389dda0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389dda0(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *local_28;
  int local_20;
  
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  puVar4 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = *(int *)(*(longlong *)(param_1 + 8) + 0x108);
  lVar5 = (longlong)local_20;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x100);
  if (local_20 != 0) {
    FUN_140af3a70(&local_28,local_20,0);
    puVar4 = local_28;
    memcpy(local_28,uVar1,lVar5 << 3);
    if (0 < local_20) {
      lVar5 = (longlong)local_20;
      for (puVar3 = puVar4; puVar3 != puVar4 + lVar5; puVar3 = puVar3 + 1) {
        cVar2 = (**(code **)(*(longlong *)*puVar3 + 0x270))((longlong *)*puVar3,param_2,0);
        if (cVar2 == '\0') goto LAB_14389de5b;
      }
    }
  }
  FUN_14388c530(param_1 + 0x118);
LAB_14389de5b:
  if (puVar4 != (undefined8 *)0x0) {
    FUN_141c537c0(puVar4);
  }
  return;
}

