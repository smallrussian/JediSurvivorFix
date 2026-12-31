// 14220b9d0  FUN_14220b9d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14220b9d0(longlong param_1,longlong *param_2,char param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  int iVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  undefined1 *puVar18;
  ulonglong uVar19;
  undefined8 unaff_RBX;
  ulonglong uVar20;
  uint uVar21;
  undefined8 unaff_RSI;
  ulonglong uVar22;
  undefined ***pppuVar23;
  undefined8 unaff_RDI;
  undefined8 uVar24;
  longlong lVar25;
  longlong lVar26;
  ulonglong uVar27;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  longlong lVar28;
  char acStackX_18 [4];
  int aiStackX_1c [3];
  undefined4 local_28c8;
  undefined4 uStack_28c4;
  undefined4 local_28b0;
  undefined4 uStack_28ac;
  undefined1 local_2898 [2048];
  undefined1 *local_2098;
  uint local_2090;
  uint local_208c;
  undefined1 local_2088 [2048];
  undefined1 *local_1888;
  int local_1880;
  undefined8 local_187c;
  undefined1 local_1870 [2048];
  undefined1 *local_1070;
  int local_1068;
  int local_1064;
  undefined1 local_1060 [2048];
  undefined1 *local_860;
  int local_858;
  undefined8 local_854;
  undefined **local_848;
  undefined **local_840 [4];
  undefined8 local_820;
  undefined **local_818;
  undefined8 local_810;
  undefined **local_808;
  undefined8 local_800;
  undefined **local_7f8;
  undefined8 local_7f0;
  undefined **local_7e8;
  undefined8 local_7e0;
  undefined **local_7d8;
  undefined8 local_7d0;
  undefined **local_7c8;
  undefined8 local_7c0;
  undefined **local_7b8;
  undefined8 local_7b0;
  undefined **local_7a8;
  undefined8 local_7a0;
  undefined **local_798;
  undefined8 local_790;
  undefined **local_788;
  undefined8 local_780;
  undefined **local_778;
  undefined8 local_770;
  undefined **local_768;
  undefined8 local_760;
  undefined **local_758;
  undefined8 local_750;
  undefined **local_748;
  undefined8 local_740;
  undefined **local_738;
  undefined8 local_730;
  undefined **local_728;
  undefined8 local_720;
  undefined **local_718;
  undefined8 local_710;
  undefined **local_708;
  undefined8 local_700;
  undefined **local_6f8;
  undefined8 local_6f0;
  undefined **local_6e8;
  undefined8 local_6e0;
  undefined **local_6d8;
  undefined8 local_6d0;
  undefined **local_6c8;
  undefined8 local_6c0;
  undefined **local_6b8;
  undefined8 local_6b0;
  undefined **local_6a8;
  undefined8 local_6a0;
  undefined **local_698;
  undefined8 local_690;
  undefined **local_688;
  undefined8 local_680;
  undefined **local_678;
  undefined8 local_670;
  undefined **local_668;
  undefined8 local_660;
  undefined **local_658;
  undefined8 local_650;
  undefined **local_648;
  undefined8 local_640;
  undefined **local_638;
  undefined8 local_630;
  undefined **local_628;
  undefined8 local_620;
  undefined **local_618;
  undefined8 local_610;
  undefined **local_608;
  undefined8 local_600;
  undefined **local_5f8;
  undefined8 local_5f0;
  undefined **local_5e8;
  undefined8 local_5e0;
  undefined **local_5d8;
  undefined8 local_5d0;
  undefined **local_5c8;
  undefined8 local_5c0;
  undefined **local_5b8;
  undefined8 local_5b0;
  undefined **local_5a8;
  undefined8 local_5a0;
  undefined **local_598;
  undefined8 local_590;
  undefined **local_588;
  undefined8 local_580;
  undefined **local_578;
  undefined8 local_570;
  undefined **local_568;
  undefined8 local_560;
  undefined **local_558;
  undefined8 local_550;
  undefined **local_548;
  undefined8 local_540;
  undefined **local_538;
  undefined8 local_530;
  undefined **local_528;
  undefined8 local_520;
  undefined **local_518;
  undefined8 local_510;
  undefined **local_508;
  undefined8 local_500;
  undefined **local_4f8;
  undefined8 local_4f0;
  undefined **local_4e8;
  undefined8 local_4e0;
  undefined **local_4d8;
  undefined8 local_4d0;
  undefined **local_4c8;
  undefined8 local_4c0;
  undefined **local_4b8;
  undefined8 local_4b0;
  undefined **local_4a8;
  undefined8 local_4a0;
  undefined **local_498;
  undefined8 local_490;
  undefined **local_488;
  undefined8 local_480;
  undefined **local_478;
  undefined8 local_470;
  undefined **local_468;
  undefined8 local_460;
  undefined **local_458;
  undefined8 local_450;
  undefined **local_448;
  undefined8 local_440;
  undefined **local_438;
  undefined8 local_430;
  undefined **local_428;
  undefined8 local_420;
  undefined **local_418;
  undefined8 local_410;
  undefined **local_408;
  undefined8 local_400;
  undefined **local_3f8;
  undefined8 local_3f0;
  undefined **local_3e8;
  undefined8 local_3e0;
  undefined **local_3d8;
  undefined8 local_3d0;
  undefined **local_3c8;
  undefined8 local_3c0;
  undefined **local_3b8;
  undefined8 local_3b0;
  undefined **local_3a8;
  undefined8 local_3a0;
  undefined **local_398;
  undefined8 local_390;
  undefined **local_388;
  undefined8 local_380;
  undefined **local_378;
  undefined8 local_370;
  undefined **local_368;
  undefined8 local_360;
  undefined **local_358;
  undefined8 local_350;
  undefined **local_348;
  undefined8 local_340;
  undefined **local_338;
  undefined8 local_330;
  undefined **local_328;
  undefined8 local_320;
  undefined **local_318;
  undefined8 local_310;
  undefined **local_308;
  undefined8 local_300;
  undefined **local_2f8;
  undefined8 local_2f0;
  undefined **local_2e8;
  undefined8 local_2e0;
  undefined **local_2d8;
  undefined8 local_2d0;
  undefined **local_2c8;
  undefined8 local_2c0;
  undefined **local_2b8;
  undefined8 local_2b0;
  undefined **local_2a8;
  undefined8 local_2a0;
  undefined **local_298;
  undefined8 local_290;
  undefined **local_288;
  undefined8 local_280;
  undefined **local_278;
  undefined8 local_270;
  undefined **local_268;
  undefined8 local_260;
  undefined **local_258;
  undefined8 local_250;
  undefined **local_248;
  undefined8 local_240;
  undefined **local_238;
  undefined8 local_230;
  undefined **local_228;
  undefined8 local_220;
  undefined **local_218;
  undefined8 local_210;
  undefined **local_208;
  undefined8 local_200;
  undefined **local_1f8;
  undefined8 local_1f0;
  undefined **local_1e8;
  undefined8 local_1e0;
  undefined **local_1d8;
  undefined8 local_1d0;
  undefined **local_1c8;
  undefined8 local_1c0;
  undefined **local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  undefined8 local_1a0;
  undefined **local_198;
  undefined8 local_190;
  undefined **local_188;
  undefined8 local_180;
  undefined **local_178;
  undefined8 local_170;
  undefined **local_168;
  undefined8 local_160;
  undefined **local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined8 local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined **local_128;
  undefined8 local_120;
  undefined **local_118;
  undefined8 local_110;
  undefined **local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined8 local_60;
  undefined **local_58;
  longlong local_50 [8];
  undefined8 uStack_10;
  
  uStack_10 = 0x14220b9e4;
  lVar13 = FUN_144ba5530();
  lVar13 = -lVar13;
  local_50[1] = DAT_14675c458 ^ (ulonglong)(&stack0xfffffffffffffff8 + lVar13);
  iVar12 = (int)param_2[1];
  bVar11 = false;
  *(undefined8 *)(&stack0x00002958 + lVar13) = unaff_RBX;
  *(undefined8 *)(&stack0x00002930 + lVar13) = unaff_RSI;
  *(undefined8 *)(&stack0x00002928 + lVar13) = unaff_RDI;
  *(undefined8 *)(&stack0x00002920 + lVar13) = unaff_R12;
  *(undefined8 *)(&stack0x00002910 + lVar13) = unaff_R14;
  *(undefined8 *)(&stack0x00002908 + lVar13) = unaff_R15;
  uVar20 = 0;
  acStackX_18[lVar13] = param_3;
  *(longlong **)(&stack0x00000070 + lVar13) = param_2;
  *(longlong *)(&stack0x00000028 + lVar13) = param_1;
  if (0 < iVar12) {
    plVar17 = (longlong *)(*param_2 + 8);
    uVar19 = uVar20;
    do {
      if (0 < *(int *)(*plVar17 + 0xc0)) {
        bVar11 = true;
        break;
      }
      uVar19 = uVar19 + 1;
      plVar17 = plVar17 + 2;
    } while ((longlong)uVar19 < (longlong)iVar12);
  }
  lVar26 = *(longlong *)(param_1 + 0x10);
  uVar19 = 0x100;
  *(undefined8 *)(&stack0x00002918 + lVar13) = unaff_R13;
  uVar24 = 0xffffffffffffffff;
  *(undefined4 *)((longlong)aiStackX_1c + lVar13) = 0;
  *(undefined8 *)(&stack0x00000058 + lVar13) = 0xffffffffffffffff;
  lVar26 = *(longlong *)(lVar26 + 0x40);
  *(longlong *)(&stack0x00000068 + lVar13) = lVar26;
  local_848 = &PTR_FUN_1453c6468;
  local_840[0] = (undefined **)0x0;
  uVar14 = *(undefined8 *)(lVar26 + 0xe8);
  *(undefined8 *)(&stack0x00000030 + lVar13) = uVar14;
  local_2098 = (undefined1 *)0x0;
  local_2090 = 0;
  local_208c = 0x100;
  local_1888 = (undefined1 *)0x0;
  local_1880 = 0;
  local_187c = 0x100;
  local_1070 = (undefined1 *)0x0;
  local_1068 = 0;
  local_1064 = 0x100;
  local_860 = (undefined1 *)0x0;
  local_858 = 0;
  local_854 = 0x100;
  local_840[1] = &PTR_FUN_1453c6468;
  local_840[2] = (undefined **)0x0;
  local_840[3] = &PTR_FUN_1453c6468;
  local_820 = 0;
  local_818 = &PTR_FUN_1453c6468;
  local_810 = 0;
  local_808 = &PTR_FUN_1453c6468;
  local_800 = 0;
  local_7f8 = &PTR_FUN_1453c6468;
  local_7f0 = 0;
  local_7e8 = &PTR_FUN_1453c6468;
  local_7e0 = 0;
  local_7d8 = &PTR_FUN_1453c6468;
  local_7d0 = 0;
  local_7c8 = &PTR_FUN_1453c6468;
  local_7c0 = 0;
  local_7b8 = &PTR_FUN_1453c6468;
  local_7b0 = 0;
  local_7a8 = &PTR_FUN_1453c6468;
  local_7a0 = 0;
  local_798 = &PTR_FUN_1453c6468;
  local_790 = 0;
  local_788 = &PTR_FUN_1453c6468;
  local_780 = 0;
  local_778 = &PTR_FUN_1453c6468;
  local_770 = 0;
  local_768 = &PTR_FUN_1453c6468;
  local_760 = 0;
  local_758 = &PTR_FUN_1453c6468;
  local_750 = 0;
  local_748 = &PTR_FUN_1453c6468;
  local_740 = 0;
  local_738 = &PTR_FUN_1453c6468;
  local_730 = 0;
  local_728 = &PTR_FUN_1453c6468;
  local_720 = 0;
  local_718 = &PTR_FUN_1453c6468;
  local_710 = 0;
  local_708 = &PTR_FUN_1453c6468;
  local_700 = 0;
  local_6f8 = &PTR_FUN_1453c6468;
  local_6f0 = 0;
  local_6e8 = &PTR_FUN_1453c6468;
  local_6e0 = 0;
  local_6d8 = &PTR_FUN_1453c6468;
  local_6d0 = 0;
  local_6c8 = &PTR_FUN_1453c6468;
  local_6c0 = 0;
  local_6b8 = &PTR_FUN_1453c6468;
  local_6b0 = 0;
  local_6a8 = &PTR_FUN_1453c6468;
  local_6a0 = 0;
  local_698 = &PTR_FUN_1453c6468;
  local_690 = 0;
  local_688 = &PTR_FUN_1453c6468;
  local_680 = 0;
  local_678 = &PTR_FUN_1453c6468;
  local_670 = 0;
  local_668 = &PTR_FUN_1453c6468;
  local_660 = 0;
  local_658 = &PTR_FUN_1453c6468;
  local_650 = 0;
  local_648 = &PTR_FUN_1453c6468;
  local_640 = 0;
  local_638 = &PTR_FUN_1453c6468;
  local_630 = 0;
  local_628 = &PTR_FUN_1453c6468;
  local_620 = 0;
  local_618 = &PTR_FUN_1453c6468;
  local_610 = 0;
  local_608 = &PTR_FUN_1453c6468;
  local_600 = 0;
  local_5f8 = &PTR_FUN_1453c6468;
  local_5f0 = 0;
  local_5e8 = &PTR_FUN_1453c6468;
  local_5e0 = 0;
  local_5d8 = &PTR_FUN_1453c6468;
  local_5d0 = 0;
  local_5c8 = &PTR_FUN_1453c6468;
  local_5c0 = 0;
  local_5b8 = &PTR_FUN_1453c6468;
  local_5b0 = 0;
  local_5a8 = &PTR_FUN_1453c6468;
  local_5a0 = 0;
  local_598 = &PTR_FUN_1453c6468;
  local_590 = 0;
  local_588 = &PTR_FUN_1453c6468;
  local_580 = 0;
  local_578 = &PTR_FUN_1453c6468;
  local_570 = 0;
  local_568 = &PTR_FUN_1453c6468;
  local_560 = 0;
  local_558 = &PTR_FUN_1453c6468;
  local_550 = 0;
  local_548 = &PTR_FUN_1453c6468;
  local_540 = 0;
  local_538 = &PTR_FUN_1453c6468;
  local_530 = 0;
  local_528 = &PTR_FUN_1453c6468;
  local_520 = 0;
  local_518 = &PTR_FUN_1453c6468;
  local_510 = 0;
  local_508 = &PTR_FUN_1453c6468;
  local_500 = 0;
  local_4f8 = &PTR_FUN_1453c6468;
  local_4f0 = 0;
  local_4e8 = &PTR_FUN_1453c6468;
  local_4e0 = 0;
  local_4d8 = &PTR_FUN_1453c6468;
  local_4d0 = 0;
  local_4c8 = &PTR_FUN_1453c6468;
  local_4c0 = 0;
  local_4b8 = &PTR_FUN_1453c6468;
  local_4b0 = 0;
  local_4a8 = &PTR_FUN_1453c6468;
  local_4a0 = 0;
  local_498 = &PTR_FUN_1453c6468;
  local_490 = 0;
  local_488 = &PTR_FUN_1453c6468;
  local_480 = 0;
  local_478 = &PTR_FUN_1453c6468;
  local_470 = 0;
  local_468 = &PTR_FUN_1453c6468;
  local_460 = 0;
  local_458 = &PTR_FUN_1453c6468;
  local_450 = 0;
  local_448 = &PTR_FUN_1453c6468;
  local_440 = 0;
  local_438 = &PTR_FUN_1453c6468;
  local_430 = 0;
  local_428 = &PTR_FUN_1453c6468;
  local_420 = 0;
  local_418 = &PTR_FUN_1453c6468;
  local_410 = 0;
  local_408 = &PTR_FUN_1453c6468;
  local_400 = 0;
  local_3f8 = &PTR_FUN_1453c6468;
  local_3f0 = 0;
  local_3e8 = &PTR_FUN_1453c6468;
  local_3e0 = 0;
  local_3d8 = &PTR_FUN_1453c6468;
  local_3d0 = 0;
  local_3c8 = &PTR_FUN_1453c6468;
  local_3c0 = 0;
  local_3b8 = &PTR_FUN_1453c6468;
  local_3b0 = 0;
  local_3a8 = &PTR_FUN_1453c6468;
  local_3a0 = 0;
  local_398 = &PTR_FUN_1453c6468;
  local_390 = 0;
  local_388 = &PTR_FUN_1453c6468;
  local_380 = 0;
  local_378 = &PTR_FUN_1453c6468;
  local_370 = 0;
  local_368 = &PTR_FUN_1453c6468;
  local_360 = 0;
  local_358 = &PTR_FUN_1453c6468;
  local_350 = 0;
  local_348 = &PTR_FUN_1453c6468;
  local_340 = 0;
  local_338 = &PTR_FUN_1453c6468;
  local_330 = 0;
  local_328 = &PTR_FUN_1453c6468;
  local_320 = 0;
  local_318 = &PTR_FUN_1453c6468;
  local_310 = 0;
  local_308 = &PTR_FUN_1453c6468;
  local_300 = 0;
  local_2f8 = &PTR_FUN_1453c6468;
  local_2f0 = 0;
  local_2e8 = &PTR_FUN_1453c6468;
  local_2e0 = 0;
  local_2d8 = &PTR_FUN_1453c6468;
  local_2d0 = 0;
  local_2c8 = &PTR_FUN_1453c6468;
  local_2c0 = 0;
  local_2b8 = &PTR_FUN_1453c6468;
  local_2b0 = 0;
  local_2a8 = &PTR_FUN_1453c6468;
  local_2a0 = 0;
  local_298 = &PTR_FUN_1453c6468;
  local_290 = 0;
  local_288 = &PTR_FUN_1453c6468;
  local_280 = 0;
  local_278 = &PTR_FUN_1453c6468;
  local_270 = 0;
  local_268 = &PTR_FUN_1453c6468;
  local_260 = 0;
  local_258 = &PTR_FUN_1453c6468;
  local_250 = 0;
  local_248 = &PTR_FUN_1453c6468;
  local_240 = 0;
  local_238 = &PTR_FUN_1453c6468;
  local_230 = 0;
  local_228 = &PTR_FUN_1453c6468;
  local_220 = 0;
  local_218 = &PTR_FUN_1453c6468;
  local_210 = 0;
  local_208 = &PTR_FUN_1453c6468;
  local_200 = 0;
  local_1f8 = &PTR_FUN_1453c6468;
  local_1f0 = 0;
  local_1e8 = &PTR_FUN_1453c6468;
  local_1e0 = 0;
  local_1d8 = &PTR_FUN_1453c6468;
  local_1d0 = 0;
  local_1c8 = &PTR_FUN_1453c6468;
  local_1c0 = 0;
  local_1b8 = &PTR_FUN_1453c6468;
  local_1b0 = 0;
  local_1a8 = &PTR_FUN_1453c6468;
  local_1a0 = 0;
  local_198 = &PTR_FUN_1453c6468;
  local_190 = 0;
  local_188 = &PTR_FUN_1453c6468;
  local_180 = 0;
  local_178 = &PTR_FUN_1453c6468;
  local_170 = 0;
  local_168 = &PTR_FUN_1453c6468;
  local_160 = 0;
  local_158 = &PTR_FUN_1453c6468;
  local_150 = 0;
  local_148 = &PTR_FUN_1453c6468;
  local_140 = 0;
  local_138 = &PTR_FUN_1453c6468;
  local_130 = 0;
  local_128 = &PTR_FUN_1453c6468;
  local_120 = 0;
  local_118 = &PTR_FUN_1453c6468;
  local_110 = 0;
  local_108 = &PTR_FUN_1453c6468;
  local_100 = 0;
  local_f8 = &PTR_FUN_1453c6468;
  local_f0 = 0;
  local_e8 = &PTR_FUN_1453c6468;
  local_e0 = 0;
  local_d8 = &PTR_FUN_1453c6468;
  local_d0 = 0;
  local_c8 = &PTR_FUN_1453c6468;
  local_c0 = 0;
  local_b8 = &PTR_FUN_1453c6468;
  local_b0 = 0;
  local_a8 = &PTR_FUN_1453c6468;
  local_a0 = 0;
  local_98 = &PTR_FUN_1453c6468;
  local_90 = 0;
  local_88 = &PTR_FUN_1453c6468;
  local_80 = 0;
  local_78 = &PTR_FUN_1453c6468;
  local_70 = 0;
  local_68 = &PTR_FUN_1453c6468;
  local_60 = 0;
  local_58 = &PTR_FUN_1453c6468;
  local_50[0] = 0;
  if (bVar11) {
    if (*(int *)(param_1 + 0xf0) != 0) {
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c22f;
      FUN_14221e080(lVar26);
    }
    lVar26 = param_1 + 0xf8;
    *(longlong *)(&stack0x00000048 + lVar13) = lVar26;
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c244;
    EnterCriticalSection(lVar26);
    *(undefined4 *)((longlong)aiStackX_1c + lVar13 + 4) = 0;
    if (0 < (int)param_2[1]) {
      pppuVar23 = local_840;
      do {
        lVar26 = *param_2;
        *(undefined ***)(&stack0x00000038 + lVar13) = &PTR_FUN_1453c6468;
        *(undefined8 *)(&stack0x00000040 + lVar13) = 0;
        *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c28c;
        iVar12 = FUN_14220ed60(*(undefined8 *)(&stack0x00000068 + lVar13),lVar26 + uVar20,
                               &stack0x00000038 + lVar13);
        if (iVar12 != 0) {
          if (pppuVar23 + -1 == (undefined ***)(&stack0x00000038 + lVar13)) {
LAB_14220c2e2:
            uVar14 = *(undefined8 *)(&stack0x00000040 + lVar13);
          }
          else {
            ppuVar3 = *pppuVar23;
            if (ppuVar3 != (undefined **)0x0) {
              LOCK();
              piVar1 = (int *)((longlong)ppuVar3 + 0x14);
              iVar12 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar12 == 1) {
                *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c2c1;
                FUN_1422018a0(ppuVar3);
                *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c2ce;
                thunk_FUN_141c537c0(ppuVar3,0x140);
              }
            }
            ppuVar3 = *(undefined ***)(&stack0x00000040 + lVar13);
            *pppuVar23 = (undefined **)0x0;
            uVar14 = 0;
            if (ppuVar3 != (undefined **)0x0) {
              *pppuVar23 = ppuVar3;
              LOCK();
              *(int *)((longlong)ppuVar3 + 0x14) = *(int *)((longlong)ppuVar3 + 0x14) + 1;
              UNLOCK();
              goto LAB_14220c2e2;
            }
          }
          *(int *)((longlong)aiStackX_1c + lVar13) = *(int *)((longlong)aiStackX_1c + lVar13) + 1;
          pppuVar23 = pppuVar23 + 2;
          *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c2f4;
          FUN_142206be0(uVar14);
          uVar21 = local_2090;
          if (*(int *)(param_1 + 0xf0) == 2) {
            local_854 = local_854 & 0xffffffff;
            local_1068 = 0;
            if ((local_1064 < 0) && (local_1064 != 0)) {
              *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c32b;
              FUN_141cc7c00(local_1870,0,0);
            }
            local_858 = 0;
            if (((int)local_854 < 0) && ((int)local_854 != 0)) {
              *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c354;
              FUN_141cc7c00(local_1060,0,0);
            }
            iVar12 = local_1068;
            lVar25 = (longlong)local_1068;
            uVar14 = *(undefined8 *)(*(longlong *)(&stack0x00000040 + lVar13) + 0x118);
            uVar24 = *(undefined8 *)(*(longlong *)(&stack0x00000040 + lVar13) + 0x30);
            local_1068 = local_1068 + 1;
            if (local_1064 < local_1068) {
              *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c38f;
              FUN_141cc7ac0(local_1870,iVar12,1);
            }
            iVar12 = local_858;
            puVar18 = local_1870;
            if (local_1070 != (undefined1 *)0x0) {
              puVar18 = local_1070;
            }
            *(undefined8 *)(puVar18 + lVar25 * 8) = uVar24;
            lVar25 = (longlong)local_858;
            local_858 = local_858 + 1;
            if ((int)local_854 < local_858) {
              *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c3d1;
              FUN_141cc7ac0(local_1060,iVar12,1);
            }
            uVar24 = *(undefined8 *)(&stack0x00000030 + lVar13);
            puVar18 = local_1060;
            if (local_860 != (undefined1 *)0x0) {
              puVar18 = local_860;
            }
            *(undefined8 *)(puVar18 + lVar25 * 8) = uVar14;
            local_854 = CONCAT44(local_854._4_4_ + 1,(int)local_854);
            *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c406;
            uVar14 = FUN_14220b7c0(*(undefined8 *)(&stack0x00000068 + lVar13),local_1870,uVar24);
            *(undefined8 *)(&stack0x00000058 + lVar13) = uVar14;
            uVar2 = *(undefined4 *)(*(longlong *)(&stack0x00000028 + lVar13) + 0xf4);
            *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c423;
            FUN_14220f3e0(*(undefined8 *)(&stack0x00000030 + lVar13),uVar2,uVar14);
          }
          else {
            lVar25 = (longlong)(int)local_2090;
            uVar14 = *(undefined8 *)(*(longlong *)(&stack0x00000040 + lVar13) + 0x118);
            uVar24 = *(undefined8 *)(*(longlong *)(&stack0x00000040 + lVar13) + 0x30);
            local_2090 = local_2090 + 1;
            if ((int)local_208c < (int)local_2090) {
              *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c45e;
              FUN_141cc7ac0(local_2898,uVar21,1);
            }
            iVar12 = local_1880;
            puVar18 = local_2898;
            if (local_2098 != (undefined1 *)0x0) {
              puVar18 = local_2098;
            }
            *(undefined8 *)(puVar18 + lVar25 * 8) = uVar24;
            lVar25 = (longlong)local_1880;
            local_1880 = local_1880 + 1;
            if ((int)local_187c < local_1880) {
              *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c49d;
              FUN_141cc7ac0(local_2088,iVar12,1);
            }
            puVar18 = local_2088;
            if (local_1888 != (undefined1 *)0x0) {
              puVar18 = local_1888;
            }
            *(undefined8 *)(puVar18 + lVar25 * 8) = uVar14;
            local_187c = CONCAT44(local_187c._4_4_ + 1,(int)local_187c);
          }
        }
        uVar21 = local_2090;
        lVar26 = *(longlong *)(lVar26 + uVar20 + 8);
        lVar25 = (longlong)(int)local_2090;
        uVar14 = *(undefined8 *)(lVar26 + 0x118);
        uVar24 = *(undefined8 *)(lVar26 + 0x30);
        local_2090 = local_2090 + 1;
        if ((int)local_208c < (int)local_2090) {
          *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c4f1;
          FUN_141cc7ac0(local_2898,uVar21,1);
        }
        iVar12 = local_1880;
        puVar18 = local_2898;
        if (local_2098 != (undefined1 *)0x0) {
          puVar18 = local_2098;
        }
        *(undefined8 *)(puVar18 + lVar25 * 8) = uVar24;
        lVar26 = (longlong)local_1880;
        local_1880 = local_1880 + 1;
        if ((int)local_187c < local_1880) {
          *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c530;
          FUN_141cc7ac0(local_2088,iVar12,1);
        }
        puVar18 = local_2088;
        if (local_1888 != (undefined1 *)0x0) {
          puVar18 = local_1888;
        }
        *(undefined8 *)(puVar18 + lVar26 * 8) = uVar14;
        local_187c = CONCAT44(local_187c._4_4_ + 1,(int)local_187c);
        *(undefined ***)(&stack0x00000038 + lVar13) = &PTR_FUN_1453c6468;
        if (*(longlong *)(&stack0x00000040 + lVar13) != 0) {
          LOCK();
          piVar1 = (int *)(*(longlong *)(&stack0x00000040 + lVar13) + 0x14);
          iVar12 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((iVar12 == 1) && (lVar26 = *(longlong *)(&stack0x00000040 + lVar13), lVar26 != 0)) {
            *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c586;
            FUN_1422018a0(lVar26);
            *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c593;
            thunk_FUN_141c537c0(lVar26,0x140);
          }
        }
        uVar20 = uVar20 + 0x10;
        param_1 = *(longlong *)(&stack0x00000028 + lVar13);
        iVar12 = *(int *)((longlong)aiStackX_1c + lVar13 + 4) + 1;
        *(int *)((longlong)aiStackX_1c + lVar13 + 4) = iVar12;
      } while (iVar12 < (int)param_2[1]);
      lVar26 = *(longlong *)(&stack0x00000048 + lVar13);
      uVar24 = *(undefined8 *)(&stack0x00000058 + lVar13);
      uVar14 = *(undefined8 *)(&stack0x00000030 + lVar13);
    }
    uVar15 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c5d6;
    uVar15 = FUN_14220b7c0(param_1,local_2898,uVar15);
    iVar12 = *(int *)(param_1 + 0xf0);
    uVar4 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(&stack0x00000058 + lVar13) = uVar4;
    *(undefined8 *)(&stack0x00000030 + lVar13) = uVar15;
    *(undefined8 *)(&stack0x00000060 + lVar13) = uVar15;
    if (iVar12 == 2) {
      *(undefined8 *)(&stack0x00000048 + lVar13) = uVar14;
      *(undefined8 *)(&stack0x00000050 + lVar13) = uVar24;
    }
    else {
      *(undefined8 *)(&stack0x00000048 + lVar13) = uVar4;
      *(undefined8 *)(&stack0x00000050 + lVar13) = uVar15;
    }
    if (lVar26 != 0) {
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c621;
      LeaveCriticalSection(lVar26);
    }
  }
  else {
    uVar22 = uVar20;
    uVar27 = uVar20;
    if (0 < iVar12) {
      while( true ) {
        lVar26 = *(longlong *)(*param_2 + 8 + uVar27);
        local_2090 = (int)uVar20 + 1;
        uVar14 = *(undefined8 *)(lVar26 + 0x118);
        uVar24 = *(undefined8 *)(lVar26 + 0x30);
        if ((int)uVar19 < (int)local_2090) {
          *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c670;
          FUN_141cc7ac0(local_2898,uVar20,CONCAT71((int7)(uVar19 >> 8),1));
        }
        iVar12 = local_1880;
        puVar18 = local_2898;
        if (local_2098 != (undefined1 *)0x0) {
          puVar18 = local_2098;
        }
        *(undefined8 *)(puVar18 + (longlong)(int)uVar20 * 8) = uVar24;
        lVar26 = (longlong)local_1880;
        local_1880 = local_1880 + 1;
        if ((int)local_187c < local_1880) {
          *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c6b2;
          FUN_141cc7ac0(local_2088,iVar12,1);
        }
        puVar18 = local_2088;
        if (local_1888 != (undefined1 *)0x0) {
          puVar18 = local_1888;
        }
        uVar21 = (int)uVar22 + 1;
        *(undefined8 *)(puVar18 + lVar26 * 8) = uVar14;
        local_187c = CONCAT44(local_187c._4_4_ + 1,(int)local_187c);
        if ((int)param_2[1] <= (int)uVar21) break;
        uVar19 = (ulonglong)local_208c;
        uVar20 = (ulonglong)local_2090;
        uVar22 = (ulonglong)uVar21;
        uVar27 = uVar27 + 0x10;
      }
      param_1 = *(longlong *)(&stack0x00000028 + lVar13);
    }
    uVar14 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c712;
    uVar15 = FUN_14220b7c0(param_1,local_2898,uVar14);
    *(undefined8 *)(&stack0x00000030 + lVar13) = uVar15;
    uVar14 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(&stack0x00000058 + lVar13) = uVar14;
    *(undefined8 *)(&stack0x00000048 + lVar13) = uVar14;
    *(undefined8 *)(&stack0x00000060 + lVar13) = uVar15;
    *(undefined8 *)(&stack0x00000050 + lVar13) = uVar15;
  }
  uVar20 = 0;
  if (0 < (int)param_2[1]) {
    plVar17 = *(longlong **)(&stack0x00000070 + lVar13);
    uVar19 = uVar20;
    do {
      lVar28 = *plVar17 + uVar19;
      lVar25 = *(longlong *)(lVar28 + 8);
      lVar26 = lVar25 + 0x90;
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c76b;
      EnterCriticalSection(lVar26);
      uVar2 = *(undefined4 *)(&stack0x00000058 + lVar13);
      uVar8 = *(undefined4 *)(&stack0x0000005c + lVar13);
      uVar9 = *(undefined4 *)(&stack0x00000060 + lVar13);
      uVar10 = *(undefined4 *)(&stack0x00000064 + lVar13);
      uVar14 = *(undefined8 *)(lVar25 + 0x68);
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c786;
      puVar16 = (undefined8 *)FUN_141aeba70();
      if (puVar16 != (undefined8 *)0x0) {
        local_28c8 = (undefined4)uVar14;
        uStack_28c4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        *(undefined4 *)(puVar16 + 1) = local_28c8;
        *(undefined4 *)((longlong)puVar16 + 0xc) = uStack_28c4;
        *(undefined4 *)(puVar16 + 2) = uVar2;
        *(undefined4 *)((longlong)puVar16 + 0x14) = uVar8;
        *puVar16 = 0;
        puVar16[3] = CONCAT44(uVar10,uVar9);
        puVar5 = *(undefined8 **)(lVar25 + 0x80);
        *(undefined8 **)(lVar25 + 0x80) = puVar16;
        *puVar5 = puVar16;
      }
      *(longlong *)(lVar25 + 0x68) = *(longlong *)(lVar25 + 0x68) + 1;
      if (lVar26 != 0) {
        *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c7c8;
        LeaveCriticalSection(lVar26);
      }
      lVar26 = *(longlong *)(lVar25 + 0x60);
      uVar2 = *(undefined4 *)(&stack0x0000005c + lVar13);
      uVar8 = *(undefined4 *)(&stack0x00000060 + lVar13);
      uVar9 = *(undefined4 *)(&stack0x00000064 + lVar13);
      *(undefined4 *)(lVar26 + 8) = *(undefined4 *)(&stack0x00000058 + lVar13);
      *(undefined4 *)(lVar26 + 0xc) = uVar2;
      *(undefined4 *)(lVar26 + 0x10) = uVar8;
      *(undefined4 *)(lVar26 + 0x14) = uVar9;
      lVar26 = *(longlong *)(*(longlong *)(lVar28 + 8) + 0x60);
      piVar1 = (int *)(lVar26 + 0x18);
      LOCK();
      iVar12 = *piVar1;
      if (iVar12 == 0) {
        *piVar1 = 0;
        iVar12 = 0;
      }
      UNLOCK();
      if (0 < iVar12) {
        LOCK();
        piVar1 = (int *)(lVar26 + 0x18);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c7f9;
      FUN_14220b6a0(param_1 + 0x30);
      uVar21 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar21;
      uVar19 = uVar19 + 0x10;
    } while ((int)uVar21 < (int)plVar17[1]);
    uVar15 = *(undefined8 *)(&stack0x00000030 + lVar13);
  }
  lVar26 = (longlong)*(int *)((longlong)aiStackX_1c + lVar13);
  if (0 < lVar26) {
    lVar25 = *(longlong *)(&stack0x00000068 + lVar13);
    pppuVar23 = &local_848;
    do {
      ppuVar6 = pppuVar23[1];
      ppuVar3 = ppuVar6 + 0x12;
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c844;
      EnterCriticalSection(ppuVar3);
      uVar2 = *(undefined4 *)(&stack0x00000048 + lVar13);
      uVar8 = *(undefined4 *)(&stack0x0000004c + lVar13);
      uVar9 = *(undefined4 *)(&stack0x00000050 + lVar13);
      uVar10 = *(undefined4 *)(&stack0x00000054 + lVar13);
      puVar7 = ppuVar6[0xd];
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c85f;
      puVar16 = (undefined8 *)FUN_141aeba70(0x20);
      if (puVar16 != (undefined8 *)0x0) {
        local_28b0 = SUB84(puVar7,0);
        uStack_28ac = (undefined4)((ulonglong)puVar7 >> 0x20);
        *puVar16 = 0;
        *(undefined4 *)(puVar16 + 1) = local_28b0;
        *(undefined4 *)((longlong)puVar16 + 0xc) = uStack_28ac;
        *(undefined4 *)(puVar16 + 2) = uVar2;
        *(undefined4 *)((longlong)puVar16 + 0x14) = uVar8;
        puVar16[3] = CONCAT44(uVar10,uVar9);
        puVar5 = (undefined8 *)ppuVar6[0x10];
        ppuVar6[0x10] = (undefined *)puVar16;
        *puVar5 = puVar16;
      }
      ppuVar6[0xd] = ppuVar6[0xd] + 1;
      if (ppuVar3 != (undefined **)0x0) {
        *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c89f;
        LeaveCriticalSection(ppuVar3);
      }
      puVar7 = ppuVar6[0xc];
      uVar2 = *(undefined4 *)(&stack0x0000004c + lVar13);
      uVar8 = *(undefined4 *)(&stack0x00000050 + lVar13);
      uVar9 = *(undefined4 *)(&stack0x00000054 + lVar13);
      *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(&stack0x00000048 + lVar13);
      *(undefined4 *)(puVar7 + 0xc) = uVar2;
      *(undefined4 *)(puVar7 + 0x10) = uVar8;
      *(undefined4 *)(puVar7 + 0x14) = uVar9;
      puVar7 = ppuVar6[0xc];
      piVar1 = (int *)(puVar7 + 0x18);
      LOCK();
      iVar12 = *piVar1;
      if (iVar12 == 0) {
        *piVar1 = 0;
        iVar12 = 0;
      }
      UNLOCK();
      if (0 < iVar12) {
        LOCK();
        piVar1 = (int *)(puVar7 + 0x18);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c8cc;
      FUN_14220b6a0(lVar25 + 0x30,pppuVar23);
      pppuVar23 = pppuVar23 + 2;
      lVar26 = lVar26 + -1;
    } while (lVar26 != 0);
  }
  if (acStackX_18[lVar13] != '\0') {
    uVar14 = *(undefined8 *)(*(longlong *)(&stack0x00000028 + lVar13) + 0xe8);
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c90d;
    FUN_142273c40(uVar14,uVar15);
  }
  lVar26 = 0x80;
  plVar17 = local_50 + 1;
  do {
    lVar26 = lVar26 + -1;
    plVar17[-2] = (longlong)&PTR_FUN_1453c6468;
    if (plVar17[-1] != 0) {
      LOCK();
      piVar1 = (int *)(plVar17[-1] + 0x14);
      iVar12 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((iVar12 == 1) && (lVar25 = plVar17[-1], lVar25 != 0)) {
        *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c963;
        FUN_1422018a0(lVar25);
        *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c970;
        thunk_FUN_141c537c0(lVar25,0x140);
      }
    }
    plVar17 = plVar17 + -2;
  } while (lVar26 != 0);
  if (local_860 != (undefined1 *)0x0) {
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c9a5;
    FUN_141c537c0();
  }
  if (local_1070 != (undefined1 *)0x0) {
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c9b6;
    FUN_141c537c0();
  }
  if (local_1888 != (undefined1 *)0x0) {
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c9c7;
    FUN_141c537c0();
  }
  if (local_2098 != (undefined1 *)0x0) {
    *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c9d8;
    FUN_141c537c0();
  }
  *(undefined8 *)((longlong)&uStack_10 + lVar13) = 0x14220c9e7;
  FUN_144ba54c0(local_50[1] ^ (ulonglong)(&stack0xfffffffffffffff8 + lVar13));
  return;
}

