// 141134490  _second_actor_tick_class_::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void _second_actor_tick_class___ExecuteTick(longlong param_1,float param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong *plVar8;
  float fVar9;
  
  lVar5 = *(longlong *)(param_1 + 0x28);
  if ((lVar5 != 0) && ((*(uint *)(lVar5 + 0xe8) >> 5 & 1) == 0)) {
    iVar1 = *(int *)(lVar5 + 0xc);
    lVar6 = 0;
    lVar4 = lVar6;
    if (iVar1 < DAT_146915e84) {
      uVar7 = iVar1 >> 0x1f & 0xffff;
      uVar3 = iVar1 + uVar7;
      lVar4 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
              (longlong)(int)((uVar3 & 0xffff) - uVar7) * 0x18;
    }
    if ((*(uint *)(lVar4 + 8) & 0x30000000) == 0) {
      cVar2 = FUN_141f55730(lVar5 + 0x50);
      if ((cVar2 != '\0') &&
         (lVar5 = FUN_141f51800(*(longlong *)(param_1 + 0x28) + 0x50), lVar5 != 0)) {
        iVar1 = *(int *)(lVar5 + 0xc);
        if (iVar1 < DAT_146915e84) {
          uVar7 = iVar1 >> 0x1f & 0xffff;
          uVar3 = iVar1 + uVar7;
          lVar6 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
                  (longlong)(int)((uVar3 & 0xffff) - uVar7) * 0x18;
        }
        if ((*(uint *)(lVar6 + 8) >> 0x1d & 1) == 0) {
          if ((param_3 != 1) &&
             (lVar5 = *(longlong *)(param_1 + 0x28), (*(byte *)(lVar5 + 0xe8) & 0x34) == 0)) {
            FUN_141133ca0(lVar5,lVar5 + 0x90);
            if ((*(byte *)(*(longlong *)(param_1 + 0x28) + 0xe8) & 0x34) == 0) {
              fVar9 = 1.0;
              lVar5 = FUN_141f51800(*(longlong *)(param_1 + 0x28) + 0x50);
              if (lVar5 != 0) {
                lVar6 = FUN_143a49e00();
                if ((*(int *)(lVar6 + 0x38) <= *(int *)(*(longlong *)(lVar5 + 0x10) + 0x38)) &&
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x30) +
                     (longlong)*(int *)(lVar6 + 0x38) * 8) == lVar6 + 0x30)) {
                  fVar9 = *(float *)(lVar5 + 200);
                }
              }
              plVar8 = *(longlong **)(param_1 + 0x28);
              if ((*(uint *)(plVar8 + 0x1d) & 0x34) == 0) {
                *(uint *)(plVar8 + 0x1d) = *(uint *)(plVar8 + 0x1d) | 8;
                (**(code **)(*plVar8 + 0x298))(plVar8,fVar9 * param_2);
                *(uint *)(plVar8 + 0x1d) = *(uint *)(plVar8 + 0x1d) & 0xfffffff7;
                plVar8 = *(longlong **)(param_1 + 0x28);
              }
              if ((*(byte *)(plVar8 + 0x1d) & 0x34) == 0) {
                FUN_141133ca0(plVar8,plVar8 + 0x14);
              }
            }
          }
          if ((*(uint *)(*(longlong *)(param_1 + 0x28) + 0xe8) >> 4 & 1) == 0) {
            return;
          }
          FUN_141132f10();
          return;
        }
      }
      FUN_141135160(*(undefined8 *)(param_1 + 0x28));
    }
  }
  return;
}

