// 1438a2fa0  FUN_1438a2fa0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438a2fa0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  ulonglong uVar5;
  
  FUN_1438a1ca0(param_1,0);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x34) = 2;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 2;
  *(undefined4 *)(param_1 + 0x6c) = 2;
  *(undefined4 *)(param_1 + 0x8c) = 2;
  *(undefined4 *)(param_1 + 0xac) = 2;
  *(undefined4 *)(param_1 + 0xc4) = 2;
  *(undefined4 *)(param_1 + 0x108) = param_2;
  cVar2 = FUN_141ceb5e0();
  lVar1 = DAT_146a63810;
  if (cVar2 != '\0') {
    if (DAT_1468dd9e8 != '\0') {
      iVar4 = GetCurrentThreadId();
      uVar5 = (ulonglong)(iVar4 != DAT_1468dd9d8);
    }
    if (0 < *(int *)(lVar1 + uVar5 * 4)) {
      uVar3 = 1;
      goto LAB_1438a30a4;
    }
  }
  uVar3 = 0;
LAB_1438a30a4:
  *(undefined1 *)(param_1 + 0x10c) = uVar3;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 2;
  return param_1;
}

