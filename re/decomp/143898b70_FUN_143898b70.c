// 143898b70  FUN_143898b70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143898b70(longlong param_1,int param_2,char param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(param_1 + 200);
  uVar7 = (ulonglong)(int)uVar1;
  uVar5 = uVar1;
  if (param_3 != '\0') {
    if (uVar1 < 9) {
      uVar5 = 8;
    }
    else {
      if (*(int *)(param_1 + 0xcc) == 0) {
        uVar2 = 4;
        if (4 < uVar7) {
          uVar2 = uVar7;
        }
      }
      else {
        uVar2 = (uVar7 * 3 >> 3) + 0x10 + uVar7;
      }
      uVar7 = FUN_141c60ae0(uVar2 * 0x18,0);
      uVar5 = (uint)(uVar7 / 0x18);
      if ((int)uVar5 < (int)uVar1) {
        uVar5 = 0x7fffffff;
      }
    }
  }
  *(uint *)(param_1 + 0xcc) = uVar5;
  lVar4 = *(longlong *)(param_1 + 0xc0);
  if (uVar5 < 9) {
    if (lVar4 == 0) {
      return;
    }
    memmove(param_1,lVar4,(longlong)param_2 * 0x18);
    lVar4 = *(longlong *)(param_1 + 0xc0);
    if (lVar4 == 0) {
      return;
    }
    lVar6 = 0;
  }
  else {
    if (lVar4 == 0) {
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = FUN_141c60f60(0,(longlong)(int)uVar5 * 0x18,0);
        *(undefined8 *)(param_1 + 0xc0) = uVar3;
      }
      memmove(uVar3,param_1,(longlong)param_2 * 0x18);
      return;
    }
    lVar6 = (longlong)(int)uVar5 * 0x18;
  }
  uVar3 = FUN_141c60f60(lVar4,lVar6,0);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  return;
}

