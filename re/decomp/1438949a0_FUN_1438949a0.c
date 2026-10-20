// 1438949a0  FUN_1438949a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438949a0(undefined8 param_1,char param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (((((param_2 - 1U & 0xfd) == 0) && (param_3 != 0)) &&
      (lVar3 = *(longlong *)(param_3 + 8), lVar3 != 0)) &&
     ((*(uint *)(lVar3 + 0x50) >> 0x11 & 1) != 0)) {
    lVar2 = FUN_143891720(param_1,*(undefined8 *)(lVar3 + 0x18));
    if (lVar2 != 0) {
      if (param_2 == '\x01') {
        iVar5 = *(int *)(lVar2 + 0x128);
        if (iVar5 != 1) {
          iVar1 = *(int *)(lVar2 + 0x108);
          *(undefined4 *)(lVar2 + 0x108) = 1;
          do {
            if (((*(longlong *)(lVar2 + 0x30) != 0) && (*(longlong *)(lVar2 + 0x40) != 0)) &&
               (iVar5 != *(int *)(lVar2 + 0x108))) {
              do {
                if (*(code **)(&DAT_146a62f10 + (longlong)iVar5 * 8) == (code *)0x0) {
                  iVar4 = iVar5;
                  iVar5 = *(int *)(lVar2 + 0x128);
                }
                else {
                  (**(code **)(&DAT_146a62f10 + (longlong)iVar5 * 8))((longlong *)(lVar2 + 0x30),0);
                  iVar4 = *(int *)(lVar2 + 0x128);
                  iVar5 = *(int *)(lVar2 + 0x128);
                }
                if (*(char *)(lVar2 + 0xf8) != '\0') {
                  *(undefined1 *)(lVar2 + 0xf8) = 0;
                  break;
                }
              } while (iVar4 != *(int *)(lVar2 + 0x108));
            }
            if (iVar5 == 6) {
              *(undefined8 *)(lVar2 + 0x38) = 0;
            }
          } while (iVar5 != 1);
          if (((iVar1 == 7) || (iVar1 == 0xb)) || (iVar5 = 1, iVar1 == 0xc)) {
            iVar5 = iVar1;
          }
          *(int *)(lVar2 + 0x108) = iVar5;
        }
        return;
      }
      lVar3 = FUN_1438786e0(lVar3,1);
      if (lVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)(lVar3 + 0x30);
      }
      FUN_14387d6a0(lVar2,uVar6);
    }
  }
  return;
}

