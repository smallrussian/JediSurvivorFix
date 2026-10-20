// 1438876e0  FUN_1438876e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438876e0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  longlong local_18 [2];
  
  if ((int)param_1[2] < 2) {
    if (param_1[0xc] != 0) {
      uVar4 = FUN_1418db6c0(param_1[0xc],local_res8);
      plVar3 = (longlong *)FUN_141d55b60(uVar4,local_18);
      plVar1 = param_1 + 5;
      if (plVar1 != plVar3) {
        if (*plVar1 != 0) {
          FUN_141c537c0();
        }
        *plVar1 = *plVar3;
        *plVar3 = 0;
        *(int *)(param_1 + 6) = (int)plVar3[1];
        *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)plVar3 + 0xc);
        plVar3[1] = 0;
      }
      if (local_18[0] != 0) {
        FUN_141c537c0();
      }
      local_18[0] = 0;
      local_18[1] = 0;
      cVar2 = FUN_141dafd00(plVar1,param_1 + 1,local_18);
      if (local_18[0] != 0) {
        FUN_141c537c0();
      }
      if (cVar2 == '\0') goto LAB_14388785f;
      uVar4 = FUN_141d22050(local_18,param_1 + 1);
      FUN_140a4e170(param_1 + 3,uVar4);
      if (local_18[0] != 0) {
        FUN_141c537c0();
      }
    }
LAB_14388777e:
    uVar4 = 1;
  }
  else {
    cVar2 = FUN_141dafa20(param_1 + 1,param_1 + 5,0);
    if (cVar2 != '\0') {
      plVar3 = (longlong *)FUN_141d22050(local_18,param_1 + 1);
      plVar1 = param_1 + 3;
      if (plVar1 != plVar3) {
        if (*plVar1 != 0) {
          FUN_141c537c0();
        }
        *plVar1 = *plVar3;
        *plVar3 = 0;
        *(int *)(param_1 + 4) = (int)plVar3[1];
        *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)plVar3 + 0xc);
        plVar3[1] = 0;
      }
      if (local_18[0] != 0) {
        FUN_141c537c0();
      }
      cVar2 = (**(code **)(*param_1 + 0x20))(param_1);
      if (cVar2 != '\0') goto LAB_14388777e;
    }
LAB_14388785f:
    uVar4 = 0;
  }
  return uVar4;
}

