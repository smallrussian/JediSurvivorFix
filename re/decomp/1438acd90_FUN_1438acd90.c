// 1438acd90  FUN_1438acd90  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_1438acd90(longlong param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_48 [8];
  longlong local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_2 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x70);
    if (lVar2 == 0) {
      lVar2 = FUN_141f3c0b0(param_1 + 0x58);
      *(longlong *)(param_1 + 0x70) = lVar2;
      if (lVar2 == 0) {
        lVar2 = FUN_143b9de50();
      }
    }
    bVar1 = FUN_141d4b580(0,0);
    if ((bVar1 & 1) != 0) {
      FUN_141f4a630(param_2,
                    L"NewObject with empty name can\'t be used to create default subobjects (inside of UObject derived class constructor) as it produces inconsistent object names. Use ObjectInitializer.CreateDefaultSubobject<> instead."
                   );
    }
    FUN_141f48660(local_48,lVar2);
    local_18 = 0;
    uStack_10 = 0;
    local_38 = 0;
    local_30 = 0;
    local_20 = 0;
    local_28 = 0;
    local_40 = param_2;
    plVar3 = (longlong *)FUN_141f5c3a0(local_48);
    (**(code **)(*plVar3 + 0x270))(plVar3);
    return plVar3;
  }
  return (longlong *)0x0;
}

