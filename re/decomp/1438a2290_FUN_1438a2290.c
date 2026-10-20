// 1438a2290  FUN_1438a2290  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1438a2290(undefined8 *param_1)

{
  wchar_t *pwVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 local_res8 [8];
  longlong local_28;
  int local_20;
  int local_1c;
  
  FUN_1432c2a90();
  *(undefined4 *)(param_1 + 0x4c) = 0x461c4000;
  *param_1 = &PTR_FUN_1458a7558;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0x43fa0000;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0x461c4000;
  *(undefined4 *)((longlong)param_1 + 0x26c) = 0x43fa0000;
  *(undefined4 *)(param_1 + 0x4e) = 0x453b8000;
  FUN_142f7e6c0(param_1 + 0x4f);
  FUN_142f7e6c0(param_1 + 0x58);
  lVar9 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  uVar5 = (ulonglong)_tls_index;
  *(undefined4 *)(param_1 + 0x61) = 0;
  if (*(int *)(*(longlong *)(lVar9 + uVar5 * 8) + 0x498) < DAT_146a64570) {
    FUN_144ba5290(&DAT_146a64570);
    if (DAT_146a64570 == -1) {
      FUN_140accb60(&DAT_146a64520);
      DAT_146a64530 = 0;
      _DAT_146a64520 = &PTR_FUN_144d8c750;
      DAT_146a64540 = 2;
      DAT_146a64538 = L"/Engine/BasicShapes/Cube";
      FUN_140accb60(&DAT_146a64548);
      DAT_146a64558 = 0;
      _DAT_146a64548 = &PTR_FUN_144d8c750;
      DAT_146a64568 = 2;
      DAT_146a64560 = L"/Game/WorldInteracts/EventZones/M_loadPortal";
      FUN_144ba50f0(FUN_144c6abd0);
      FUN_144ba5230(&DAT_146a64570);
    }
  }
  puVar2 = (undefined8 *)FUN_141d47dc0(local_res8,&DAT_145343dc0,1);
  uVar4 = *puVar2;
  uVar3 = FUN_143bd7590();
  uVar4 = FUN_141ef6080(param_1,uVar4,uVar3,uVar3,1,0);
  param_1[0x62] = uVar4;
  local_28 = 0x408000003f800000;
  local_20 = 0x40800000;
  FUN_143490760(uVar4,&local_28);
  lVar9 = -1;
  if ((DAT_146a64530 == 0) && (DAT_146a64538 != (wchar_t *)0x0)) {
    FUN_141f4a930();
    pwVar1 = DAT_146a64538;
    local_20 = 0;
    local_1c = 0;
    local_28 = 0;
    if ((DAT_146a64538 != (wchar_t *)0x0) && (*DAT_146a64538 != L'\0')) {
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (DAT_146a64538[lVar8] != L'\0');
      iVar7 = (int)lVar8 + 1;
      iVar6 = 0;
      if (0 < iVar7) {
        FUN_140a4add0(&local_28,iVar7,0);
        iVar6 = local_20;
      }
      local_20 = iVar6 + iVar7;
      if (local_1c < local_20) {
        FUN_140a4ad40(&local_28,iVar6,iVar7 == 1);
      }
      FUN_141c2e2c0(local_28,pwVar1,(longlong)iVar7 * 2);
    }
    FUN_141f5f600(&local_28,1);
    DAT_146a64530 = FUN_1411fcca0(&local_28,DAT_146a64540);
    if ((DAT_146a64530 == 0) && ((DAT_146a64540 & 0x2002) == 0)) {
      FUN_141f4f7b0(DAT_146a64538,0);
    }
    DAT_146a64538 = (wchar_t *)0x0;
    if (local_28 != 0) {
      FUN_141c537c0(local_28,DAT_146a64530);
    }
  }
  (**(code **)(*(longlong *)param_1[0x62] + 0x910))((longlong *)param_1[0x62],DAT_146a64530);
  if ((DAT_146a64558 == 0) && (DAT_146a64560 != (wchar_t *)0x0)) {
    FUN_141f4a930();
    pwVar1 = DAT_146a64560;
    local_20 = 0;
    local_1c = 0;
    local_28 = 0;
    if ((DAT_146a64560 != (wchar_t *)0x0) && (*DAT_146a64560 != L'\0')) {
      do {
        lVar9 = lVar9 + 1;
      } while (DAT_146a64560[lVar9] != L'\0');
      iVar7 = (int)lVar9 + 1;
      iVar6 = 0;
      if (0 < iVar7) {
        FUN_140a4add0(&local_28,iVar7,0);
        iVar6 = local_20;
      }
      local_20 = iVar7 + iVar6;
      if (local_1c < local_20) {
        FUN_140a4ad40(&local_28,iVar6,iVar7 == 1);
      }
      FUN_141c2e2c0(local_28,pwVar1,(longlong)iVar7 * 2);
    }
    FUN_141f5f600(&local_28,1);
    DAT_146a64558 = FUN_1411fc9e0(&local_28,DAT_146a64568);
    if ((DAT_146a64558 == 0) && ((DAT_146a64568 & 0x2002) == 0)) {
      FUN_141f4f7b0(DAT_146a64560);
    }
    DAT_146a64560 = (wchar_t *)0x0;
    if (local_28 != 0) {
      FUN_141c537c0();
    }
  }
  (**(code **)(*(longlong *)param_1[0x62] + 0x598))((longlong *)param_1[0x62],0,DAT_146a64558);
  (**(code **)(*(longlong *)param_1[0x62] + 0x520))((longlong *)param_1[0x62],0);
  (**(code **)(*(longlong *)param_1[0x62] + 0x668))((longlong *)param_1[0x62],DAT_146a43b18,1);
  FUN_14348e260(param_1[0x62],0);
  FUN_14341db20(param_1[0x62],0);
  FUN_14348ec80(param_1[0x62],1);
  FUN_1432e1390(param_1,param_1[0x62]);
  return param_1;
}

