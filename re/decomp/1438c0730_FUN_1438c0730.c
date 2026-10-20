// 1438c0730  FUN_1438c0730  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c0730(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  longlong local_res8;
  longlong local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  
  iVar10 = *(int *)(param_1 + 0x18) + -1;
  if (-1 < iVar10) {
    lVar11 = (longlong)iVar10 * 0x60;
    lVar12 = lVar11;
    do {
      lVar1 = *(longlong *)(param_1 + 0x10);
      lVar2 = *(longlong *)(lVar1 + lVar11);
      if (lVar2 != 0) {
        LOCK();
        iVar5 = *(int *)(lVar2 + 0x1fc);
        if (iVar5 == 0) {
          *(int *)(lVar2 + 0x1fc) = 0;
          iVar5 = 0;
        }
        UNLOCK();
        if (iVar5 == 2) {
          *(undefined1 *)(lVar1 + 0x50 + lVar11) = 2;
          cVar4 = '\x02';
        }
        else {
          cVar4 = *(char *)(lVar1 + 0x50 + lVar11);
        }
        if (cVar4 == '\x02') {
          uVar6 = *(undefined8 *)(lVar2 + 0x2d8);
          uVar9 = (ulonglong)(longlong)*(int *)(lVar2 + 0x2d4) >> 1;
          fVar13 = (float)FUN_1439479b0(lVar2);
          local_40 = *(int *)(lVar2 + 0x25c);
          local_48 = (int)uVar9;
          local_3c = (int)fVar13;
          iVar5 = 0;
          local_58 = 0;
          local_4c = 0;
          local_44 = (int)((longlong)
                           ((ulonglong)(uint)(local_48 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) /
                          (longlong)local_40);
          local_38 = (float)local_44 / (float)local_3c;
          if (0 < local_48) {
            local_50 = 0;
            FUN_140a4add0(&local_58,uVar9 & 0xffffffff,0);
            iVar5 = local_50;
          }
          local_50 = local_48 + iVar5;
          if (local_4c < local_50) {
            FUN_140a4ad40(&local_58,iVar5,local_48 == 1);
          }
          memcpy(local_58,uVar6,(longlong)local_48 * 2);
          plVar3 = *(longlong **)(lVar1 + 0x20 + lVar11);
          plVar7 = (longlong *)(lVar1 + 0x30 + lVar11);
          if (plVar3 != (longlong *)0x0) {
            plVar7 = plVar3;
          }
          local_res8 = lVar2;
          uVar6 = (**(code **)(*plVar7 + 8))();
          (**(code **)(lVar1 + 0x10 + lVar11))(uVar6,&local_res8,&local_58);
          lVar1 = *(longlong *)(param_1 + 0x10);
          if (*(longlong *)(lVar12 + 0x10 + lVar1) != 0) {
            plVar3 = *(longlong **)(lVar12 + 0x20 + lVar1);
            plVar7 = (longlong *)(lVar1 + 0x30 + lVar12);
            if (plVar3 != (longlong *)0x0) {
              plVar7 = plVar3;
            }
            (**(code **)(*plVar7 + 0x10))();
          }
          iVar5 = *(int *)(param_1 + 0x18);
          iVar8 = (iVar5 - iVar10) + -1;
          if (0 < iVar8) {
            iVar8 = 1;
          }
          if (iVar8 != 0) {
            memcpy(*(longlong *)(param_1 + 0x10) + lVar12,
                   (longlong)(iVar5 - iVar8) * 0x60 + *(longlong *)(param_1 + 0x10),
                   (longlong)iVar8 * 0x60);
            iVar5 = *(int *)(param_1 + 0x18);
          }
          *(int *)(param_1 + 0x18) = iVar5 + -1;
          if (local_58 != 0) {
            FUN_141c537c0();
          }
        }
      }
      lVar12 = lVar12 + -0x60;
      lVar11 = lVar11 + -0x60;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
  }
  return;
}

