// 1438ec890  FSkeletalMeshComponentClothTickFunction::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FSkeletalMeshComponentClothTickFunction__ExecuteTick(longlong param_1,float param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  float fVar6;
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  if (plVar2 != (longlong *)0x0) {
    iVar1 = *(int *)((longlong)plVar2 + 0xc);
    if (iVar1 < DAT_146915e84) {
      uVar5 = iVar1 >> 0x1f & 0xffff;
      uVar3 = iVar1 + uVar5;
      lVar4 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
              (longlong)(int)((uVar3 & 0xffff) - uVar5) * 0x18;
    }
    else {
      lVar4 = 0;
    }
    if ((*(uint *)(lVar4 + 8) & 0x30000000) == 0) {
      (**(code **)(*plVar2 + 0x3d0))(plVar2);
      if ((*(byte *)(plVar2 + 0x21) & 1) != 0) {
        if ((plVar2[0x29] == 0) || ((*(byte *)(plVar2 + 0x22) & 1) == 0)) {
          fVar6 = 1.0;
        }
        else {
          fVar6 = *(float *)(plVar2[0x29] + 200);
        }
        lVar4 = *(longlong *)(param_1 + 0x28);
        if (((*(longlong *)(lVar4 + 0x6a0) != 0) && (*(longlong *)(lVar4 + 0xe30) != 0)) &&
           (*DAT_146a66770 != 0)) {
          if ((2 < *(byte *)(lVar4 + 0x88c)) && ((*(byte *)(lVar4 + 0x88f) & 0x40) == 0)) {
            *(undefined1 *)(lVar4 + 0xc46) = 2;
            return;
          }
          FUN_1438fbb50(lVar4,fVar6 * param_2,param_1,0);
        }
      }
    }
  }
  return;
}

