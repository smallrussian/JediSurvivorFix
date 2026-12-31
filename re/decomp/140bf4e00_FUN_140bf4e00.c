// 140bf4e00  FUN_140bf4e00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FUN_140bf4e00(longlong *param_1,int *param_2,ulonglong param_3)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((int)param_1[1] != *(int *)((longlong)param_1 + 0x34)) {
    iVar4 = (int)(param_3 >> 4);
    uVar3 = 0x9e3779b9U - iVar4 ^ iVar4 << 8;
    uVar1 = -(uVar3 + iVar4) ^ uVar3 >> 0xd;
    uVar5 = (iVar4 - uVar3) - uVar1 ^ uVar1 >> 0xc;
    uVar3 = (uVar3 - uVar5) - uVar1 ^ uVar5 << 0x10;
    uVar1 = (uVar1 - uVar3) - uVar5 ^ uVar3 >> 5;
    uVar5 = (uVar5 - uVar3) - uVar1 ^ uVar1 >> 3;
    uVar3 = (uVar3 - uVar5) - uVar1 ^ uVar5 << 10;
    plVar2 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar2 = (longlong *)param_1[8];
    }
    iVar4 = *(int *)((longlong)plVar2 +
                    (((longlong)(int)((uVar1 - uVar3) - uVar5) ^ (ulonglong)(uVar3 >> 0xf)) &
                    (longlong)(int)param_1[9] - 1U) * 4);
    if (iVar4 != -1) {
      do {
        if (*(ulonglong *)((longlong)iVar4 * 0x20 + *param_1) == param_3) {
          *param_2 = iVar4;
          return param_2;
        }
        iVar4 = *(int *)((longlong)iVar4 * 0x20 + 0x18 + *param_1);
      } while (iVar4 != -1);
    }
  }
  *param_2 = -1;
  return param_2;
}

