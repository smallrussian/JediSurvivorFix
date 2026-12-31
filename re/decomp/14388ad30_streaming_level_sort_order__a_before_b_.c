// 14388ad30  streaming level sort order (a before b)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_14388ad30(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  
  uVar4 = *param_1;
  if (param_2 != uVar4) {
    if (param_3 != uVar4) {
      uVar4 = param_1[1];
      if (param_2 == uVar4) goto LAB_14388adde;
      if (param_3 != uVar4) {
        uVar1 = *(int *)(param_2 + 0x280) - *(int *)(param_3 + 0x280);
        if (uVar1 != 0) {
          return (ulonglong)(uVar1 >> 0x1f);
        }
        if (DAT_14650d348 != 0) {
          piVar2 = (int *)FUN_143878cf0(param_3,local_res8);
          piVar3 = (int *)FUN_143878cf0(param_2,local_res10);
          uVar1 = *piVar3 - *piVar2;
          if (uVar1 == 0) {
            uVar1 = piVar3[1] - piVar2[1];
          }
          return (ulonglong)(uVar1 >> 0x1f);
        }
        return (ulonglong)
               CONCAT31((int3)((uint)*(int *)(param_3 + 0x290) >> 8),
                        *(int *)(param_3 + 0x290) < *(int *)(param_2 + 0x290));
      }
    }
    return uVar4 & 0xffffffffffffff00;
  }
LAB_14388adde:
  return CONCAT71((int7)(uVar4 >> 8),1);
}

