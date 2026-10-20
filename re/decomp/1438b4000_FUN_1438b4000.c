// 1438b4000  FUN_1438b4000  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438b4000(longlong param_1,short *param_2)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong local_18;
  uint local_10;
  uint local_c;
  
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x98) == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (param_2[lVar3] != 0);
      iVar2 = (int)lVar3 + 1;
      uVar5 = uVar4;
      if (0 < iVar2) {
        FUN_140a4add0(&local_18,iVar2);
        uVar5 = (ulonglong)local_c;
        uVar4 = (ulonglong)local_10;
      }
      local_10 = iVar2 + (int)uVar4;
      if ((int)uVar5 < (int)local_10) {
        FUN_140a4ad40(&local_18,uVar4,CONCAT71((int7)(uVar5 >> 8),iVar2 == 1));
      }
      FUN_141c2e2c0(local_18,param_2,(longlong)iVar2 * 2);
    }
    uVar1 = FUN_143892920(&local_18,*(undefined8 *)(param_1 + 0x1d0),0,0);
    uVar4 = 1;
  }
  if ((uVar4 != 0) && (local_18 != 0)) {
    FUN_141c537c0();
  }
  return uVar1;
}

