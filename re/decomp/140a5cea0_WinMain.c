// 140a5cea0  WinMain  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void WinMain(undefined8 param_1)

{
  short sVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 auStack_848 [32];
  longlong lStack_828;
  undefined4 uStack_820;
  short asStack_818 [1024];
  ulonglong uStack_18;
  
  uStack_18 = DAT_14675c458 ^ (ulonglong)auStack_848;
  _set_invalid_parameter_handler(FUN_140a534b0);
  lStack_828 = 0;
  fopen_s(&lStack_828,"../../../fg.bin",&DAT_144d2ae30);
  if ((lStack_828 == 0) && (fopen_s(&lStack_828,"fg.bin",&DAT_144d2ae30), lStack_828 == 0))
  goto LAB_140a5d184;
  DAT_146910ce8 = param_1;
  puVar5 = (undefined2 *)GetCommandLineW();
  cVar2 = FUN_140a5a560();
  if ((cVar2 != '\0') && (puVar5 = &DAT_144d28840, DAT_1467a3c10 != 0)) {
    puVar5 = DAT_1467a3c08;
  }
  cVar2 = FUN_141d2a4b0(puVar5,L"unattended");
  if (cVar2 != '\0') {
    SetErrorMode(0x8003);
  }
  memset(asStack_818,0,0x800);
  lVar6 = 0;
  do {
    sVar1 = *(short *)((longlong)&DAT_144d2ad48 + lVar6);
    *(short *)((longlong)asStack_818 + lVar6) = sVar1;
    lVar6 = lVar6 + 2;
  } while (sVar1 != 0);
  DAT_1467a3b10 = CreateMutexW(0,1,asStack_818);
  if (DAT_1467a3b10 == 0) {
LAB_140a5d018:
    DAT_1464ba440 = 0;
  }
  else {
    iVar4 = GetLastError();
    if ((iVar4 == 0xb7) || (cVar2 = FUN_141d2a4b0(puVar5,L"NEVERFIRST"), cVar2 != '\0')) {
      if (DAT_1467a3b10 != 0) {
        ReleaseMutex(DAT_1467a3b10);
        DAT_1467a3b10 = 0;
      }
      goto LAB_140a5d018;
    }
    DAT_1464ba440 = 1;
  }
  cVar2 = FUN_141d2a4b0(puVar5,L"crashreports");
  if (cVar2 != '\0') {
    DAT_1468ab400 = 1;
  }
  cVar2 = FUN_141d2a4b0(puVar5,L"noexceptionhandler");
  cVar3 = FUN_141d2a4b0(puVar5,L"noinnerexception");
  if ((((cVar3 == '\0') && (DAT_1468d3451 == '\0')) && (cVar2 == '\0')) ||
     (DAT_1463fb010 = 0, cVar2 == '\0')) {
    DAT_1468dd986 = 1;
    uStack_820 = FUN_140a533f0(puVar5);
    DAT_1468dd986 = 0;
  }
  else {
    GuardedMain(puVar5);
  }
  FUN_141facf70();
  if (DAT_1468d3948 != (undefined8 *)0x0) {
    FUN_141cd9720();
    if (DAT_1468d3948 != (undefined8 *)0x0) {
      (**(code **)*DAT_1468d3948)(DAT_1468d3948,1);
    }
    DAT_1468d3948 = (undefined8 *)0x0;
  }
  lVar6 = FUN_141d23170();
  if (lVar6 != 0) {
    plVar7 = (longlong *)FUN_141d23170();
    (**(code **)(*plVar7 + 0x20))(plVar7);
  }
  FUN_141c67a80();
  if (DAT_1467a3b10 != 0) {
    ReleaseMutex();
    DAT_1467a3b10 = 0;
  }
  if (DAT_1467a3b18 != '\0') {
    Sleep(0xffffffff);
  }
LAB_140a5d184:
  FUN_144ba54c0(uStack_18 ^ (ulonglong)auStack_848);
  return;
}

