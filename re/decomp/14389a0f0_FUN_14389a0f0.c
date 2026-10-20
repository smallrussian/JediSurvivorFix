// 14389a0f0  FUN_14389a0f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_14389a0f0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong in_RAX;
  int *piVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined1 local_res8 [8];
  
  if (*(int *)(param_1 + 0x1f0) < 7) {
    *(undefined4 *)(param_1 + 0x3f0) = 0xbf800000;
    plVar8 = *(longlong **)(param_1 + 0x28);
    plVar1 = plVar8 + *(int *)(param_1 + 0x30);
    for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
      lVar3 = *plVar8;
      piVar5 = (int *)FUN_140bf4cf0(param_1 + 0x430,local_res8,*(undefined8 *)(lVar3 + 0x28));
      if (((*piVar5 != -1) && (*(int *)(lVar3 + 0x128) != 1)) &&
         (lVar3 = *(longlong *)(lVar3 + 0x38), lVar3 != 0)) {
        plVar7 = *(longlong **)(lVar3 + 0x98);
        plVar2 = plVar7 + *(int *)(lVar3 + 0xa0);
        for (; plVar7 != plVar2; plVar7 = plVar7 + 1) {
          plVar4 = (longlong *)*plVar7;
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x678))(plVar4,0x3d4ccccd,0,0);
          }
        }
      }
    }
    FUN_140afb460(param_1 + 0x430);
    *(undefined4 *)(param_1 + 0x438) = 0;
    if (*(int *)(param_1 + 0x43c) != 0) {
      FUN_140a5c200(param_1 + 0x430,0,0);
    }
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(undefined4 *)(param_1 + 0x460) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x458) = 0;
    if (0x80 < *(uint *)(param_1 + 0x45c)) {
      *(undefined4 *)(param_1 + 0x45c) = 0x80;
      FUN_140a5b2e0(param_1 + 0x440,0);
    }
    uVar6 = FUN_143899c70(param_1,param_2,param_3);
    return uVar6;
  }
  return in_RAX & 0xffffffffffffff00;
}

