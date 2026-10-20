// 14389a6f0  FUN_14389a6f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a6f0(longlong param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if (*(int *)(param_1 + 0x3a8) != *(int *)(param_1 + 0x3d4)) {
    iVar4 = FUN_141d032c0(param_2,0xc);
    uVar7 = (longlong)*(int *)(param_1 + 1000) - 1;
    lVar6 = param_1 + 0x3d8;
    if (*(longlong *)(param_1 + 0x3e0) != 0) {
      lVar6 = *(longlong *)(param_1 + 0x3e0);
    }
    iVar4 = *(int *)(lVar6 + ((longlong)iVar4 & uVar7) * 4);
    if (iVar4 != -1) {
      lVar3 = *(longlong *)(param_1 + 0x3a0);
      while (((lVar5 = (longlong)iVar4, *param_2 != *(float *)(lVar3 + lVar5 * 0x14) ||
              (param_2[1] != *(float *)(lVar3 + 4 + lVar5 * 0x14))) ||
             (param_2[2] != *(float *)(lVar3 + 8 + lVar5 * 0x14)))) {
        iVar4 = *(int *)(lVar3 + 0xc + lVar5 * 0x14);
        if (iVar4 == -1) {
          return;
        }
      }
      if (*(int *)(param_1 + 0x3a8) != *(int *)(param_1 + 0x3d4)) {
        uVar7 = (longlong)*(int *)(lVar3 + 0x10 + lVar5 * 0x14) & uVar7;
        puVar1 = (undefined4 *)(lVar6 + uVar7 * 4);
        iVar2 = *(int *)(lVar6 + uVar7 * 4);
        while (iVar2 != -1) {
          if (iVar2 == iVar4) {
            *puVar1 = *(undefined4 *)(lVar3 + 0xc + lVar5 * 0x14);
            break;
          }
          lVar6 = (longlong)iVar2 * 5 + 3;
          puVar1 = (undefined4 *)(lVar3 + lVar6 * 4);
          iVar2 = *(int *)(lVar3 + lVar6 * 4);
        }
      }
      FUN_140ab91b0((longlong *)(param_1 + 0x3a0),iVar4,1);
    }
  }
  return;
}

