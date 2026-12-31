// 1436494c0  ULevel::IncrementalUpdateComponents  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436494c0(longlong *param_1,int param_2,char param_3,longlong param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 local_res8 [8];
  
  iVar6 = (int)param_1[0x40];
  uVar14 = 0;
  if (iVar6 == 0) {
    if (((int)param_1[0x1a] != 0) && (uVar7 = uVar14, uVar13 = uVar14, 0 < (int)param_1[0x1a])) {
      do {
        if ((*(longlong *)(uVar7 + param_1[0x19]) != 0) &&
           ((*(byte *)(*(longlong *)(uVar7 + param_1[0x19]) + 0x108) & 1) != 0)) {
          FUN_143421250();
          FUN_1436ae1b0(*(undefined8 *)(param_1[0x19] + uVar7));
        }
        uVar11 = (int)uVar13 + 1;
        uVar7 = uVar7 + 8;
        uVar13 = (ulonglong)uVar11;
      } while ((int)uVar11 < (int)param_1[0x1a]);
    }
    lVar10 = param_1[0x18];
    if (*(int *)(lVar10 + 0xf8) != 0) {
      FUN_142df44b0(lVar10 + 0xd8);
      lVar10 = param_1[0x18];
    }
    if (2 < *(uint *)(lVar10 + 0x19c)) {
      FUN_142df44b0(lVar10 + 0x120);
      FUN_142df44b0(param_1[0x18] + 0x1a8);
    }
    uVar7 = uVar14;
    uVar13 = uVar14;
    if (0 < (int)param_1[0x1a]) {
      do {
        if (*(longlong *)(uVar7 + param_1[0x19]) != 0) {
          FUN_1436b0150();
        }
        uVar11 = (int)uVar13 + 1;
        uVar7 = uVar7 + 8;
        uVar13 = (ulonglong)uVar11;
      } while ((int)uVar11 < (int)param_1[0x1a]);
      uVar7 = uVar14;
      uVar13 = uVar14;
      if (0 < (int)param_1[0x1a]) {
        do {
          if (*(longlong *)(uVar13 + param_1[0x19]) != 0) {
            FUN_14341b140(*(longlong *)(uVar13 + param_1[0x19]),param_1[0x17],0);
          }
          uVar11 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar11;
          uVar13 = uVar13 + 8;
        } while ((int)uVar11 < (int)param_1[0x1a]);
      }
    }
    *(undefined1 *)(param_1[0x18] + 0x252) = 1;
    FUN_143650e00(param_1 + 0x13,param_1);
    iVar6 = (int)param_1[0x40];
  }
  if (iVar6 < (int)param_1[0x14]) {
    do {
      plVar1 = *(longlong **)(param_1[0x13] + (longlong)iVar6 * 8);
      if (plVar1 == (longlong *)0x0) {
LAB_1436496de:
        *(int *)(param_1 + 0x40) = (int)param_1[0x40] + 1;
        *(undefined1 *)((longlong)param_1 + 0x1fe) = 0;
        puVar8 = (undefined8 *)FUN_141d47ef0(local_res8,L"ComponentsRegistered",1);
        bVar4 = false;
        DAT_14650e304 = DAT_14650e304 + 1;
        uVar2 = *puVar8;
        lVar10 = (longlong)(DAT_14650e2f8 + -1);
        if (-1 < DAT_14650e2f8 + -1) {
          lVar12 = lVar10 << 4;
          do {
            if (((*(int *)(lVar12 + 8 + DAT_14650e2f0) == 0) ||
                (plVar3 = *(longlong **)(lVar12 + DAT_14650e2f0), plVar3 == (longlong *)0x0)) ||
               (cVar5 = (**(code **)(*plVar3 + 0x50))(plVar3,param_1,plVar1,uVar2), cVar5 == '\0'))
            {
              bVar4 = true;
            }
            lVar12 = lVar12 + -0x10;
            lVar10 = lVar10 + -1;
          } while (-1 < lVar10);
        }
        iVar6 = DAT_14650e2f8;
        DAT_14650e304 = DAT_14650e304 + -1;
        if ((bVar4) && (DAT_14650e304 < 1)) {
          uVar7 = uVar14;
          uVar13 = uVar14;
          if (0 < DAT_14650e2f8) {
            do {
              if (((*(int *)(uVar13 + 8 + DAT_14650e2f0) == 0) ||
                  (*(longlong **)(uVar13 + DAT_14650e2f0) == (longlong *)0x0)) ||
                 (cVar5 = (**(code **)(**(longlong **)(uVar13 + DAT_14650e2f0) + 0x28))(),
                 cVar5 != '\0')) {
                FUN_140a5b6e0(&DAT_14650e2f0,uVar7,1,1);
              }
              else {
                uVar7 = (ulonglong)((int)uVar7 + 1);
                uVar13 = uVar13 + 0x10;
              }
            } while ((int)uVar7 < DAT_14650e2f8);
          }
          _DAT_14650e300 = DAT_14650e2f8 * 2;
          if (_DAT_14650e300 < 3) {
            _DAT_14650e300 = 2;
          }
          if ((_DAT_14650e300 < iVar6) && (DAT_14650e2fc != DAT_14650e2f8)) {
            FUN_140a5c200(&DAT_14650e2f0,DAT_14650e2f8,1);
          }
        }
      }
      else {
        uVar11 = *(uint *)((longlong)plVar1 + 0xc);
        uVar7 = uVar14;
        if ((int)uVar11 < DAT_146915e84) {
          uVar9 = uVar11 & 0xffff;
          if ((int)uVar11 < 0) {
            uVar11 = uVar11 + 0xffff;
            uVar9 = uVar9 - 0x10000;
          }
          uVar7 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar11 >> 0x10) * 8) +
                  (longlong)(int)uVar9 * 0x18;
        }
        if ((*(uint *)(uVar7 + 8) >> 0x1d & 1) != 0) goto LAB_1436496de;
        if (*(char *)((longlong)param_1 + 0x1fe) == '\0') {
          (**(code **)(*plVar1 + 0x510))(plVar1);
          *(undefined1 *)((longlong)param_1 + 0x1fe) = 1;
        }
        cVar5 = FUN_1432d6290(plVar1,param_2,param_4);
        if (cVar5 != '\0') goto LAB_1436496de;
      }
    } while ((param_2 == 0) && (iVar6 = (int)param_1[0x40], iVar6 < (int)param_1[0x14]));
  }
  if ((int)param_1[0x14] <= (int)param_1[0x40]) {
    *(byte *)((longlong)param_1 + 0x1fc) = *(byte *)((longlong)param_1 + 0x1fc) | 2;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)((longlong)param_1 + 0x1fe) = 0;
    if ((param_3 != '\0') && (cVar5 = FUN_141f55710(param_1,0x30), cVar5 == '\0')) {
      if (param_4 != 0) {
        FUN_14341a570(param_4);
      }
      uVar7 = uVar14;
      if (0 < (int)param_1[0x14]) {
        do {
          plVar1 = *(longlong **)(uVar14 + param_1[0x13]);
          if ((plVar1 != (longlong *)0x0) && (cVar5 = FUN_1432d74d0(plVar1), cVar5 == '\0')) {
            (**(code **)(*plVar1 + 0x580))(plVar1);
          }
          uVar11 = (int)uVar7 + 1;
          uVar14 = uVar14 + 8;
          uVar7 = (ulonglong)uVar11;
        } while ((int)uVar11 < (int)param_1[0x14]);
      }
      *(byte *)((longlong)param_1 + 0x1fd) = *(byte *)((longlong)param_1 + 0x1fd) | 0x40;
    }
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  return;
}

