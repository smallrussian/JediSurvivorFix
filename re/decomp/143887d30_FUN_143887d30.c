// 143887d30  FUN_143887d30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143887d30(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 local_res8;
  longlong local_18;
  undefined8 local_10;
  
  if ((((*(int *)(param_1 + 0x10) == 0) && (FUN_143885210(), *(int *)(param_1 + 0x10) == 0)) &&
      (DAT_14650d2c8 != '\0')) && (cVar1 = FUN_143860cf0(), cVar1 != '\0')) {
    FUN_1438855e0(param_1);
  }
  if (DAT_146a62890 != '\0') {
    FUN_143874e10(param_1);
  }
  if (DAT_146a62898 != '\0') {
    lVar4 = 0;
    lVar3 = FUN_1436602b0(DAT_14650e0f0);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x1e8) != 0)) {
      lVar4 = FUN_141f52d60();
    }
    if (lVar4 == 0) {
      local_18 = 0;
      local_10 = 0;
      FUN_140a4add0(&local_18,0x1c);
      uVar5 = local_10 & 0xffffffff;
      iVar2 = (int)local_10 + 0x1c;
      local_10 = CONCAT44(local_10._4_4_,iVar2);
      if (local_10._4_4_ < iVar2) {
        FUN_140a4ad40(&local_18,uVar5,0);
      }
      FUN_141c2e2c0(local_18,L"No lighting scenario loaded",0x38);
    }
    else {
      local_res8 = *(undefined8 *)(lVar4 + 0x18);
      FUN_141d55b60(&local_res8,&local_18);
    }
    _guard_check_icall(DAT_146a6b6c8,0xb00,0x3f800000,0xffffffff,&local_18,1,&DAT_1464b5a10);
    if (local_18 != 0) {
      FUN_141c537c0();
    }
  }
  return;
}

