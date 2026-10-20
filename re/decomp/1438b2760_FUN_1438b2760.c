// 1438b2760  FUN_1438b2760  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b2760(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *local_78;
  int local_70;
  undefined1 local_68 [48];
  longlong local_38;
  longlong local_28;
  
  plVar1 = DAT_146a635f8;
  if (DAT_146a645ec != '\0') {
    return;
  }
  DAT_146a645ec = 1;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20,0);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4c80;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b2838:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b2838;
  }
  plVar1 = DAT_146a63610;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4e90;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b28d3:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b28d3;
  }
  plVar1 = DAT_146a63628;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4b40;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b296e:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b296e;
  }
  plVar1 = DAT_146a63640;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4df0;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b2a09:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b2a09;
  }
  plVar1 = DAT_146a63658;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4c30;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b2aa4:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b2aa4;
  }
  plVar1 = DAT_146a63670;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4e40;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b2b3f:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b2b3f;
  }
  plVar1 = DAT_146a63688;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4b90;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b2bda:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b2bda;
  }
  plVar1 = DAT_146a636a0;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4be0;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 == 0) {
LAB_1438b2c75:
    if (local_78 != (undefined8 *)0x0) {
      FUN_141c537c0(local_78);
    }
  }
  else if (local_78 != (undefined8 *)0x0) {
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
    goto LAB_1438b2c75;
  }
  plVar1 = DAT_146a636b8;
  local_78 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)FUN_141c60f60(0,0x20);
  local_70 = 2;
  local_78 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_144d28238;
    uVar3 = FUN_141c1ad70();
    puVar2[2] = uVar3;
    puVar2[3] = FUN_1438b4da0;
    *puVar2 = &PTR_FUN_144d2aed8;
  }
  (**(code **)(*plVar1 + 0xa8))(plVar1,&local_78);
  if (local_70 != 0) {
    if (local_78 == (undefined8 *)0x0) goto LAB_1438b2d45;
    (**(code **)*local_78)(local_78,0);
    if (local_78 != (undefined8 *)0x0) {
      local_78 = (undefined8 *)FUN_141c60f60(local_78,0,0);
    }
    local_70 = 0;
  }
  if (local_78 != (undefined8 *)0x0) {
    FUN_141c537c0(local_78);
  }
LAB_1438b2d45:
  uVar3 = FUN_1438a57e0(local_68);
  FUN_1438bc390(uVar3,0);
  if (local_28 != 0) {
    FUN_141c537c0();
  }
  if (local_38 != 0) {
    FUN_141c537c0();
  }
  uVar3 = FUN_1438a57e0(local_68);
  FUN_143567670(&DAT_146a637b0,uVar3);
  if (local_28 != 0) {
    FUN_141c537c0();
  }
  if (local_38 != 0) {
    FUN_141c537c0();
  }
  DAT_146a645dc = 0;
  return;
}

