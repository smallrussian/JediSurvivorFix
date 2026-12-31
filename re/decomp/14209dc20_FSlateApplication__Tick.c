// 14209dc20  FSlateApplication::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FSlateApplication__Tick(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  float fVar3;
  
  FUN_141d14940(&DAT_145343f20);
  lVar1 = param_1 + 0x570;
  EnterCriticalSection(lVar1);
  uVar2 = DAT_146919208;
  FUN_141d155a0(&DAT_1453a6df0,DAT_146919208);
  fVar3 = (float)(*(double *)(param_1 + 0x358) - *(double *)(param_1 + 0x360));
  if ((param_2 & 2) != 0) {
    FUN_14209dfd0(param_1,fVar3);
  }
  if ((param_2 & 1) != 0) {
    FUN_14209e190(param_1);
  }
  if ((param_2 & 4) != 0) {
    FUN_14209dd00(param_1,fVar3);
  }
  FUN_141d1b210(&DAT_1453a6df0,uVar2);
  if (lVar1 != 0) {
    LeaveCriticalSection(lVar1);
  }
  FUN_141d1a9b0(&DAT_145343f20);
  return;
}

