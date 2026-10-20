// 1438b26a0  FUN_1438b26a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b26a0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 local_res8 [8];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined1 local_20;
  
  uVar3 = FUN_1439beaa0();
  cVar1 = *(char *)(param_1 + 0x18);
  uVar2 = FUN_143528900(0);
  uVar2 = FUN_140c6b2c0(uVar2);
  uVar2 = FUN_140b4ca80(uVar2);
  local_38 = FUN_1439bf290(uVar2,0);
  local_37 = cVar1 == '\0';
  local_30 = 0;
  local_2c = 0x7f7fffff;
  local_28 = 0;
  local_20 = 0;
  local_36 = local_37;
  local_35 = local_37;
  local_34 = uVar3;
  (**(code **)(*DAT_146a132d8 + 0x30))(DAT_146a132d8,local_res8,&local_38);
  FUN_140d52ef0(param_1 + 0x10,local_res8);
  FUN_140d20b50(local_res8);
  return;
}

