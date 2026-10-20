// 143893030  FUN_143893030  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893030(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong local_res8;
  longlong local_res10;
  
  iVar3 = (int)param_1[0x18];
  *(int *)(param_1 + 0x18) = iVar3 + 1;
  local_res10 = param_2;
  if (*(int *)((longlong)param_1 + 0xc4) < iVar3 + 1) {
    FUN_140a5bb30(param_1 + 0x17,iVar3,1);
  }
  *(longlong *)(param_1[0x17] + (longlong)iVar3 * 8) = param_2;
  TArray<8_byte>__AddUnique(param_1 + 0x11,&local_res10);
  lVar4 = (**(code **)(*param_1 + 0x160))(param_1);
  cVar2 = FUN_143a37dc0(lVar4);
  if (cVar2 != '\0') {
    if (*(int *)(param_2 + 0x128) == 1) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(longlong *)(param_2 + 0x38);
    }
    plVar8 = (longlong *)(lVar4 + 0x188);
    plVar1 = (longlong *)*plVar8;
    lVar6 = (longlong)*(int *)(lVar4 + 400);
    for (plVar5 = plVar1; plVar5 != plVar1 + lVar6; plVar5 = plVar5 + 1) {
      if (*plVar5 == lVar7) {
        if ((int)((longlong)plVar5 - (longlong)plVar1 >> 3) != -1) goto LAB_143893126;
        break;
      }
    }
    iVar3 = *(int *)(lVar4 + 400) + 1;
    *(int *)(lVar4 + 400) = iVar3;
    if (*(int *)(lVar4 + 0x194) < iVar3) {
      FUN_140a5bb30(plVar8,lVar6,CONCAT71((int7)((ulonglong)plVar1 >> 8),1));
    }
    *(longlong *)(lVar6 * 8 + *plVar8) = lVar7;
  }
LAB_143893126:
  local_res8 = *(longlong *)(param_2 + 0x28);
  if (*(char *)(local_res8 + 200) != '\0') {
    FUN_140c0f010(param_1 + 0x4d,&local_res10,&local_res8,0);
  }
  return;
}

