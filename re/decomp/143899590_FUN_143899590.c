// 143899590  FUN_143899590  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143899590(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  longlong local_res8;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  longlong local_88;
  int local_80;
  longlong local_78 [2];
  longlong local_68 [6];
  longlong local_38;
  
  param_1[0x3c] = param_2;
  lVar2 = (**(code **)(*param_1 + 0x160))();
  plVar1 = *(longlong **)(lVar2 + 0x148);
  if (plVar1 != (longlong *)0x0) {
    uVar3 = FUN_141d47ef0(&local_res10,L"StreamingArea",1);
    uVar3 = FUN_142f88c60(local_res18,uVar3,0);
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    FUN_142f7f8b0(local_68,uVar3);
    uVar3 = (**(code **)(*plVar1 + 0x738))(plVar1);
    FUN_142f82e50(uVar3,local_68 + 4,local_68);
    if (local_68[2] != 0) {
      FUN_141c537c0();
    }
    if (local_68[0] != 0) {
      FUN_141c537c0();
    }
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    FUN_142f7ee80(local_68,local_68 + 4);
    (**(code **)(*plVar1 + 0x730))(plVar1,local_68,0,1);
    puVar4 = (undefined8 *)FUN_141d55b60(param_1 + 0x3c,local_68);
    puVar6 = &DAT_144d28840;
    if (*(int *)(puVar4 + 1) == 0) {
      puVar7 = &DAT_144d28840;
    }
    else {
      puVar7 = (undefined2 *)*puVar4;
    }
    uVar3 = FUN_143878cf0(param_1[0x20],&local_res10);
    puVar4 = (undefined8 *)FUN_141d55b60(uVar3,local_78);
    if (*(int *)(puVar4 + 1) != 0) {
      puVar6 = (undefined2 *)*puVar4;
    }
    FUN_141c13a40(&local_88,L"StreamingArea.%s.%s",puVar6,puVar7);
    if (local_78[0] != 0) {
      FUN_141c537c0();
    }
    if (local_68[0] != 0) {
      FUN_141c537c0();
    }
    iVar5 = local_80 + -1;
    if (local_80 == 0) {
      iVar5 = 0;
    }
    puVar4 = (undefined8 *)FUN_141d47d30(local_res18,iVar5,local_88,1);
    local_res10 = *puVar4;
    FUN_142f88c60(&local_res8,&local_res10,0);
    if (local_res8 != DAT_146a321d0) {
      local_68[0] = 0;
      local_68[1] = 0;
      local_68[2] = 0;
      local_68[3] = 0;
      FUN_142f7f8b0(local_68,&local_res8);
      (**(code **)(*plVar1 + 0x728))(plVar1,local_68,0,1);
    }
    if (local_88 != 0) {
      FUN_141c537c0();
    }
    if (local_38 != 0) {
      FUN_141c537c0();
    }
    if (local_68[4] != 0) {
      FUN_141c537c0();
    }
  }
  return;
}

