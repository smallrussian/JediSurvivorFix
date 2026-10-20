// 1438bb570  FUN_1438bb570  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bb570(longlong *param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  iVar9 = (int)param_1[2];
  *(undefined1 *)(param_1 + 6) = 1;
  if (iVar9 != 0) {
    iVar11 = 0;
    if (0 < iVar9) {
      lVar7 = 0;
      do {
        sVar1 = *(short *)(lVar7 + *param_1);
        if (sVar1 < -0x7ffb) {
          sVar4 = -0x7ffb;
        }
        else {
          sVar4 = 0x7ffb;
          if (sVar1 < 0x7ffb) {
            sVar4 = sVar1;
          }
        }
        *(short *)(lVar7 + *param_1) = sVar4;
        iVar11 = iVar11 + 1;
        iVar9 = (int)param_1[2];
        lVar7 = lVar7 + 2;
      } while (iVar11 < iVar9);
    }
    FUN_1433a0510(param_1 + 0xb,*param_1,iVar9 * 2,(int)param_1[3],
                  *(undefined4 *)((longlong)param_1 + 0x1c));
    if ((int)param_1[0xc] != 0) {
      *(undefined1 *)(param_1 + 6) = 2;
      uVar5 = FUN_141c53bd0();
      plVar6 = (longlong *)FUN_141c58e60(uVar5);
      if ((int)param_1[8] == 0) {
        puVar8 = &DAT_144d28840;
      }
      else {
        puVar8 = (undefined2 *)param_1[7];
      }
      plVar6 = (longlong *)(**(code **)(*plVar6 + 0xe8))(plVar6,puVar8,0,0);
      if (plVar6 != (longlong *)0x0) {
        iVar9 = 0;
        fVar12 = (float)(int)param_1[0xc] / (float)*(int *)((longlong)param_1 + 0x6c);
        iVar11 = -((int)ROUND(-0.5 - (fVar12 + fVar12)) >> 1);
        if (0 < iVar11) {
          do {
            iVar2 = *(int *)((longlong)param_1 + 0x6c);
            iVar10 = (int)param_1[0xc] - iVar2 * iVar9;
            if (iVar2 <= iVar10) {
              iVar10 = iVar2;
            }
            cVar3 = (**(code **)(*plVar6 + 0x28))
                              (plVar6,(longlong)(iVar2 * iVar9) + param_1[0xb],(longlong)iVar10);
            if (cVar3 == '\0') {
              *(undefined4 *)(param_1 + 0xc) = 0;
              if (*(int *)((longlong)param_1 + 100) < 0) {
                FUN_140af4e90(param_1 + 0xb,0,0);
              }
              (**(code **)*plVar6)(plVar6,1);
              *(undefined1 *)(param_1 + 6) = 4;
              return;
            }
            LOCK();
            *(int *)(param_1 + 0xd) = (int)param_1[0xd] + iVar10;
            UNLOCK();
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar11);
        }
        (**(code **)*plVar6)(plVar6,1);
        *(undefined1 *)(param_1 + 6) = 3;
        return;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (*(int *)((longlong)param_1 + 100) < 0) {
        FUN_140af4e90(param_1 + 0xb,0,0);
      }
    }
  }
  *(undefined1 *)(param_1 + 6) = 4;
  return;
}

