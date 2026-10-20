// 1438880e0  FUN_1438880e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8
FUN_1438880e0(longlong *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  uint *puVar1;
  ulonglong *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  longlong *plVar10;
  
  if (*(int *)((longlong)param_1 + 0x34) == 0) {
    iVar8 = (int)param_1[1];
    *(int *)(param_1 + 1) = iVar8 + 1;
    if (*(int *)((longlong)param_1 + 0xc) < iVar8 + 1) {
      FUN_140a5bbc0(param_1,iVar8,1);
    }
    FUN_140a4ec40(param_1 + 2,0);
  }
  else {
    iVar8 = (int)param_1[6];
    iVar5 = *(int *)((longlong)param_1 + 0x34) + -1;
    iVar3 = *(int *)(*param_1 + 4 + (longlong)iVar8 * 0x18);
    *(int *)(param_1 + 6) = iVar3;
    *(int *)((longlong)param_1 + 0x34) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(*param_1 + (longlong)iVar3 * 0x18) = 0xffffffff;
    }
  }
  plVar10 = param_1 + 2;
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    plVar10 = (longlong *)param_1[4];
  }
  puVar1 = (uint *)((longlong)plVar10 + (longlong)((int)(iVar8 + (iVar8 >> 0x1f & 0x1fU)) >> 5) * 4)
  ;
  *puVar1 = *puVar1 | 1 << ((byte)iVar8 & 0x1f);
  puVar2 = (ulonglong *)(*param_1 + (longlong)iVar8 * 0x18);
  if (puVar2 != (ulonglong *)0x0) {
    uVar4 = *(undefined4 *)param_3[1];
    *puVar2 = *(ulonglong *)*param_3;
    *(undefined4 *)(puVar2 + 1) = uVar4;
    *(undefined4 *)(puVar2 + 2) = 0xffffffff;
  }
  iVar5 = (int)(*puVar2 >> 4);
  uVar7 = 0x9e3779b9U - iVar5 ^ iVar5 << 8;
  uVar9 = -(uVar7 + iVar5) ^ uVar7 >> 0xd;
  uVar6 = (iVar5 - uVar7) - uVar9 ^ uVar9 >> 0xc;
  uVar7 = (uVar7 - uVar9) - uVar6 ^ uVar6 << 0x10;
  uVar9 = (uVar9 - uVar7) - uVar6 ^ uVar7 >> 5;
  uVar6 = (uVar6 - uVar7) - uVar9 ^ uVar9 >> 3;
  uVar7 = (uVar7 - uVar9) - uVar6 ^ uVar6 << 10;
  FUN_1415894a0(param_1,param_2,(uVar9 - uVar7) - uVar6 ^ uVar7 >> 0xf,puVar2,iVar8,param_4);
  return param_2;
}

