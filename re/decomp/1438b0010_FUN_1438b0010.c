// 1438b0010  FUN_1438b0010  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438b0010(longlong param_1,undefined8 *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if ((param_4 != '\0') && (*(longlong **)(param_1 + 8) != (longlong *)0x0)) {
    lVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x48))();
    if (*(float *)(lVar2 + 0x20) != 0.0) {
      uVar3 = *(undefined8 *)(lVar2 + (longlong)param_3 * 0xc);
      uVar1 = *(undefined4 *)(lVar2 + 8 + (longlong)param_3 * 0xc);
      goto LAB_1438b0062;
    }
  }
  uVar3 = *(undefined8 *)(param_1 + 0x64c);
  uVar1 = *(undefined4 *)(param_1 + 0x654);
LAB_1438b0062:
  *param_2 = uVar3;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return param_2;
}

