// 1438bb750  FUN_1438bb750  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bb750(undefined8 *param_1)

{
  undefined8 uVar1;
  code *local_48 [2];
  undefined8 local_38;
  undefined **local_28;
  undefined8 local_20;
  
  *(undefined1 *)(param_1 + 6) = 1;
  if (*(int *)(param_1 + 2) == 0) {
    *(undefined1 *)(param_1 + 6) = 4;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)((longlong)param_1 + 100) < 0) {
    FUN_140af4e90(param_1 + 0xb,0,0);
  }
  FUN_1433a0510(param_1 + 0xb,*param_1,*(int *)(param_1 + 2) * 2,*(undefined4 *)(param_1 + 3),
                *(undefined4 *)((longlong)param_1 + 0x1c));
  FUN_141dc22f0(param_1[5] + 0x300,2);
  uVar1 = FUN_141dc5490(param_1[5] + 0x300,(longlong)*(int *)(param_1 + 0xc));
  memcpy(uVar1,param_1[0xb],(longlong)*(int *)(param_1 + 0xc));
  FUN_141dc92f0(param_1[5] + 0x300);
  local_20 = param_1[5];
  local_38 = 0;
  local_28 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_144d384a0;
  local_48[0] = FUN_1438ab8b0;
  FUN_141c06380(5,local_48);
  *(undefined1 *)(param_1 + 6) = 3;
  return;
}

