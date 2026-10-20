// 1411ac000  _LevelTags_owner_::GetCombinedTags  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong _LevelTags_owner___GetCombinedTags(longlong param_1)

{
  longlong lVar1;
  longlong local_res8;
  
  lVar1 = param_1 + 0x508;
  if (*(char *)(param_1 + 0x500) != '\0') {
    FGameplayTagContainer__Reset(lVar1,0);
    FGameplayTagContainer__AppendTags(lVar1,param_1 + 0x420);
    FGameplayTagContainer__AppendTags(lVar1,param_1 + 0x450);
    FGameplayTagContainer__RemoveTags(lVar1,param_1 + 0x470);
    *(undefined1 *)(param_1 + 0x500) = 0;
    QueryPerformanceCounter(&local_res8);
    *(float *)(param_1 + 0x53c) =
         (float)(((double)local_res8 * DAT_1468ac420 + 16777216.0) - _DAT_1468ddc90);
  }
  return lVar1;
}

