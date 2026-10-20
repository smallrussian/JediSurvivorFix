// 141d59c30  GetGameThreadTimeslicingProfile  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * GetGameThreadTimeslicingProfile(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  int *piVar4;
  wchar_t *pwVar5;
  undefined8 uVar6;
  longlong unaff_GS_OFFSET;
  
  piVar4 = (int *)0x0;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146911070) && (FUN_144ba5290(&DAT_146911070), DAT_146911070 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar3 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.VSync",1);
    if (plVar3 != (longlong *)0x0) {
      piVar4 = (int *)(**(code **)(*plVar3 + 0x58))(plVar3);
    }
    DAT_146911068 = piVar4;
    FUN_144ba5230(&DAT_146911070);
  }
  iVar1 = *DAT_146911068;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  if (iVar1 == 0) {
    FUN_140a4add0(param_1,0x21);
    iVar1 = *(int *)(param_1 + 1);
    iVar2 = iVar1 + 0x21;
    *(int *)(param_1 + 1) = iVar2;
    if (*(int *)((longlong)param_1 + 0xc) < iVar2) {
      FUN_140a4ad40(param_1,iVar1,0);
    }
    uVar6 = 0x42;
    pwVar5 = L"GameThreadTimeslicing_PC_Dynamic";
  }
  else {
    FUN_140a4add0(param_1,0x1f);
    iVar1 = *(int *)(param_1 + 1);
    iVar2 = iVar1 + 0x1f;
    *(int *)(param_1 + 1) = iVar2;
    if (*(int *)((longlong)param_1 + 0xc) < iVar2) {
      FUN_140a4ad40(param_1,iVar1,0);
    }
    uVar6 = 0x3e;
    pwVar5 = L"GameThreadTimeslicing_PC_VSync";
  }
  FUN_141c2e2c0(*param_1,pwVar5,uVar6);
  return param_1;
}

