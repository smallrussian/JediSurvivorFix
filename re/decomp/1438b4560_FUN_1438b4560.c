// 1438b4560  FUN_1438b4560  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438b4560(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 local_res8 [8];
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_141d47ef0(local_res8,L"LogTelemetry",1);
    puVar3 = &DAT_144d28840;
    if (*(int *)(param_2 + 1) == 0) {
      puVar2 = &DAT_144d28840;
    }
    else {
      puVar2 = (undefined2 *)*param_2;
    }
    uVar1 = FUN_141d23170();
    FUN_141d01f60(uVar1,local_res8,5,puVar2);
    if (*(int *)(param_2 + 1) != 0) {
      puVar3 = (undefined2 *)*param_2;
    }
    FUN_141d02080(*(undefined8 *)(param_1 + 0x40),L"LogTelemetry: %s",puVar3);
    *(undefined1 *)(param_1 + 0x80) = 1;
    return 1;
  }
  return 0;
}

