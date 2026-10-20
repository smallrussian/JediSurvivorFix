// 1438927e0  FUN_1438927e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438927e0(longlong *param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  
  if ((int)param_1[0x3e] == 1) {
    FUN_140bc6720(param_1 + 0x2b);
    param_1[0x2d] = *(longlong *)(param_2 + 0x10);
    param_1[0x2e] = *(longlong *)(param_2 + 0x18);
    param_1[0x2f] = *(longlong *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x28);
    *(undefined8 *)((longlong)param_1 + 0x184) = *(undefined8 *)(param_2 + 0x2c);
    FUN_140bbfab0(param_1 + 0x32,param_2 + 0x38);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x48);
    if (param_1[0x2e] == 0) {
      lVar3 = param_1[0x2d];
    }
    else {
      lVar3 = *(longlong *)(param_1[0x2e] + 0x28);
      param_1[0x2d] = lVar3;
      param_1[0x2e] = 0;
    }
    if (lVar3 != 0) {
      (**(code **)(*param_1 + 0x368))(param_1);
      iVar1 = (int)param_1[0x3e];
      if (iVar1 != 2) {
        if (*(code **)(&DAT_146a63150 + (longlong)iVar1 * 8) != (code *)0x0) {
          (**(code **)(&DAT_146a63150 + (longlong)iVar1 * 8))(param_1,2);
        }
        *(undefined4 *)(param_1 + 0x3e) = 2;
        if (DAT_146a63110 != (code *)0x0) {
          (*DAT_146a63110)(param_1,iVar1);
        }
        *(undefined4 *)((longlong)param_1 + 500) = 0;
      }
      cVar2 = FUN_1438b3c10(param_1 + 0x2b);
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x2b8))(param_1,1);
      }
      return 1;
    }
  }
  return 0;
}

