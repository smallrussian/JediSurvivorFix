// 1438a71f0  FUN_1438a71f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438a71f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  FUN_142719010();
  plVar1 = *(longlong **)(param_2 + 0xd0);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0xd0) = uVar2;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0xc) < 0) {
    TArray<8_byte>__ResizeTo(param_1,0,0);
  }
  return param_1;
}

