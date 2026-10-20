// 143892920  FUN_143892920  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_143892920(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  ulonglong in_RAX;
  longlong *plVar2;
  longlong lVar3;
  longlong local_88 [9];
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if (param_2 != 0) {
    local_88[0] = 0;
    local_88[1] = 0;
    in_RAX = FUN_143878d10(param_1,local_88);
    if ((((char)in_RAX != '\0') && (in_RAX = *(ulonglong *)(param_2 + 0x30), in_RAX != 0)) &&
       (*(longlong *)(in_RAX + 0x90) != 0)) {
      plVar2 = (longlong *)URsStreamingManager__Get_World_();
      local_88[4] = 0;
      local_88[5] = 0;
      local_88[2] = 0;
      local_88[3] = 0;
      lVar3 = FUN_14387d170(local_88,local_88 + 4,local_88 + 2);
      if (lVar3 == 0) {
        lVar3 = (**(code **)(*plVar2 + 0x3e0))(plVar2,local_88 + 4,local_88 + 2);
      }
      if (local_88[2] != 0) {
        FUN_141c537c0();
      }
      if (local_88[4] != 0) {
        FUN_141c537c0();
      }
      local_88[6] = 0;
      local_88[7] = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0xc;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_88[8] = lVar3;
      local_2c = param_4;
      bVar1 = FUN_1438927e0(plVar2,local_88 + 6);
      if (local_88[0] != 0) {
        FUN_141c537c0();
      }
      return (ulonglong)bVar1;
    }
    if (local_88[0] != 0) {
      in_RAX = FUN_141c537c0();
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

