// 143890140  FUN_143890140  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143890140(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  FUN_142dce7f0();
  FUN_141c08420(param_1[3],0xff);
  if (param_1[3] != 0) {
    LOCK();
    piVar1 = (int *)(param_1[3] + 0x48);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_141c14e60();
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = &PTR_FUN_14589fa30;
  if (param_1[5] != 0) {
    LOCK();
    piVar1 = (int *)(param_1[5] + 0x48);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_141c14e60();
    }
  }
  *param_1 = &PTR_FUN_144d28888;
  puVar3 = (undefined4 *)FUN_141c09800();
  plVar4 = (longlong *)TlsGetValue(*puVar3);
  plVar6 = (longlong *)0x0;
  if (plVar4 == (longlong *)0x0) {
    plVar5 = (longlong *)FUN_141aeba70(0x18);
    plVar4 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      *plVar5 = 0;
      plVar5[1] = 0;
      *(undefined4 *)(plVar5 + 2) = 0;
      plVar4 = plVar5;
    }
    TlsSetValue(*puVar3,plVar4);
  }
  if ((int)plVar4[2] < 0x20) {
    plVar6 = (longlong *)plVar4[1];
  }
  else {
    if (*plVar4 != 0) {
      FUN_140a5b0b0(puVar3 + 2);
    }
    *plVar4 = plVar4[1];
    plVar4[1] = 0;
    *(undefined4 *)(plVar4 + 2) = 0;
  }
  *param_1 = plVar6;
  *(int *)(plVar4 + 2) = (int)plVar4[2] + 1;
  plVar4[1] = (longlong)param_1;
  return;
}

