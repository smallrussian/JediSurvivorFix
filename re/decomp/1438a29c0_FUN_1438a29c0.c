// 1438a29c0  FUN_1438a29c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438a29c0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uStack_14;
  
  FUN_1438a4b20();
  *(undefined4 *)(param_1 + 0x734) = 8;
  *(undefined8 *)(param_1 + 0x728) = 0;
  *(undefined8 *)(param_1 + 0x910) = 0;
  *(undefined8 *)(param_1 + 0x918) = 0;
  *(undefined4 *)(param_1 + 0x730) = 0;
  *(undefined8 *)(param_1 + 0x7b8) = 0;
  *(undefined4 *)(param_1 + 0x7c0) = 0;
  *(undefined4 *)(param_1 + 0x7c4) = 8;
  *(undefined8 *)(param_1 + 0x848) = 0;
  *(undefined4 *)(param_1 + 0x850) = 0;
  *(undefined4 *)(param_1 + 0x854) = 8;
  *(undefined8 *)(param_1 + 0x868) = 0;
  *(undefined8 *)(param_1 + 0x870) = 0;
  *(undefined8 *)(param_1 + 0x878) = 0;
  *(undefined8 *)(param_1 + 0x880) = 0;
  *(undefined8 *)(param_1 + 0x888) = 0;
  *(undefined8 *)(param_1 + 0x890) = 0;
  *(undefined8 *)(param_1 + 0x898) = 0;
  *(undefined8 *)(param_1 + 0x8a0) = 0;
  *(undefined1 *)(param_1 + 0x8a8) = 0;
  *(undefined8 *)(param_1 + 0x8b0) = 0;
  *(undefined8 *)(param_1 + 0x8b8) = 0;
  *(undefined8 *)(param_1 + 0x8c0) = 0;
  *(undefined8 *)(param_1 + 0x8c8) = 0;
  *(undefined8 *)(param_1 + 0x8e0) = 0;
  *(undefined4 *)(param_1 + 0x8e8) = 0;
  *(undefined4 *)(param_1 + 0x8ec) = 0x80;
  *(undefined4 *)(param_1 + 0x8f0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8f4) = 0;
  *(undefined8 *)(param_1 + 0x900) = 0;
  *(undefined4 *)(param_1 + 0x908) = 0;
  FUN_140af4e90((undefined8 *)(param_1 + 0x910),0x2800,0);
  if (*(int *)(param_1 + 0x734) < 8) {
    FUN_140af4a60(param_1 + 0x668,8,0);
  }
  lVar4 = param_1 + 0x738;
  if (*(int *)(param_1 + 0x7c4) < 8) {
    FUN_140af48e0(lVar4,8);
  }
  if (*(int *)(param_1 + 0x854) < 8) {
    FUN_140af48e0(param_1 + 0x7c8,8);
  }
  *(undefined8 *)(param_1 + 0x858) = 0;
  *(undefined8 *)(param_1 + 0x860) = 0;
  iVar3 = *(int *)(param_1 + 0x7c4);
  *(undefined4 *)(param_1 + 0x7c0) = 0;
  if (iVar3 < 0) {
    FUN_140af48e0(lVar4,0,0);
    iVar3 = *(int *)(param_1 + 0x7c4);
  }
  iVar2 = *(int *)(param_1 + 0x7c0);
  *(int *)(param_1 + 0x7c0) = iVar2 + 1;
  if (iVar3 < iVar2 + 1) {
    FUN_140af3fa0(lVar4,iVar2,1);
  }
  if (*(longlong *)(param_1 + 0x7b8) != 0) {
    lVar4 = *(longlong *)(param_1 + 0x7b8);
  }
  puVar1 = (undefined8 *)(lVar4 + (longlong)iVar2 * 0x10);
  *puVar1 = CONCAT44(uStack_14,0x3f800000);
  puVar1[1] = 0;
  return param_1;
}

