// 1438b4ee0  FUN_1438b4ee0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4ee0(longlong param_1,undefined8 param_2,char param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined2 *puVar4;
  wchar_t *pwVar5;
  longlong unaff_GS_OFFSET;
  undefined8 local_res10;
  longlong local_28 [2];
  longlong local_18 [2];
  
  local_res10 = param_2;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_146a645c0) {
    FUN_144ba5290(&DAT_146a645c0);
    if (DAT_146a645c0 == -1) {
      FUN_140a4add0(&DAT_146a645b0,0xd);
      iVar2 = DAT_146a645b8;
      DAT_146a645b8 = DAT_146a645b8 + 0xd;
      if (DAT_146a645bc < DAT_146a645b8) {
        FUN_140a4ad40(&DAT_146a645b0,iVar2,0);
      }
      FUN_141c2e2c0(DAT_146a645b0,L"WorldChanged",0x1a);
      FUN_144ba50f0(&LAB_144c6b0b0);
      FUN_144ba5230(&DAT_146a645c0);
    }
  }
  plVar3 = (longlong *)FUN_141d55b60(&local_res10,local_18);
  plVar1 = (longlong *)(param_1 + 0x68);
  if (plVar1 != plVar3) {
    if (*plVar1 != 0) {
      FUN_141c537c0();
    }
    *plVar1 = *plVar3;
    *plVar3 = 0;
    *(int *)(param_1 + 0x70) = (int)plVar3[1];
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)((longlong)plVar3 + 0xc);
    plVar3[1] = 0;
  }
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    puVar4 = &DAT_144d28840;
  }
  else {
    puVar4 = (undefined2 *)*plVar1;
  }
  pwVar5 = L"FALSE";
  if (param_3 != '\0') {
    pwVar5 = L"TRUE";
  }
  FUN_141c13a40(local_28,L"_LevelName=%s;!IsRestart=%s;",puVar4,pwVar5);
  FUN_1438b4610(param_1,&DAT_146a645b0,local_28);
  if (local_28[0] != 0) {
    FUN_141c537c0();
  }
  return;
}

