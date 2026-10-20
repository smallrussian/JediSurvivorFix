// 1438a7f80  FUN_1438a7f80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a7f80(undefined8 *param_1)

{
  undefined8 local_res8 [4];
  
  FUN_14287f2c0();
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = &PTR_FUN_1458a83a0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_141d47ef0(local_res8,L"RsTelemetry2Settings",1);
  param_1[6] = local_res8[0];
  return param_1;
}

