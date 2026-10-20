// 14388cad0  FUN_14388cad0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388cad0(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  
  if (*(char *)(*param_1 + 0xc9) != '\0') {
    lVar5 = (**(code **)(*(longlong *)param_1[2] + 0x160))();
    if (((lVar5 != 0) && (*(longlong *)(lVar5 + 0x1d0) != 0)) &&
       (plVar2 = *(longlong **)(*(longlong *)(lVar5 + 0x1d0) + 0x90), plVar2 != (longlong *)0x0)) {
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
      if ((*(uint *)(lVar5 + 8) >> 0x1d & 1) == 0) {
        cVar3 = (**(code **)(*plVar2 + 0x338))(plVar2,param_1[1],1);
        if (cVar3 != '\0') {
          return;
        }
      }
    }
  }
  FUN_14388c4b0(param_1 + 0x21);
  return;
}

