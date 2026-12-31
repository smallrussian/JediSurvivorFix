// 141c13bd0  FNamedTaskThread::ProcessTasksUntilQuit  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FNamedTaskThread__ProcessTasksUntilQuit(longlong param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar8 = (longlong)param_2 * 0x8c8;
  cVar1 = *(char *)(lVar8 + 0x8f0 + param_1);
  do {
    if (cVar1 != '\0') {
      return;
    }
    iVar2 = *(int *)(lVar8 + 0x8e8 + param_1);
    if (iVar2 == 0) {
      uVar7 = *(uint *)(param_1 + 0x10) & 0xff;
      uVar5 = 0xff;
      if (uVar7 != 0xff) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 6) && (param_2 == 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      while (*(int *)(lVar8 + 0x8e8 + param_1) == 0) {
        plVar6 = (longlong *)FUN_141c13190(param_1 + 0x38 + lVar8,0,param_3);
        if (plVar6 == (longlong *)0x0) {
          if (((bVar3) && (DAT_1468679f4 == 0)) &&
             (plVar6 = (longlong *)FUN_141c08f40(DAT_14686fdf0), plVar6 != (longlong *)0x0)) {
            DAT_14686fde8 = DAT_14686fde8 + 1;
            FUN_142dd4ab0(1);
            uVar4 = DAT_1468679f8;
            DAT_1468679f8 = 1;
            (**(code **)(*plVar6 + 0x18))
                      (plVar6,param_1 + 0x20,param_2 << 8 | *(uint *)(param_1 + 0x10));
            DAT_1468679f8 = uVar4;
            FUN_142dd4ab0(0);
          }
          else if ((param_3 == '\0') ||
                  (plVar6 = *(longlong **)(lVar8 + 0x8f8 + param_1),
                  (**(code **)(*plVar6 + 0x20))(plVar6,0xffffffff,0),
                  *(char *)(lVar8 + 0x8f1 + param_1) != '\0')) break;
        }
        else {
          (**(code **)(*plVar6 + 0x18))
                    (plVar6,param_1 + 0x20,param_2 << 8 | *(uint *)(param_1 + 0x10));
        }
        if (*(char *)(lVar8 + 0x8f0 + param_1) != '\0') break;
      }
    }
    else if (iVar2 == 1) {
      uVar7 = *(uint *)(param_1 + 0x10) & 0xff;
      uVar5 = 0xff;
      if (uVar7 != 0xff) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 6) && (param_2 == 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      while (*(int *)(lVar8 + 0x8e8 + param_1) == 1) {
        plVar6 = (longlong *)FUN_141c13190(param_1 + 0x38 + lVar8,0,param_3);
        if (plVar6 == (longlong *)0x0) {
          if (((bVar3) && (DAT_1468679f4 == 0)) &&
             (plVar6 = (longlong *)FUN_141c08f40(DAT_14686fdf0), plVar6 != (longlong *)0x0)) {
            DAT_14686fde8 = DAT_14686fde8 + 1;
            FUN_142dd4ab0(1);
            uVar4 = DAT_1468679f8;
            DAT_1468679f8 = 1;
            (**(code **)(*plVar6 + 0x18))
                      (plVar6,param_1 + 0x20,param_2 << 8 | *(uint *)(param_1 + 0x10));
            DAT_1468679f8 = uVar4;
            FUN_142dd4ab0(0);
          }
          else if ((param_3 == '\0') ||
                  (plVar6 = *(longlong **)(lVar8 + 0x8f8 + param_1),
                  (**(code **)(*plVar6 + 0x20))(plVar6,0xffffffff,0),
                  *(char *)(lVar8 + 0x8f1 + param_1) != '\0')) break;
        }
        else {
          (**(code **)(*plVar6 + 0x10))
                    (plVar6,param_1 + 0x20,param_2 << 8 | *(uint *)(param_1 + 0x10));
          FUN_141c14b30(param_1 + 0x490 + lVar8,plVar6,0);
        }
        if (*(char *)(lVar8 + 0x8f0 + param_1) != '\0') break;
      }
    }
    else if (iVar2 == 2) {
      uVar7 = *(uint *)(param_1 + 0x10) & 0xff;
      uVar5 = 0xff;
      if (uVar7 != 0xff) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 6) && (param_2 == 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      while (*(int *)(lVar8 + 0x8e8 + param_1) == 2) {
        plVar6 = (longlong *)FUN_141c13190(param_1 + 0x490 + lVar8,0,param_3);
        if (plVar6 == (longlong *)0x0) {
          if (((bVar3) && (DAT_1468679f4 == 0)) &&
             (plVar6 = (longlong *)FUN_141c08f40(DAT_14686fdf0), plVar6 != (longlong *)0x0)) {
            DAT_14686fde8 = DAT_14686fde8 + 1;
            FUN_142dd4ab0(1);
            uVar4 = DAT_1468679f8;
            DAT_1468679f8 = 1;
            (**(code **)(*plVar6 + 0x18))
                      (plVar6,param_1 + 0x20,param_2 << 8 | *(uint *)(param_1 + 0x10));
            DAT_1468679f8 = uVar4;
            FUN_142dd4ab0(0);
          }
          else if ((param_3 == '\0') ||
                  (plVar6 = *(longlong **)(lVar8 + 0x8f8 + param_1),
                  (**(code **)(*plVar6 + 0x20))(plVar6,0xffffffff,0),
                  *(char *)(lVar8 + 0x8f1 + param_1) != '\0')) break;
        }
        else {
          (**(code **)(*plVar6 + 0x18))
                    (plVar6,param_1 + 0x20,param_2 << 8 | *(uint *)(param_1 + 0x10));
        }
        if (*(char *)(lVar8 + 0x8f0 + param_1) != '\0') break;
      }
    }
    cVar1 = *(char *)(lVar8 + 0x8f0 + param_1);
  } while( true );
}

