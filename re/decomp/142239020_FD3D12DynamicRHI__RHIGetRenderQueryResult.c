// 142239020  FD3D12DynamicRHI::RHIGetRenderQueryResult  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_142239020(undefined8 param_1,longlong param_2,ulonglong *param_3,undefined1 param_4)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  *param_3 = 0;
  lVar3 = 0;
  if ((param_2 != 0) && (lVar3 = param_2, param_2 == -0x20)) {
    lVar3 = 0;
  }
  if ((*(int *)(lVar3 + 0x34) == -1) || ((*(byte *)(lVar3 + 0x40) & 2) == 0)) {
    return 0;
  }
  if ((*(byte *)(lVar3 + 0x40) & 1) == 0) {
    cVar1 = FUN_142234890(*(undefined8 *)(lVar3 + 0x18),lVar3,param_4);
    if (cVar1 == '\0') {
      return 0;
    }
    *(byte *)(lVar3 + 0x40) = *(byte *)(lVar3 + 0x40) | 1;
  }
  if (*(int *)(lVar3 + 0x3c) == 2) {
    uVar2 = DAT_146a05fb8 / 1000000;
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    uVar2 = *(ulonglong *)(lVar3 + 0x28) / uVar2;
    uVar4 = *param_3;
    if (*param_3 <= uVar2) {
      uVar4 = uVar2;
    }
    *param_3 = uVar4;
    return 1;
  }
  uVar2 = *param_3;
  if (*param_3 <= *(ulonglong *)(lVar3 + 0x28)) {
    uVar2 = *(ulonglong *)(lVar3 + 0x28);
  }
  *param_3 = uVar2;
  return 1;
}

