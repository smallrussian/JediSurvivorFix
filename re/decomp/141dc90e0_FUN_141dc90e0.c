// 141dc90e0  FUN_141dc90e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_141dc90e0(longlong param_1,longlong param_2,char param_3,undefined8 param_4,float param_5,
                 undefined4 param_6)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_res8 [8];
  char local_res18 [8];
  int local_38 [2];
  longlong local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  
  if (DAT_14691324c != DAT_1464ba438) {
    DAT_14691324c = DAT_1464ba438;
    LOCK();
    DAT_146912e24 = 0;
    UNLOCK();
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_2 + 0x3a) = 0;
  }
  if ((uint)(DAT_1464ba438 - _DAT_146913248) < 2) {
    *(undefined1 *)(param_2 + 0x3a) = 0;
  }
  LOCK();
  cVar1 = *(char *)(param_1 + 0x19);
  if (cVar1 == '\0') {
    *(char *)(param_1 + 0x19) = '\0';
    cVar1 = '\0';
  }
  UNLOCK();
  if (cVar1 != '\0') {
    return 2 - (uint)(cVar1 != '\0');
  }
  *(char *)(param_2 + 0x39) = param_3;
  *(double *)(param_2 + 0x40) = (double)param_5;
  QueryPerformanceCounter(&local_30);
  *(double *)(param_2 + 0x48) = (double)local_30 * DAT_1468ac420 + 16777216.0;
  cVar1 = *(char *)(param_1 + 0x35);
  QueryPerformanceCounter(local_28);
  local_res18[0] = '\0';
  iVar2 = ProcessLoadedPackagesFromGameThread(param_1,param_2,local_res18,param_6);
  QueryPerformanceCounter(local_20);
  if (cVar1 == '\0') {
    if (iVar2 == 0) goto LAB_141dc927c;
    iVar2 = 2;
    local_38[0] = 0;
    LOCK();
    bVar3 = *(int *)(param_1 + 0x1f8) == 0;
    if (bVar3) {
      *(int *)(param_1 + 0x1f8) = 0;
    }
    UNLOCK();
    if (!bVar3) {
      cVar1 = FUN_141dc0d20(param_2,L"TickAsyncThreadFromGameThread",0);
      if (cVar1 == '\0') {
        FUN_141ec9250(local_res8);
        iVar2 = FUN_141dc39a0(param_1,param_2,local_38);
        if ((local_res18[0] == '\0') && (local_38[0] < 1)) {
          local_res18[0] = '\0';
        }
        else {
          local_res18[0] = '\x01';
        }
        FUN_141ec9ab0(local_res8);
      }
      else {
        iVar2 = 0;
      }
    }
  }
  if (iVar2 != 0) {
    LOCK();
    bVar3 = *(int *)(param_1 + 500) == 0;
    if (bVar3) {
      *(int *)(param_1 + 500) = 0;
    }
    UNLOCK();
    cVar1 = local_res18[0];
    if (bVar3) {
      FUN_141dbe300();
      cVar1 = '\x01';
    }
    if ((DAT_1464ba434 != '\0') && (cVar1 == '\0')) {
      FUN_141dc50c0(param_1);
    }
  }
LAB_141dc927c:
  FUN_140a4f810(&DAT_1464ba4a8);
  return iVar2;
}

