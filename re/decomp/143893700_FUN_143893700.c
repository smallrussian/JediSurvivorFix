// 143893700  FUN_143893700  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893700(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_res8;
  longlong local_res10;
  
  if (*(int *)(param_2 + 0x128) == 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(param_2 + 0x38);
  }
  local_res10 = param_2;
  if (param_2 == param_1[0x20]) {
    (**(code **)(*param_1 + 0x3a0))();
  }
  if (param_2 == param_1[0x1f]) {
    (**(code **)(*param_1 + 0x3c0))(param_1);
  }
  lVar5 = (**(code **)(*param_1 + 0x160))(param_1);
  if (lVar5 != 0) {
    FUN_143a3da00(lVar5,uVar7);
  }
  FUN_141f48cd0(&local_res8,uVar7);
  plVar1 = param_1 + 0x1d;
  lVar5 = *plVar1;
  lVar3 = param_1[0x1e];
  lVar6 = lVar5;
  do {
    if (lVar6 == lVar5 + (longlong)(int)lVar3 * 8) {
LAB_1438937c8:
      iVar2 = (int)param_1[0x1e];
      *(int *)(param_1 + 0x1e) = iVar2 + 1;
      if (*(int *)((longlong)param_1 + 0xf4) < iVar2 + 1) {
        FUN_140a5bb30(plVar1,iVar2,1);
      }
      *(undefined8 *)(*plVar1 + (longlong)iVar2 * 8) = local_res8;
LAB_1438937f0:
      FUN_140af0580(param_1 + 0x19,&local_res10);
      return;
    }
    cVar4 = FUN_140a9aad0(lVar6,&local_res8);
    if (cVar4 != '\0') {
      if ((int)(lVar6 - lVar5 >> 3) != -1) goto LAB_1438937f0;
      goto LAB_1438937c8;
    }
    lVar6 = lVar6 + 8;
  } while( true );
}

