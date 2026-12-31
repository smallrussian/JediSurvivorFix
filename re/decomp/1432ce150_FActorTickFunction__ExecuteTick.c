// 1432ce150  FActorTickFunction::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FActorTickFunction__ExecuteTick(longlong param_1,float param_2,int param_3)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong unaff_GS_OFFSET;
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  if (plVar2 != (longlong *)0x0) {
    iVar1 = *(int *)((longlong)plVar2 + 0xc);
    if (iVar1 < DAT_146915e84) {
      uVar6 = iVar1 >> 0x1f & 0xffff;
      uVar4 = iVar1 + uVar6;
      lVar5 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
              (longlong)(int)((uVar4 & 0xffff) - uVar6) * 0x18;
    }
    else {
      lVar5 = 0;
    }
    if ((*(uint *)(lVar5 + 8) & 0x30000000) == 0) {
      if ((param_3 == 1) && (cVar3 = (**(code **)(*plVar2 + 0x4b0))(plVar2), cVar3 == '\0')) {
        return;
      }
      lVar5 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
      if ((*(int *)(lVar5 + 0x498) < DAT_146a41e78) &&
         (FUN_144ba5290(&DAT_146a41e78), DAT_146a41e78 == -1)) {
        FUN_141d47ef0(&DAT_146a41e70,L"Actor",1);
        FUN_144ba5230(&DAT_146a41e78);
      }
      if ((*(int *)(lVar5 + 0x498) < DAT_146a41e88) &&
         (FUN_144ba5290(&DAT_146a41e88), DAT_146a41e88 == -1)) {
        FUN_141d47ef0(&DAT_146a41e80,L"Tick",1);
        FUN_144ba5230(&DAT_146a41e88);
      }
      plVar2 = *(longlong **)(param_1 + 0x28);
      (**(code **)(*plVar2 + 0x450))(plVar2,param_2 * *(float *)(plVar2 + 0x19),param_3,param_1);
    }
  }
  return;
}

