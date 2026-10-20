// 143890910  FUN_143890910  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_143890910(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  int local_res8 [2];
  
  plVar7 = *(longlong **)(param_1 + 0x328);
  plVar1 = plVar7 + (longlong)*(int *)(param_1 + 0x330) * 3;
  do {
    if (plVar7 == plVar1) {
      *param_2 = 0;
      return param_2;
    }
    lVar6 = *plVar7;
    if (lVar6 != 0) {
      lVar5 = *(longlong *)(lVar6 + 8);
      lVar6 = (longlong)*(int *)(lVar6 + 0x10) * 0x78 + lVar5;
      for (; lVar5 != lVar6; lVar5 = lVar5 + 0x78) {
        if (*(longlong *)(lVar5 + 0x70) != 0) {
          FUN_140bf4f10(param_1 + 0x38,local_res8);
          if (local_res8[0] != -1) {
            lVar2 = *(longlong *)(param_1 + 0x38) + (longlong)local_res8[0] * 0x18;
            plVar3 = (longlong *)(lVar2 + 8);
            lVar4 = 0;
            if (lVar2 == 0) {
              plVar3 = (longlong *)0x0;
            }
            if ((plVar3 != (longlong *)0x0) && (lVar2 = *plVar3, lVar2 != 0)) {
              if (*(int *)(lVar2 + 0x128) != 1) {
                lVar4 = *(longlong *)(lVar2 + 0x38);
              }
              if (lVar4 == param_3) {
                *param_2 = *(undefined8 *)*plVar7;
                return param_2;
              }
            }
          }
        }
      }
    }
    plVar7 = plVar7 + 3;
  } while( true );
}

