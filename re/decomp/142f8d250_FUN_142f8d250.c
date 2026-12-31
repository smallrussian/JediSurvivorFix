// 142f8d250  FUN_142f8d250  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_142f8d250(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong alStack_48 [8];
  
  alStack_48[4] = 0;
  alStack_48[5] = 0;
  alStack_48[6] = 0;
  alStack_48[7] = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(*(longlong *)(param_2 + 0x80) + 0x20);
    FUN_141f3e020(param_2,alStack_48 + 4);
  }
  else {
    FUN_141f3dff0(param_2,*(undefined8 *)(param_2 + 0x18),alStack_48 + 4);
  }
  alStack_48[0] = 0;
  alStack_48[1] = 0;
  plVar2 = alStack_48 + 4;
  if (*(longlong **)(param_2 + 0x38) != (longlong *)0x0) {
    plVar2 = *(longlong **)(param_2 + 0x38);
  }
  alStack_48[2] = 0;
  alStack_48[3] = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(*(longlong *)(param_2 + 0x80) + 0x20);
    FUN_141f3e020(param_2,alStack_48);
  }
  else {
    FUN_141f3dff0(param_2,*(undefined8 *)(param_2 + 0x18),alStack_48);
  }
  plVar1 = alStack_48;
  if (*(longlong **)(param_2 + 0x38) != (longlong *)0x0) {
    plVar1 = *(longlong **)(param_2 + 0x38);
  }
  *(ulonglong *)(param_2 + 0x20) =
       (ulonglong)(*(longlong *)(param_2 + 0x20) != 0) + *(longlong *)(param_2 + 0x20);
  FUN_142f80650(plVar2,plVar1);
  if (alStack_48[2] != 0) {
    FUN_141c537c0();
  }
  if (alStack_48[0] != 0) {
    FUN_141c537c0();
  }
  if (alStack_48[6] != 0) {
    FUN_141c537c0();
  }
  if (alStack_48[4] != 0) {
    FUN_141c537c0();
  }
  return;
}

