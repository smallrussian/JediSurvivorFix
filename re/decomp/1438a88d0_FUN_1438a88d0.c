// 1438a88d0  FUN_1438a88d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a88d0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  iVar4 = 0;
  if (0 < (int)param_1[1]) {
    lVar7 = 0;
    do {
      lVar2 = *(longlong *)(lVar7 + *param_1);
      if (lVar2 != 0) {
        lVar6 = 2;
        lVar5 = lVar2 + 0x1f28;
        do {
          plVar1 = (longlong *)(lVar5 + -0x10);
          lVar5 = lVar5 + -0x10;
          lVar6 = lVar6 + -1;
          if (*plVar1 != 0) {
            FUN_141c537c0();
          }
        } while (lVar6 != 0);
        FUN_140d52250(lVar2 + 0x1ef0);
        FUN_140d52250(lVar2 + 0x1ee8);
        FUN_140d52250(lVar2 + 0x1ed8);
        FUN_140d52250(lVar2 + 0x1ed0);
        FUN_140d52250(lVar2 + 0x1ec8);
        FUN_142681500(lVar2 + 0x15a0);
        if (*(char *)(lVar2 + 0x1584) != '\0') {
          *(undefined1 *)(lVar2 + 0x1584) = 0;
        }
        if (*(longlong *)(lVar2 + 0x1460) != 0) {
          FUN_141c537c0();
        }
        if (*(longlong *)(lVar2 + 0x13c0) != 0) {
          FUN_141c537c0();
        }
        if (*(char *)(lVar2 + 0x1350) != '\0') {
          *(undefined1 *)(lVar2 + 0x1350) = 0;
          *(undefined4 *)(lVar2 + 0x1348) = 0;
          if (*(longlong *)(lVar2 + 0x1340) != 0) {
            FUN_141c537c0();
          }
          FUN_140bce470(lVar2 + 0x1300);
        }
        *(undefined4 *)(lVar2 + 0x12f8) = 0;
        if (*(longlong *)(lVar2 + 0x12f0) != 0) {
          FUN_141c537c0();
        }
        FUN_140bce470(lVar2 + 0x12b0);
        if (*(char *)(lVar2 + 0xde0) != '\0') {
          *(undefined1 *)(lVar2 + 0xde0) = 0;
        }
        if (*(longlong *)(lVar2 + 0xd50) != 0) {
          FUN_141c537c0();
        }
        if (*(longlong *)(lVar2 + 0xcb0) != 0) {
          FUN_141c537c0();
        }
        FUN_142682f00(lVar2 + 0x670);
        FUN_142682f00(lVar2 + 0x50);
        lVar6 = 4;
        lVar5 = lVar2 + 0x38;
        do {
          lVar5 = lVar5 + -8;
          FUN_140d52250(lVar5);
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        FUN_140d52250(lVar2 + 0x10);
        thunk_FUN_141c537c0(lVar2,8000);
      }
      iVar4 = iVar4 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar4 < (int)param_1[1]);
  }
  puVar3 = (undefined8 *)param_1[0x1a];
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  FUN_140a4d680(param_1 + 0x14);
  if (param_1[0x10] != 0) {
    FUN_141c537c0();
  }
  if (param_1[8] != 0) {
    FUN_141c537c0();
  }
  if (*param_1 == 0) {
    return;
  }
  FUN_141c537c0();
  return;
}

