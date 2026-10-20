// 143891550  FUN_143891550  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143891550(longlong *param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int local_res10 [2];
  
  if (param_2 != 0) {
    FUN_140bf4f10(param_1 + 7,local_res10,param_2);
    if (local_res10[0] != -1) {
      lVar1 = param_1[7] + (longlong)local_res10[0] * 0x18;
      puVar2 = (undefined8 *)(lVar1 + 8);
      if (lVar1 == 0) {
        puVar2 = (undefined8 *)0x0;
      }
      if (puVar2 != (undefined8 *)0x0) {
        return *puVar2;
      }
    }
    if (param_3 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0x350))(param_1,param_2);
      return uVar3;
    }
  }
  return 0;
}

