// 1438bfbf0  FUN_1438bfbf0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bfbf0(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  float fVar4;
  undefined1 auStack_6e8 [32];
  undefined8 local_6c8;
  undefined4 local_6c0;
  undefined1 local_6b8 [1624];
  longlong local_60;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_6e8;
  uVar2 = FUN_1438a4b20(local_6b8);
  FUN_141041d00(param_1 + 0x2b4,uVar2);
  if (local_60 != 0) {
    FUN_141c537c0();
  }
  *(undefined4 *)((longlong)param_1 + 0x18d4) = 0;
  if (*DAT_146a641d0 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x17f4) = 0;
  }
  if (*DAT_146a641e8 == 0) {
    *(undefined4 *)(param_1 + 0x340) = 0;
  }
  if (*DAT_146a64218 == 0) {
    *(undefined4 *)(param_1 + 0x325) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x192c) = 0x3f800000;
    if (*DAT_146a64260 != 0) {
      lVar3 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
      if (*(int *)(lVar3 + 0x498) < DAT_1467afd70) {
        FUN_144ba5290(&DAT_1467afd70);
        if (DAT_1467afd70 == -1) {
          DAT_1467afd6c = 1.442695;
          FUN_144ba5230(&DAT_1467afd70);
        }
      }
      fVar4 = *(float *)((longlong)param_1 + 0x192c);
      *(float *)(param_1 + 0x325) = DAT_1467afd6c * -0.18232158;
      if (*(int *)(lVar3 + 0x498) < DAT_1467afd70) {
        FUN_144ba5290(&DAT_1467afd70);
        if (DAT_1467afd70 == -1) {
          DAT_1467afd6c = 1.442695;
          FUN_144ba5230(&DAT_1467afd70);
        }
      }
      fVar4 = (float)logf(fVar4 * 0.8333333);
      *(float *)((longlong)param_1 + 0x192c) = fVar4 * DAT_1467afd6c;
    }
  }
  else if (*DAT_146a64230 < 3) {
    *(char *)((longlong)param_1 + 0x15c5) = (char)*DAT_146a64230;
  }
  if (*DAT_146a64278 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x1ab4) = 0;
  }
  if (*DAT_146a64290 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x1944) = 0;
  }
  if (*DAT_146a64200 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x1a04) = 0;
  }
  plVar1 = *(longlong **)(DAT_146a6b6c8 + 0xb68);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 200))(plVar1,param_1 + 0x2b4,*(undefined4 *)((longlong)param_1 + 0x1224))
    ;
  }
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  }
  if ((*param_1 != 0) && (plVar1 = *(longlong **)(*param_1 + 0x20), plVar1 != (longlong *)0x0)) {
    lVar3 = (**(code **)(*plVar1 + 0x398))();
    if (lVar3 != 0) {
      local_6c0 = *(undefined4 *)(param_2 + 1);
      local_6c8 = *param_2;
      FUN_143a2a5e0(lVar3,&local_6c8,param_1);
    }
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_6e8);
  return;
}

