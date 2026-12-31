// 1438ec9b0  FSkeletalMeshComponentEndPhysicsTickFunction::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FSkeletalMeshComponentEndPhysicsTickFunction__ExecuteTick
               (longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  
  FUN_141d14940("Physics");
  plVar2 = *(longlong **)(param_1 + 0x28);
  if (plVar2 != (longlong *)0x0) {
    iVar1 = *(int *)((longlong)plVar2 + 0xc);
    lVar5 = 0;
    if (iVar1 < DAT_146915e84) {
      uVar6 = iVar1 >> 0x1f & 0xffff;
      uVar4 = iVar1 + uVar6;
      lVar5 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
              (longlong)(int)((uVar4 & 0xffff) - uVar6) * 0x18;
    }
    if ((((*(uint *)(lVar5 + 8) & 0x30000000) == 0) &&
        ((**(code **)(*plVar2 + 0x3d0))(plVar2), (*(byte *)(plVar2 + 0x21) & 1) != 0)) &&
       ((param_3 != 1 ||
        (((longlong *)plVar2[0x29] != (longlong *)0x0 &&
         (cVar3 = (**(code **)(*(longlong *)plVar2[0x29] + 0x4b0))(), cVar3 != '\0')))))) {
      plVar2 = *(longlong **)(param_1 + 0x28);
      if (((*(byte *)(plVar2 + 0x21) & 1) != 0) &&
         ((cVar3 = (**(code **)(*plVar2 + 0x428))(plVar2,0), cVar3 != '\0' &&
          (cVar3 = FUN_143814940(plVar2,0), cVar3 != '\0')))) {
        if ((*(byte *)(plVar2 + 0x18d) & 2) != 0) {
          (**(code **)(*plVar2 + 0xa88))(plVar2);
        }
        FUN_14381a180(plVar2);
      }
      cVar3 = FUN_1437c7e20(plVar2);
      if (cVar3 == '\0') {
        FUN_14349fee0(plVar2);
      }
      else if ((*(byte *)(plVar2 + 0x21) & 1) != 0) {
        FUN_1437b3490(plVar2,param_1);
      }
    }
  }
  FUN_141d1a9b0("Physics");
  return;
}

