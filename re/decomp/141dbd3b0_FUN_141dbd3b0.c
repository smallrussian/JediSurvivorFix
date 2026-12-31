// 141dbd3b0  FUN_141dbd3b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141dbd3b0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  iVar4 = (int)param_1[1];
  if (*(int *)((longlong)param_2 + 0xc) < iVar4) {
    FUN_140a5c200(param_2,iVar4,0);
    iVar4 = (int)param_1[1];
  }
  if (*(int *)((longlong)param_3 + 0xc) < iVar4) {
    FUN_140a5c200(param_3,iVar4,0);
    iVar4 = (int)param_1[1];
  }
  puVar7 = (undefined8 *)*param_1;
  puVar1 = puVar7 + iVar4;
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    lVar3 = *(longlong *)*puVar7;
    if ((*(uint *)(lVar3 + 8) & 0x80001) == 0x80001) {
      if (*(longlong *)(lVar3 + 0x20) == 0) {
        iVar4 = (int)param_3[1];
        *(int *)(param_3 + 1) = iVar4 + 1;
        if (*(int *)((longlong)param_3 + 0xc) < iVar4 + 1) {
          FUN_140a5bd80(param_3,iVar4,1);
        }
        puVar6 = (undefined8 *)((longlong)iVar4 * 0x10 + *param_3);
        *puVar6 = *(undefined8 *)(lVar3 + 100);
        puVar6[1] = lVar3;
      }
      else {
        iVar4 = (int)param_2[1];
        uVar2 = *(undefined4 *)(lVar3 + 0xc);
        *(int *)(param_2 + 1) = iVar4 + 1;
        if (*(int *)((longlong)param_2 + 0xc) < iVar4 + 1) {
          FUN_140a5bd80(param_2,iVar4,1);
        }
        puVar5 = (undefined4 *)((longlong)iVar4 * 0x10 + *param_2);
        *puVar5 = uVar2;
        *(longlong *)(puVar5 + 2) = lVar3;
      }
    }
  }
  return;
}

