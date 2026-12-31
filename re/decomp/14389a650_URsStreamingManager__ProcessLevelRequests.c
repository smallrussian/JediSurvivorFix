// 14389a650  URsStreamingManager::ProcessLevelRequests  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a650(longlong param_1)

{
  undefined1 local_res8;
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = *(undefined8 *)(param_1 + 0xf8);
  local_10 = *(undefined8 *)(param_1 + 0x100);
  FUN_143888ef0(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30),local_res8,&local_18
               );
  return;
}

