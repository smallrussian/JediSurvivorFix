// 143410fc0  FActorComponentTickFunction::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FActorComponentTickFunction__ExecuteTick(longlong param_1,float param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  
  plVar3 = *(longlong **)(param_1 + 0x28);
  bVar1 = *(byte *)((longlong)plVar3 + 0x109);
  if (plVar3 != (longlong *)0x0) {
    iVar2 = *(int *)((longlong)plVar3 + 0xc);
    if (iVar2 < DAT_146915e84) {
      uVar8 = iVar2 >> 0x1f & 0xffff;
      uVar6 = iVar2 + uVar8;
      lVar7 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar6 >> 0x10) * 8) +
              (longlong)(int)((uVar6 & 0xffff) - uVar8) * 0x18;
    }
    else {
      lVar7 = 0;
    }
    if ((((*(uint *)(lVar7 + 8) & 0x30000000) == 0) &&
        ((**(code **)(*plVar3 + 0x3d0))(plVar3), (*(byte *)(plVar3 + 0x21) & 1) != 0)) &&
       (((plVar4 = (longlong *)plVar3[0x29], param_3 != 1 || ((bVar1 & 0x10) != 0)) ||
        ((plVar4 != (longlong *)0x0 &&
         (cVar5 = (**(code **)(*plVar4 + 0x4b0))(plVar4), cVar5 != '\0')))))) {
      if ((plVar4 == (longlong *)0x0) || ((*(byte *)(plVar3 + 0x22) & 1) == 0)) {
        fVar9 = 1.0;
      }
      else {
        fVar9 = *(float *)(plVar4 + 0x19);
      }
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x370))
                (*(longlong **)(param_1 + 0x28),fVar9 * param_2,param_3,param_1);
    }
  }
  return;
}

