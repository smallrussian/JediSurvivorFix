// 1438b0150  FUN_1438b0150  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438b0150(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(param_1 + 0x30);
  puVar1 = puVar5 + *(int *)(param_1 + 0x38);
  while( true ) {
    if (puVar5 == puVar1) {
      return 0;
    }
    plVar2 = (longlong *)*puVar5;
    iVar4 = (**(code **)*plVar2)(plVar2);
    if ((param_2 <= iVar4) && (cVar3 = (**(code **)(*plVar2 + 8))(plVar2), cVar3 != '\0')) break;
    puVar5 = puVar5 + 1;
  }
  return 1;
}

