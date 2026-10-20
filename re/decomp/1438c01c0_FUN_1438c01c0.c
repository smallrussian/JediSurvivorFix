// 1438c01c0  FUN_1438c01c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x0001438c02f2) */
/* WARNING: Removing unreachable block (ram,0x0001438c02d5) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_1438c01c0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined1 local_48 [8];
  undefined8 local_40;
  
  if ((1 < (byte)(*(byte *)(param_1 + 0x30) - 1)) && (*(byte *)(param_1 + 0x30) < 6)) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    uVar1 = FUN_141efa770();
    FUN_141f4a630(uVar1,
                  L"NewObject with empty name can\'t be used to create default subobjects (inside of UObject derived class constructor) as it produces inconsistent object names. Use ObjectInitializer.CreateDefaultSubobject<> instead."
                 );
    uVar2 = FUN_143bc55a0();
    FUN_141f48660(local_48,uVar2);
    local_40 = uVar1;
    uVar1 = FUN_141f5c3a0(local_48);
    *(undefined8 *)(param_1 + 0x28) = uVar1;
    FUN_1438a9050(param_1,param_2);
    if (2 < *(int *)(param_1 + 0x18)) {
      FUN_1438b49f0(param_1,2);
    }
    plVar3 = (longlong *)FUN_141aeba70(0xb0);
    plVar5 = (longlong *)0x0;
    if (plVar3 != (longlong *)0x0) {
      *plVar3 = (longlong)&PTR_FUN_1458a9e08;
      plVar3[2] = param_1;
      *(undefined1 *)(plVar3 + 3) = 0;
      InitializeCriticalSection(plVar3 + 4);
      SetCriticalSectionSpinCount(plVar3 + 4,4000);
      plVar3[10] = (longlong)_guard_check_icall;
      plVar3[0xc] = 0;
      FUN_140aa91b0();
      FUN_140aaa8c0();
      *(undefined4 *)(plVar3 + 0x12) = 0;
      plVar3[0x13] = 0;
      plVar3[0x14] = 0;
      plVar5 = plVar3;
    }
    plVar3 = *(longlong **)(param_1 + 0x50);
    plVar4 = plVar3;
    if ((plVar3 != plVar5) &&
       (*(longlong **)(param_1 + 0x50) = plVar5, plVar4 = plVar5, plVar3 != (longlong *)0x0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3,1);
      plVar4 = *(longlong **)(param_1 + 0x50);
    }
    LOCK();
    *(int *)(plVar4 + 0x12) = (int)plVar4[0x12] + 1;
    UNLOCK();
    plVar4[0x14] = 0;
    FUN_141c326f0(plVar4[0x13]);
    plVar4[0x13] = 0;
    FUN_1438ad9f0(plVar4 + 2);
    LOCK();
    *(int *)(plVar4 + 0x12) = (int)plVar4[0x12] + -1;
    UNLOCK();
    return *(undefined8 *)(param_1 + 0x28);
  }
  return 0;
}

