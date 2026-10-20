// 1438b8dd0  FUN_1438b8dd0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b8dd0(longlong param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_141eff850();
  puVar4 = *(undefined8 **)(param_1 + 0x38);
  puVar1 = puVar4 + (longlong)*(int *)(param_1 + 0x40) * 5;
  if (puVar4 != puVar1) {
    puVar5 = puVar4 + 1;
    do {
      bVar2 = FUN_141d4b580(*(undefined4 *)puVar5,0);
      if ((bVar2 & *(int *)((longlong)puVar5 + 4) == 0) != 0) {
        cVar3 = FUN_141d4b580(*(undefined4 *)puVar4,0);
        if (*(int *)((longlong)puVar5 + -4) != 0 || cVar3 == '\0') {
          *puVar5 = *puVar4;
        }
      }
      puVar4 = puVar4 + 5;
      puVar5 = puVar5 + 5;
    } while (puVar4 != puVar1);
  }
  return;
}

