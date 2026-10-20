// 14388c3d0  FUN_14388c3d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_14388c3d0(longlong *param_1,ulonglong param_2,char param_3)

{
  longlong *plVar1;
  char cVar2;
  ulonglong *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 local_res20 [8];
  
  if (param_3 != '\0') {
    cVar2 = FUN_141d4b580(param_2 & 0xffffffff,0);
    if (cVar2 == '\0' || (int)(param_2 >> 0x20) != 0) {
      plVar5 = (longlong *)param_1[5];
      plVar1 = plVar5 + (int)param_1[6];
      for (; plVar5 != plVar1; plVar5 = plVar5 + 1) {
        puVar3 = (ulonglong *)FUN_143878cf0(*plVar5,local_res20);
        if (*puVar3 == param_2) {
          lVar4 = *plVar5;
          goto LAB_14388c43d;
        }
      }
    }
    lVar4 = 0;
LAB_14388c43d:
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  if (((param_1[0x20] != 0) && (lVar4 = *(longlong *)(param_1[0x20] + 0x28), lVar4 != 0)) &&
     (lVar4 = FUN_1438885c0(lVar4,param_2), lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014388c49d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar4 = (**(code **)(*param_1 + 0x350))(param_1,lVar4);
    return lVar4;
  }
  return 0;
}

