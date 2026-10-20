// 143892070  FUN_143892070  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_143892070(longlong *param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *in_RAX;
  undefined8 uVar4;
  int local_res18 [4];
  longlong local_38 [4];
  
  if (param_3 != '\0') {
    in_RAX = (longlong *)(**(code **)(*param_1 + 0x160))();
    if ((longlong *)in_RAX[0x29] != (longlong *)0x0) {
      uVar4 = (**(code **)(*(longlong *)in_RAX[0x29] + 0x738))();
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      FUN_142f7ee80(local_38,uVar4);
      in_RAX = (longlong *)param_1[0x20];
      lVar3 = in_RAX[5];
      if (lVar3 != 0) {
        FUN_140bf4f10(param_1 + 7,local_res18,lVar3);
        in_RAX = (longlong *)(longlong)local_res18[0];
        if (local_res18[0] != -1) {
          lVar1 = param_1[7] + (longlong)in_RAX * 0x18;
          in_RAX = (longlong *)(lVar1 + 8);
          if (lVar1 == 0) {
            in_RAX = (longlong *)0x0;
          }
          if ((((in_RAX != (longlong *)0x0) && (*in_RAX != 0)) &&
              (in_RAX = (longlong *)FUN_142f85c70(lVar3 + 0xd0), (char)in_RAX == '\0')) &&
             (in_RAX = (longlong *)FUN_142f861b0(lVar3 + 0xd0,local_38), (char)in_RAX == '\0')) {
            if (local_38[2] != 0) {
              in_RAX = (longlong *)FUN_141c537c0();
            }
            if (local_38[0] != 0) {
              in_RAX = (longlong *)FUN_141c537c0();
            }
            goto LAB_143892169;
          }
        }
      }
      if (local_38[2] != 0) {
        in_RAX = (longlong *)FUN_141c537c0();
      }
      if (local_38[0] != 0) {
        in_RAX = (longlong *)FUN_141c537c0();
      }
    }
  }
  if (param_1[0x20] != 0) {
    in_RAX = (longlong *)param_1[0x65];
    plVar2 = in_RAX + (longlong)(int)param_1[0x66] * 3;
    for (; in_RAX != plVar2; in_RAX = in_RAX + 3) {
      if (in_RAX[1] == param_2) {
        return (ulonglong)*(byte *)((longlong)in_RAX + 0x15);
      }
    }
  }
LAB_143892169:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

