// 143891860  FUN_143891860  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_143891860(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  undefined2 *puVar8;
  longlong lVar9;
  bool bVar10;
  undefined8 *puVar11;
  undefined2 *local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_146a62df8 == 0) {
    lVar9 = 0;
    local_58 = (undefined2 *)0x0;
    local_50 = 0;
    cVar2 = FUN_141cd7db0(DAT_1468d3948,PTR_u_RsPinTelemetry_14650d380,&DAT_1468ddb60);
    if (cVar2 != '\0') {
      puVar11 = &DAT_1468ddb60;
      cVar2 = FUN_141cdff20(DAT_1468d3948,PTR_u_RsPinTelemetry_14650d380,L"PinTelemetryClass",
                            &local_58,&DAT_1468ddb60);
      if (cVar2 != '\0') {
        puVar8 = &DAT_144d28840;
        if ((int)local_50 != 0) {
          puVar8 = local_58;
        }
        uVar5 = FUN_141f61d40();
        lVar6 = FUN_141f5e270(uVar5,0,puVar8,0,(ulonglong)puVar11 & 0xffffffff00000000,0);
        if (lVar6 != 0) {
          uVar5 = FUN_143b9f110();
          cVar2 = FUN_141dd6f20(lVar6,uVar5);
          if (cVar2 != '\0') {
            uVar5 = FUN_141efa770();
            bVar3 = FUN_141d4b580(0,0);
            if ((bVar3 & 1) != 0) {
              FUN_141f4a630(uVar5,
                            L"NewObject with empty name can\'t be used to create default subobjects (inside of UObject derived class constructor) as it produces inconsistent object names. Use ObjectInitializer.CreateDefaultSubobject<> instead."
                           );
            }
            FUN_141f48660(local_48,lVar6);
            local_18 = 0;
            uStack_10 = 0;
            local_38 = 0;
            local_30 = 0;
            local_20 = 0;
            local_28 = 0;
            local_40 = uVar5;
            lVar6 = FUN_141f5c3a0(local_48);
            if (lVar6 == 0) {
              DAT_146a62df8 = 0;
            }
            else {
              uVar5 = FUN_143b9f110();
              DAT_146a62df8 = FUN_141f51f40(lVar6,uVar5);
              if (DAT_146a62df8 != 0) {
                iVar1 = *(int *)(lVar6 + 0xc);
                if (iVar1 < DAT_146915e84) {
                  uVar7 = iVar1 >> 0x1f & 0xffff;
                  uVar4 = iVar1 + uVar7;
                  lVar9 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
                          (longlong)(int)((uVar4 & 0xffff) - uVar7) * 0x18;
                }
                uVar4 = *(uint *)(lVar9 + 8);
                while ((uVar4 >> 0x1e & 1) == 0) {
                  LOCK();
                  bVar10 = uVar4 == *(uint *)(lVar9 + 8);
                  if (bVar10) {
                    *(uint *)(lVar9 + 8) = uVar4 | 0x40000000;
                  }
                  UNLOCK();
                  if (bVar10) break;
                  uVar4 = *(uint *)(lVar9 + 8);
                }
              }
            }
          }
        }
      }
    }
    if (local_58 != (undefined2 *)0x0) {
      FUN_141c537c0();
    }
  }
  return DAT_146a62df8;
}

