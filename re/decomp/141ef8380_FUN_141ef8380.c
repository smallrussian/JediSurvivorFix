// 141ef8380  FUN_141ef8380  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141ef8380(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ushort *puVar3;
  ulonglong uVar4;
  undefined1 auStack_858 [32];
  ushort local_838 [1040];
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_858;
  uVar1 = FUN_141d55d20(param_2,local_838,0x40b);
  uVar4 = (ulonglong)uVar1;
  if (uVar1 != 0) {
    puVar3 = local_838;
    do {
      *puVar3 = (-(ushort)(*puVar3 - 0x41 < 0x1a) & 0x20) + *puVar3;
      uVar4 = uVar4 - 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 != 0);
  }
  uVar2 = FUN_141c4bef0(local_838,uVar1 * 2);
  *param_1 = uVar2;
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_858);
  return;
}

