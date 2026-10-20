// 14388a920  FUN_14388a920  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388a920(undefined8 *param_1,longlong param_2,longlong *param_3,uint param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined8 local_res8;
  longlong local_res10;
  undefined4 local_res20 [2];
  ulonglong in_stack_ffffffffffffff58;
  longlong *in_stack_ffffffffffffff60;
  undefined4 *in_stack_ffffffffffffff68;
  longlong local_88;
  int local_80;
  longlong local_78;
  int local_70;
  int local_6c;
  longlong local_68 [6];
  
  local_res10 = param_2;
  FUN_140be3350(*param_1,local_res20,&local_res10,0);
  if (((int)param_4 < 2) && (*(char *)param_1[1] == '\0')) {
    return;
  }
  if (*(char *)param_1[2] == '\0') {
    plVar1 = (longlong *)param_1[3];
    iVar8 = (int)plVar1[1];
    *(int *)(plVar1 + 1) = iVar8 + 1;
    if (*(int *)((longlong)plVar1 + 0xc) < iVar8 + 1) {
      FUN_140a5bb30(plVar1,iVar8,1);
    }
    *(longlong *)(*plVar1 + (longlong)iVar8 * 8) = param_2;
  }
  lVar4 = *(longlong *)param_1[5];
  if (*(char *)(lVar4 + 0x94) == '\0') {
    fVar12 = *(float *)(lVar4 + 0xa4);
  }
  else {
    fVar12 = 1.0;
  }
  iVar8 = *(int *)param_1[4];
  lVar4 = (**(code **)(**(longlong **)(lVar4 + 0x58) + 0x18))
                    (*(longlong **)(lVar4 + 0x58),&local_res8);
  if ((float)(*(int *)(lVar4 + 4) + -0x78) <= (float)iVar8 * fVar12) {
    piVar2 = (int *)param_1[6];
    iVar8 = *(int *)param_1[4];
    if (*(int *)param_1[4] <= *piVar2) {
      iVar8 = *piVar2;
    }
    *piVar2 = iVar8;
    *(undefined4 *)param_1[4] = *(undefined4 *)param_1[7];
    *(int *)param_1[8] = *(int *)param_1[8] + 0x15e;
  }
  puVar11 = &DAT_145333c50;
  if (*(longlong *)param_1[9] != *param_3) {
    *(longlong *)param_1[9] = *param_3;
    FUN_141d55b60(param_3,&local_88);
    if (*param_3 == *(longlong *)(param_1[10] + 0x1e0)) {
      FUN_141c060e0(&local_88,&DAT_14589f310,3);
      *(undefined1 *)param_1[0xb] = 1;
    }
    FUN_141caa770(local_68,&DAT_145333c50);
    in_stack_ffffffffffffff58 = FUN_1439dc520();
    in_stack_ffffffffffffff68 = &DAT_145333b70;
    in_stack_ffffffffffffff60 = local_68;
    FUN_143a06020(*(undefined8 *)param_1[5]);
    *(int *)param_1[4] = *(int *)param_1[4] + 0xc;
    if (local_88 != 0) {
      FUN_141c537c0();
    }
  }
  lVar4 = FUN_1438aeb70(param_4);
  if (lVar4 != 0) {
    puVar11 = (undefined4 *)(lVar4 + 4);
  }
  local_res20[0] = *puVar11;
  uVar5 = FUN_143878cf0(param_2,&local_res8);
  FUN_141d55b60(uVar5,&local_78);
  iVar3 = local_70;
  iVar8 = 0;
  if (*(char *)(param_2 + 0x28b) != '\0') {
    iVar10 = local_70 + -1;
    if (local_70 < 1) {
      iVar10 = 0;
    }
    iVar7 = (local_70 < 1) + 1;
    local_70 = iVar7 + local_70;
    if (local_6c < local_70) {
      FUN_140a4ad40(&local_78,iVar3,iVar7 == 1);
    }
    *(undefined2 *)(local_78 + (longlong)iVar10 * 2) = 0x21;
    *(undefined2 *)(local_78 + 2 + (longlong)iVar10 * 2) = 0;
  }
  if (*(char *)param_1[0xc] != '\0') {
    FUN_14387ad10(param_2,&local_res8);
    uVar5 = FUN_141efa580();
    lVar4 = FUN_141f5d700(uVar5,0,local_res8,0,in_stack_ffffffffffffff58 & 0xffffffffffffff00,
                          (ulonglong)in_stack_ffffffffffffff60 & 0xffffffff00000000,
                          (ulonglong)in_stack_ffffffffffffff68 & 0xffffffff00000000);
    if (((lVar4 == 0) || (*(float *)(lVar4 + 0x2c) <= 0.0)) || (param_4 < 3)) {
      puVar6 = (undefined8 *)FUN_141d55b60(&local_res8,local_68);
      if (*(int *)(puVar6 + 1) == 0) {
        puVar9 = &DAT_144d28840;
      }
      else {
        puVar9 = (undefined2 *)*puVar6;
      }
      FUN_141d47ef0(&local_88,puVar9,1);
      fVar12 = (float)FUN_141dbecf0(&local_88);
      if (local_68[0] != 0) {
        FUN_141c537c0();
      }
      if (fVar12 < 0.0) goto LAB_14388ac91;
      FUN_141c13a40(&local_88,L" - %3i %%",(int)fVar12);
    }
    else {
      FUN_141c13a40(&local_88,L" - %4.1f sec",(double)*(float *)(lVar4 + 0x2c));
    }
    if (local_80 != 0) {
      iVar8 = local_80 + -1;
    }
    FUN_141c060e0(&local_78,local_88,iVar8);
    if (local_88 != 0) {
      FUN_141c537c0();
    }
  }
LAB_14388ac91:
  FUN_141caa770(local_68,local_res20);
  FUN_1439dc520();
  FUN_143a06020(*(undefined8 *)param_1[5]);
  *(int *)param_1[4] = *(int *)param_1[4] + 0xc;
  if (local_78 != 0) {
    FUN_141c537c0();
  }
  return;
}

