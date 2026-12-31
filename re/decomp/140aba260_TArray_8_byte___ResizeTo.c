// 140aba260  TArray<8_byte>::ResizeTo  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void TArray<8_byte>__ResizeTo(longlong *param_1,int param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  iVar1 = param_2;
  if ((param_2 != 0) && (param_3 != '\0')) {
    uVar2 = FUN_141c60ae0((longlong)param_2 << 3,0);
    iVar1 = (int)(uVar2 >> 3);
    if (iVar1 < param_2) {
      iVar1 = 0x7fffffff;
    }
  }
  if (iVar1 != *(int *)((longlong)param_1 + 0xc)) {
    *(int *)((longlong)param_1 + 0xc) = iVar1;
    if ((*param_1 != 0) || (iVar1 != 0)) {
      lVar3 = FUN_141c60f60(*param_1,(longlong)iVar1 << 3,0);
      *param_1 = lVar3;
    }
  }
  return;
}

