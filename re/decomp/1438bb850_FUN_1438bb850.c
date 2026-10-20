// 1438bb850  FUN_1438bb850  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bb850(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined1 param_7,undefined1 param_8,
                  undefined1 param_9,undefined1 param_10,undefined8 *param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                  undefined8 param_17,undefined4 param_18,byte param_19,undefined1 param_20,
                  undefined1 param_21)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auStack_3c8 [32];
  undefined8 *local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined1 local_390;
  undefined1 local_388;
  undefined1 local_380;
  undefined1 local_378;
  undefined1 local_370;
  undefined1 local_368;
  undefined4 local_360;
  undefined4 local_358;
  undefined4 local_350;
  undefined4 local_348;
  undefined1 local_340;
  undefined8 local_338;
  undefined1 local_330;
  undefined8 *local_328;
  undefined4 local_320;
  undefined4 local_318;
  undefined4 local_310;
  undefined4 local_308;
  undefined4 local_300;
  undefined8 local_2f8;
  undefined4 local_2f0;
  uint local_2e8;
  undefined1 local_2e0;
  undefined1 local_2d8;
  undefined1 local_2d0;
  undefined1 local_2c8;
  undefined1 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [640];
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_3c8;
  local_2b8 = *param_4;
  plVar1 = (longlong *)(param_1 + 8);
  local_2a8 = *param_11;
  uStack_2a0 = param_11[1];
  local_2b0 = *(undefined4 *)(param_4 + 1);
  local_2c0 = 0;
  local_2c8 = 0;
  local_2d0 = 0;
  local_2d8 = param_21;
  local_2e0 = param_20;
  local_2e8 = (uint)param_19;
  local_2f0 = param_18;
  local_328 = &local_2a8;
  local_2f8 = param_17;
  local_300 = param_16;
  local_308 = param_15;
  local_310 = param_14;
  local_318 = param_13;
  local_320 = param_12;
  local_330 = 1;
  local_338 = 0;
  local_340 = param_10;
  local_348 = 0xffffffff;
  local_350 = 0xffffffff;
  local_358 = 0x3f800000;
  local_360 = 3;
  local_368 = param_9;
  local_370 = param_8;
  local_378 = 0;
  local_380 = 0;
  local_388 = 0;
  local_390 = param_7;
  local_398 = param_6;
  local_3a0 = param_5;
  local_3a8 = param_4;
  uVar2 = FUN_140d816b0(local_298,param_12,param_3,&local_2b8);
  FUN_143535650(plVar1,uVar2);
  (**(code **)(*plVar1 + 0x28))(plVar1);
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_3c8);
  return;
}

