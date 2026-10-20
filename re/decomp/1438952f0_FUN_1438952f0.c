// 1438952f0  FUN_1438952f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438952f0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  uint local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  lVar2 = (**(code **)(*param_1 + 0x160))();
  if ((*(byte *)(lVar2 + 0x130) & 0x40) == 0) {
    local_18 = CONCAT44(uStack_34,local_38) | 3;
    local_28[0] = local_48 & 0xffffff7f | 0x37f;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_143a36880(lVar2,local_28);
  }
  cVar1 = FUN_1438b3ff0(param_1 + 0x2b);
  if (cVar1 != '\0') {
    FUN_140a4f810(param_1 + 0x5a);
  }
  cVar1 = FUN_1438bf7f0(param_1 + 0x2b);
  if (cVar1 != '\0') {
    lVar3 = (**(code **)(*param_1 + 0x160))(param_1);
    if (*(longlong **)(lVar3 + 0x140) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x140) + 0x778))();
    }
  }
  cVar1 = FUN_1438bf7b0(param_1 + 0x2b);
  if (cVar1 != '\0') {
    FUN_1438bbdf0(lVar2,1);
  }
  return;
}

