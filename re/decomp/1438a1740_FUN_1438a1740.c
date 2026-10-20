// 1438a1740  FUN_1438a1740  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a1740(longlong param_1)

{
  undefined1 local_res8 [32];
  undefined4 local_28;
  undefined8 local_24;
  undefined4 local_1c;
  undefined8 local_18;
  undefined1 local_10;
  
  local_1c = 0x7f7fffff;
  local_28 = 0x1010104;
  local_24 = 0;
  local_18 = 4;
  local_10 = 0;
  (**(code **)(*DAT_146a132d8 + 0x30))(DAT_146a132d8,local_res8,&local_28);
  FUN_140d52ef0(param_1 + 0x10,local_res8);
  FUN_140d20b50(local_res8);
  return;
}

