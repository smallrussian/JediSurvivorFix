// 1435c0430  FGPUSkinCache::Release_entry_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__Release_entry_(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  bool bVar13;
  int local_res10 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x48);
  lVar2 = *(longlong *)(param_1 + 0x20);
  FUN_140bf4cf0(lVar2 + 0x50,local_res10,lVar1 + 0x78);
  if ((local_res10[0] != -1) && ((longlong)local_res10[0] * 0x10 + *(longlong *)(lVar2 + 0x50) != 0)
     ) {
    FUN_140c03bf0(lVar2 + 0x50,lVar1 + 0x78);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    uVar9 = 0;
    uVar4 = *(int *)(lVar1 + 0x80) * 8;
    uVar12 = (ulonglong)uVar4;
    if (*(char *)(lVar1 + 0x84) == '\0') {
      uVar12 = uVar9;
    }
    iVar11 = DAT_14650b120;
    if (0 < DAT_146a4b4c8) {
      iVar11 = 1;
    }
    uVar8 = uVar9;
    if ((0 < iVar11) && (uVar8 = 0, 0 < DAT_146a4b4d4)) {
      if (*(char *)(lVar1 + 0x84) == '\0') {
        uVar4 = 0;
      }
      uVar8 = (ulonglong)uVar4;
    }
    *(longlong *)(lVar2 + 0xd8) =
         *(longlong *)(lVar2 + 0xd8) - (uVar8 + (uint)(*(int *)(lVar1 + 0x80) * 0x18) + uVar12);
    lVar5 = (longlong)*(int *)(lVar2 + 0xb0);
    if (*(int *)(lVar2 + 0xb0) != 0) {
      bVar13 = **(longlong **)(lVar2 + 0xa8) != lVar1;
      uVar12 = uVar9;
      uVar8 = uVar9;
      do {
        iVar11 = (int)uVar12;
        uVar9 = uVar9 + 1;
        uVar12 = (ulonglong)(iVar11 + 1);
        if ((longlong)uVar9 < lVar5) {
          plVar6 = (longlong *)(*(longlong *)(lVar2 + 0xa8) + uVar9 * 8);
          do {
            if (bVar13 != (*plVar6 != lVar1)) break;
            uVar12 = (ulonglong)((int)uVar12 + 1);
            uVar9 = uVar9 + 1;
            plVar6 = plVar6 + 1;
          } while ((longlong)uVar9 < lVar5);
        }
        iVar10 = (int)uVar12 - iVar11;
        if (bVar13 != false) {
          iVar3 = (int)uVar8;
          if (iVar3 != iVar11) {
            memmove(*(longlong *)(lVar2 + 0xa8) + (longlong)iVar3 * 8,
                    *(longlong *)(lVar2 + 0xa8) + (longlong)iVar11 * 8,(longlong)iVar10 << 3);
          }
          uVar8 = (ulonglong)(uint)(iVar3 + iVar10);
        }
        bVar13 = (bool)(bVar13 ^ 1);
      } while ((longlong)uVar9 < lVar5);
      *(int *)(lVar2 + 0xb0) = (int)uVar8;
    }
    FUN_1435c0970(lVar1,lVar2);
    FUN_14359c470(lVar1,1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  plVar6 = *(longlong **)(lVar2 + 0xb8);
  iVar11 = *(int *)(lVar2 + 0xc0);
  plVar7 = plVar6;
  do {
    if (plVar7 == plVar6 + iVar11) {
LAB_1435c0671:
      FUN_140d52250(param_1 + 0x90);
      FUN_140d52250(param_1 + 0x70);
      FUN_140d52250(param_1 + 0x68);
      FUN_143599280(param_1 + 0x38);
      if (*(longlong *)(param_1 + 0x28) != 0) {
        FUN_141c537c0();
      }
      FUN_140aa0d80(param_1);
      thunk_FUN_141c537c0(param_1,0xa0);
      return;
    }
    if (*plVar7 == param_1) {
      iVar10 = (int)((longlong)plVar7 - (longlong)plVar6 >> 3);
      if (iVar10 != -1) {
        iVar3 = (iVar11 - iVar10) + -1;
        if (0 < iVar3) {
          iVar3 = 1;
        }
        if (iVar3 != 0) {
          memcpy(plVar6 + iVar10,plVar6 + (iVar11 - iVar3),(longlong)iVar3 << 3);
          iVar11 = *(int *)(lVar2 + 0xc0);
        }
        *(int *)(lVar2 + 0xc0) = iVar11 + -1;
      }
      goto LAB_1435c0671;
    }
    plVar7 = plVar7 + 1;
  } while( true );
}

