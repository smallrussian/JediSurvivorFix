// 140ffecc0  FUN_140ffecc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 *
FUN_140ffecc0(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,longlong param_6,byte param_7,byte param_8,undefined4 param_9,
             byte param_10,undefined8 param_11)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_78 [5];
  undefined4 local_50;
  undefined8 local_4c;
  undefined1 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined8 local_10;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (lVar1 == 0) {
    *param_2 = 0xffffffff;
    param_2[1] = 0;
    param_2[2] = 4;
    return param_2;
  }
  *(uint *)(lVar1 + 0x3e0) = *(uint *)(lVar1 + 0x3e0) & 0xfffffffc;
  *(uint *)(lVar1 + 0x3e0) = *(uint *)(lVar1 + 0x3e0) | param_7 & 0xfffffffd | (uint)param_8 * 2;
  *(undefined8 *)(lVar1 + 0x3d8) = param_3;
  FUN_143863410(lVar1 + 0x2f8,param_4,param_5);
  if (param_6 != 0) {
    lVar2 = FUN_141221470();
    if ((*(int *)(lVar2 + 0x38) <= *(int *)(*(longlong *)(param_6 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(param_6 + 0x10) + 0x30) + (longlong)*(int *)(lVar2 + 0x38) * 8
         ) == lVar2 + 0x30)) {
      lVar2 = FUN_141221470();
      if ((*(int *)(*(longlong *)(param_6 + 0x10) + 0x38) < *(int *)(lVar2 + 0x38)) ||
         (lVar3 = param_6,
         *(longlong *)
          (*(longlong *)(*(longlong *)(param_6 + 0x10) + 0x30) +
          (longlong)*(int *)(lVar2 + 0x38) * 8) != lVar2 + 0x30)) {
        lVar3 = 0;
      }
      FUN_140ff71e0(lVar1 + 1000,lVar3 + 0x4a8);
      goto LAB_140ffef0a;
    }
  }
  local_50 = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_4c = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  *(undefined8 *)(lVar1 + 1000) = 0;
  *(undefined2 *)(lVar1 + 0x3f0) = 0;
  *(undefined1 *)(lVar1 + 0x3f2) = 0;
  *(undefined8 *)(lVar1 + 0x3f8) = 0;
  *(undefined8 *)(lVar1 + 0x400) = 0;
  local_44 = 1;
  *(undefined4 *)(lVar1 + 0x3f4) = 0xbf800000;
  *(undefined4 *)(lVar1 + 0x408) = 0xbf800000;
  *(undefined4 *)(lVar1 + 0x40c) = 0xbf800000;
  *(undefined4 *)(lVar1 + 0x410) = 0xbf800000;
  FUN_141cd1870(lVar1 + 0x418,local_78);
  *(longlong *)(lVar1 + 0x438) = local_78[4];
  *(undefined1 *)(lVar1 + 0x444) = (undefined1)local_4c;
  *(undefined1 *)(lVar1 + 0x445) = local_4c._1_1_;
  *(undefined1 *)(lVar1 + 0x446) = local_4c._2_1_;
  *(undefined1 *)(lVar1 + 0x447) = local_4c._3_1_;
  *(undefined1 *)(lVar1 + 0x448) = local_4c._4_1_;
  *(undefined1 *)(lVar1 + 0x449) = local_4c._5_1_;
  *(undefined1 *)(lVar1 + 0x44a) = local_4c._6_1_;
  *(undefined1 *)(lVar1 + 1099) = local_4c._7_1_;
  *(undefined1 *)(lVar1 + 0x44c) = local_44;
  *(undefined8 *)(lVar1 + 0x450) = local_40;
  *(undefined8 *)(lVar1 + 0x458) = uStack_38;
  *(undefined1 *)(lVar1 + 0x460) = local_30;
  *(undefined4 *)(lVar1 + 0x440) = local_50;
  if (local_78[2] != 0) {
    FUN_141c537c0();
  }
  if (local_78[0] != 0) {
    FUN_141c537c0();
  }
  if (param_6 == 0) {
    param_6 = *(longlong *)(param_1 + 0x58);
  }
LAB_140ffef0a:
  local_28 = FUN_1432d2be0(param_6);
  local_1c = param_9;
  local_20 = 0xffffffff;
  local_18 = (uint)param_10 * 2 | local_18 & 0xfffffffc;
  local_10 = param_11;
  FUN_140ffe8f0(param_1,param_2,*(undefined8 *)(param_1 + 0x58),lVar1 + 0x2f8,&local_28);
  return param_2;
}

