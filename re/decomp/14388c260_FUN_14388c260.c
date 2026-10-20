// 14388c260  FUN_14388c260  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_14388c260(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_res8;
  undefined8 local_res10;
  longlong *local_res18;
  undefined1 local_res20 [8];
  undefined8 *local_78;
  longlong **local_70;
  undefined1 local_68 [8];
  longlong *local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res8 = 0;
  local_res10 = param_2;
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x348))(param_1,local_res20);
  if (*plVar4 != 0) {
    lVar5 = FUN_143b9ba80();
    if (lVar5 != 0) {
      lVar6 = *plVar4;
      if ((*(int *)(lVar5 + 0x38) <= *(int *)(lVar6 + 0x38)) &&
         (*(longlong *)(*(longlong *)(lVar6 + 0x30) + (longlong)*(int *)(lVar5 + 0x38) * 8) ==
          lVar5 + 0x30)) goto LAB_14388c2bd;
    }
  }
  lVar6 = 0;
LAB_14388c2bd:
  bVar3 = FUN_141d4b580(0,0);
  uVar2 = local_res8;
  if (((int)((ulonglong)local_res8 >> 0x20) == 0 & bVar3) != 0) {
    FUN_141f4a630(param_1,
                  L"NewObject with empty name can\'t be used to create default subobjects (inside of UObject derived class constructor) as it produces inconsistent object names. Use ObjectInitializer.CreateDefaultSubobject<> instead."
                 );
  }
  FUN_141f48660(local_68,lVar6);
  local_38 = 0;
  uStack_30 = 0;
  local_58 = uVar2;
  local_50 = 0;
  local_40 = 0;
  local_48 = 0;
  local_60 = param_1;
  local_res18 = (longlong *)FUN_141f5c3a0(local_68);
  iVar1 = (int)param_1[6];
  *(int *)(param_1 + 6) = iVar1 + 1;
  if (*(int *)((longlong)param_1 + 0x34) < iVar1 + 1) {
    FUN_140a5bb30(param_1 + 5,iVar1,1);
  }
  *(longlong **)(param_1[5] + (longlong)iVar1 * 8) = local_res18;
  local_78 = &local_res10;
  local_70 = &local_res18;
  FUN_1410161c0(param_1 + 7,&local_res8,&local_78,0);
  *(undefined1 *)((longlong)param_1 + 0x203) = 1;
  (**(code **)(*local_res18 + 0x2d8))(local_res18,local_res10);
  return local_res18;
}

