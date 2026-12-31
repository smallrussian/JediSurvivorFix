// 143895570  URsStreamingManager::BeginStreamingPause  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_143895570(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *local_18;
  undefined4 local_10;
  
  if (*(char *)((longlong)param_1 + 0x202) == '\0') {
    lVar2 = (**(code **)(*param_1 + 0x160))();
    plVar1 = *(longlong **)(lVar2 + 0x140);
    lVar3 = FUN_143a34410(lVar2);
    if ((plVar1 != (longlong *)0x0) && (lVar3 != 0)) {
      local_18 = (undefined8 *)0x0;
      puVar4 = (undefined8 *)FUN_141c60f60(0,0x30);
      local_10 = 3;
      local_18 = puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = &PTR_FUN_144d28238;
        uVar5 = FUN_141c1ad70();
        puVar4[2] = uVar5;
        *puVar4 = &PTR_FUN_14589fab0;
        FUN_141f48cd0(puVar4 + 3,param_1);
        puVar4[4] = &LAB_14388e390;
      }
      (**(code **)(*plVar1 + 0x758))(plVar1,lVar3,&local_18);
      *(undefined1 *)((longlong)param_1 + 0x202) = 1;
      FUN_141d2e350(0,L"STREAMING PAUSE START");
      if ((*(byte *)(plVar1 + 0x5b) & 2) != 0) {
        lVar2 = FUN_143a34430(lVar2);
        *(uint *)(lVar2 + 0x6c) = *(uint *)(lVar2 + 0x6c) | 4;
        DAT_146a62e1c = 1;
        if (0 < DAT_146a62e04) {
          uVar5 = FUN_1434cea50();
          plVar6 = (longlong *)FUN_140caef10(uVar5);
          (**(code **)(*plVar6 + 0xb0))(plVar6,(longlong)DAT_146a62e04 << 0x14);
        }
      }
      FUN_143ab18d0(plVar1);
      uVar5 = (**(code **)(*param_1 + 0x160))(param_1);
      FUN_14358aa20(uVar5,1);
    }
    return *(undefined1 *)((longlong)param_1 + 0x202);
  }
  return *(undefined1 *)((longlong)param_1 + 0x202);
}

