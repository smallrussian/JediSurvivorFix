// 14389f790  URsStreamingManager::TickHyperspaceLoad  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void URsStreamingManager__TickHyperspaceLoad
               (longlong param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  bool bVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong unaff_GS_OFFSET;
  undefined1 local_28 [32];
  
  if (0 < DAT_146a62e0c) {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                0x498) < DAT_146a632a8) {
      FUN_144ba5290(&DAT_146a632a8);
      if (DAT_146a632a8 == -1) {
        FUN_141d47ef0(&DAT_146a632a0,L"HYP_WORLD",1);
        FUN_144ba5230(&DAT_146a632a8);
      }
    }
    lVar2 = DAT_146a632a0;
    if ((*(char *)(param_1 + 0x204) != '\0') && (*(longlong *)(param_1 + 0x100) != 0)) {
      plVar3 = (longlong *)FUN_143878cf0(*(longlong *)(param_1 + 0x100),local_28);
      if ((*plVar3 == lVar2) &&
         (bVar1 = DAT_146a62e0c <= DAT_146a6329c, DAT_146a6329c = DAT_146a6329c + 1, bVar1)) {
        DAT_146a6329c = 0;
        *(undefined1 *)(param_1 + 0x207) = 1;
      }
    }
  }
  FUN_14389f0d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  URsStreamingManager__UpdateWhileWaitingForVSync(param_1);
  return;
}

