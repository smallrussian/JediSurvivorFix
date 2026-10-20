// 1438a5d20  FUN_1438a5d20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438a5d20(longlong *param_1,undefined8 *param_2)

{
  float fVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong unaff_GS_OFFSET;
  bool bVar19;
  undefined1 uVar20;
  uint uVar21;
  float fVar22;
  undefined1 auStack_2b8 [32];
  int local_298;
  undefined8 local_288;
  float fStack_280;
  float fStack_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  longlong local_130;
  ulonglong local_128;
  undefined1 local_120 [16];
  longlong local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong local_f0;
  undefined4 local_e8;
  longlong local_e0;
  ulonglong local_d8;
  undefined1 local_d0 [16];
  longlong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a0;
  undefined4 local_98;
  char local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_2b8;
  uVar17 = 0;
  *param_1 = param_2[0x1c];
  param_1[1] = param_2[0x1d];
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = _DAT_1468b25d0;
  *(undefined4 *)(param_1 + 9) = DAT_1468b25d8;
  FUN_1426e4370(param_1 + 10);
  param_1[0x50] = param_2[0x1e];
  *(undefined4 *)(param_1 + 0x51) = *(undefined4 *)(param_2 + 0x1f);
  param_1[0x52] = param_2[0x20];
  lVar11 = *(longlong *)((longlong)param_2 + 0xd4);
  param_1[0x53] = *(longlong *)((longlong)param_2 + 0xcc);
  param_1[0x54] = lVar11;
  lVar11 = *(longlong *)((longlong)param_2 + 0xbc);
  lVar2 = *(longlong *)((longlong)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x57) = 10;
  param_1[0x55] = lVar11;
  param_1[0x56] = lVar2;
  FUN_1438a7600(param_1 + 0x58,param_2);
  FUN_1426e4370(param_1 + 0xce);
  FUN_142680720(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)((longlong)param_1 + 0xcc4) = 6;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd64) = 8;
  *(undefined8 *)((longlong)param_1 + 0xd74) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd84) = 0;
  *(undefined1 *)(param_1 + 0x1ae) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd9c) = 0x3f800000;
  param_1[0x1b2] = 0;
  *(undefined4 *)(param_1 + 0x1b3) = 0;
  param_1[0x196] = 0;
  param_1[0x1aa] = 0;
  *(undefined8 *)((longlong)param_1 + 0xda4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xdac) = *(undefined4 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  FUN_142680720(param_1 + 0x1be);
  lVar11 = param_2[0xb];
  param_1[0x234] = param_2[10];
  param_1[0x235] = lVar11;
  lVar11 = param_2[0xd];
  param_1[0x236] = param_2[0xc];
  param_1[0x237] = lVar11;
  lVar11 = param_2[0xf];
  param_1[0x238] = param_2[0xe];
  param_1[0x239] = lVar11;
  uVar9 = *(undefined4 *)((longlong)param_2 + 0x84);
  uVar3 = *(undefined4 *)(param_2 + 0x11);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x23a) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x11d4) = uVar9;
  *(undefined4 *)(param_1 + 0x23b) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x11dc) = uVar4;
  lVar11 = param_2[0x22];
  param_1[0x23c] = param_2[0x21];
  param_1[0x23d] = lVar11;
  lVar11 = param_2[0x24];
  param_1[0x23e] = param_2[0x23];
  param_1[0x23f] = lVar11;
  lVar11 = param_2[0x25];
  lVar2 = param_2[0x26];
  *(undefined1 *)(param_1 + 0x242) = 0;
  param_1[0x240] = lVar11;
  param_1[0x241] = lVar2;
  *(undefined8 *)((longlong)param_1 + 0x1214) = 0;
  *(undefined8 *)((longlong)param_1 + 0x121c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1224) = *(undefined4 *)(param_2 + 0x27);
  *(undefined4 *)(param_1 + 0x245) = *(undefined4 *)((longlong)param_2 + 0x13c);
  *(undefined2 *)((longlong)param_1 + 0x122c) = 1;
  *(undefined4 *)(param_1 + 0x246) = 1;
  *(undefined1 *)((longlong)param_1 + 0x1234) = 0;
  param_1[0x256] = 0;
  param_1[599] = 0;
  param_1[0x25a] = 0;
  *(undefined4 *)(param_1 + 0x25b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x12dc) = 0x80;
  *(undefined4 *)(param_1 + 0x25c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x12e4) = 0;
  param_1[0x25e] = 0;
  *(undefined4 *)(param_1 + 0x25f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1244) = 0;
  *(undefined8 *)((longlong)param_1 + 0x124c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1254) = 0;
  *(undefined8 *)((longlong)param_1 + 0x125c) = 0;
  param_1[0x24e] = 0;
  *(undefined4 *)(param_1 + 0x24f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x127c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x1284) = 0;
  *(undefined8 *)((longlong)param_1 + 0x128c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x1294) = 0;
  *(undefined8 *)((longlong)param_1 + 0x129c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x12a4) = 0x3f800000;
  FUN_140da4ca0(param_1 + 0x256,param_2 + 0x29);
  *(undefined1 *)(param_1 + 0x26a) = 0;
  if (*(char *)(param_2 + 0x3d) != '\0') {
    param_1[0x260] = 0;
    param_1[0x261] = 0;
    param_1[0x264] = 0;
    *(undefined4 *)(param_1 + 0x265) = 0;
    *(undefined4 *)((longlong)param_1 + 0x132c) = 0x80;
    *(undefined4 *)(param_1 + 0x266) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1334) = 0;
    param_1[0x268] = 0;
    *(undefined4 *)(param_1 + 0x269) = 0;
    FUN_140da4ca0(param_1 + 0x260,param_2 + 0x33);
    *(undefined1 *)(param_1 + 0x26a) = 1;
  }
  *(undefined4 *)(param_1 + 0x27a) = 0;
  *(undefined4 *)((longlong)param_1 + 0x13d4) = 6;
  *(undefined4 *)(param_1 + 0x28e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1474) = 8;
  param_1[0x296] = 0;
  *(undefined4 *)(param_1 + 0x297) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14bc) = 0x3f800000;
  param_1[0x278] = 0;
  param_1[0x28c] = 0;
  param_1[0x298] = param_2[0x40];
  *(undefined4 *)(param_1 + 0x299) = *(undefined4 *)(param_2 + 0x41);
  *(undefined4 *)((longlong)param_1 + 0x14cc) = *(undefined4 *)(param_2 + 0x3f);
  *(undefined1 *)(param_1 + 0x29a) = *(undefined1 *)((longlong)param_2 + 0x20c);
  *(undefined8 *)((longlong)param_1 + 0x14d4) = param_2[0x3e];
  *(undefined8 *)((longlong)param_1 + 0x14dc) = 0;
  *(undefined2 *)(param_1 + 0x29d) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14ea) = 0;
  param_1[0x2a0] = 0;
  param_1[0x2a1] = 0;
  param_1[0x2a2] = 0;
  param_1[0x2a3] = 0;
  *(undefined1 *)((longlong)param_1 + 0x1584) = 0;
  param_1[0x2b2] = 0;
  *(undefined4 *)(param_1 + 0x2b3) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x159c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x14e4) = 0;
  *(undefined2 *)((longlong)param_1 + 0x14ee) = 0;
  *(undefined4 *)(param_1 + 0x29e) = 0xbf800000;
  *(undefined1 *)((longlong)param_1 + 0x14f4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x152d) = 0;
  param_1[0x2a6] = 0;
  FUN_1438a29c0(param_1 + 0x2b4);
  param_1[0x3d8] = 0;
  param_1[0x3d9] = 0;
  param_1[0x3da] = 0;
  param_1[0x3db] = 0;
  param_1[0x3dd] = 0;
  param_1[0x3de] = 0;
  param_1[0x3dc] = 0;
  lVar11 = param_2[0x1c];
  uVar9 = DAT_1464dc520;
  if (lVar11 != 0) {
    if (*(longlong *)(lVar11 + 0x20) == 0) {
      uVar9 = *(undefined4 *)(lVar11 + 0x78);
    }
    else {
      uVar9 = *(undefined4 *)(*(longlong *)(lVar11 + 0x20) + 8);
    }
  }
  *(undefined4 *)(param_1 + 0x3df) = uVar9;
  lVar11 = 7;
  param_1[0x3e0] = 0;
  param_1[0x3e1] = 0;
  param_1[0x3e2] = 0;
  param_1[0x3e3] = 0;
  param_1[0x3e4] = 0;
  *(undefined4 *)(param_1 + 0x3e6) = 0;
  param_1[999] = 0;
  param_1[0x3e5] = 0;
  plVar12 = param_1 + 0x1be;
  plVar7 = param_1 + 0x58;
  do {
    plVar18 = plVar7;
    plVar16 = plVar12;
    lVar2 = plVar18[1];
    lVar13 = plVar18[2];
    lVar5 = plVar18[3];
    *plVar16 = *plVar18;
    plVar16[1] = lVar2;
    lVar2 = plVar18[4];
    lVar6 = plVar18[5];
    plVar16[2] = lVar13;
    plVar16[3] = lVar5;
    lVar13 = plVar18[6];
    lVar5 = plVar18[7];
    plVar16[4] = lVar2;
    plVar16[5] = lVar6;
    lVar2 = plVar18[8];
    lVar6 = plVar18[9];
    plVar16[6] = lVar13;
    plVar16[7] = lVar5;
    lVar13 = plVar18[10];
    lVar5 = plVar18[0xb];
    plVar16[8] = lVar2;
    plVar16[9] = lVar6;
    lVar2 = plVar18[0xc];
    lVar6 = plVar18[0xd];
    plVar16[10] = lVar13;
    plVar16[0xb] = lVar5;
    lVar13 = plVar18[0xe];
    lVar5 = plVar18[0xf];
    plVar16[0xc] = lVar2;
    plVar16[0xd] = lVar6;
    plVar16[0xe] = lVar13;
    plVar16[0xf] = lVar5;
    lVar11 = lVar11 + -1;
    plVar12 = plVar16 + 0x10;
    plVar7 = plVar18 + 0x10;
  } while (lVar11 != 0);
  lVar11 = plVar18[0x11];
  lVar2 = plVar18[0x12];
  lVar13 = plVar18[0x13];
  plVar16[0x10] = plVar18[0x10];
  plVar16[0x11] = lVar11;
  lVar11 = plVar18[0x14];
  lVar5 = plVar18[0x15];
  plVar16[0x12] = lVar2;
  plVar16[0x13] = lVar13;
  plVar16[0x14] = lVar11;
  plVar16[0x15] = lVar5;
  local_278 = *param_2;
  uStack_270 = param_2[1];
  local_268 = param_2[2];
  uStack_260 = param_2[3];
  local_258 = param_2[4];
  uStack_250 = param_2[5];
  local_248 = param_2[6];
  uStack_240 = param_2[7];
  local_238 = param_2[8];
  uStack_230 = param_2[9];
  local_228 = param_2[10];
  uStack_220 = param_2[0xb];
  local_218 = param_2[0xc];
  uStack_210 = param_2[0xd];
  local_208 = param_2[0xe];
  uStack_200 = param_2[0xf];
  local_1f8 = param_2[0x10];
  uStack_1f0 = param_2[0x11];
  local_1e8 = param_2[0x12];
  uStack_1e0 = param_2[0x13];
  local_1d8 = param_2[0x14];
  uStack_1d0 = param_2[0x15];
  local_1c8 = param_2[0x16];
  uStack_1c0 = param_2[0x17];
  local_1b8 = param_2[0x18];
  uStack_1b0 = param_2[0x19];
  local_1a8 = param_2[0x1a];
  uStack_1a0 = param_2[0x1b];
  local_198 = param_2[0x1c];
  local_170 = param_2[0x21];
  uStack_168 = param_2[0x22];
  local_190 = param_2[0x1d];
  local_160 = param_2[0x23];
  uStack_158 = param_2[0x24];
  local_188 = param_2[0x1e];
  local_150 = param_2[0x25];
  uStack_148 = param_2[0x26];
  local_180 = *(undefined4 *)(param_2 + 0x1f);
  local_178 = param_2[0x20];
  local_13c = *(undefined4 *)((longlong)param_2 + 0x13c);
  local_140 = *(undefined4 *)(param_2 + 0x27);
  local_138 = *(undefined4 *)(param_2 + 0x28);
  local_130 = 0;
  local_128 = 0;
  local_110 = 0;
  local_108 = 0x8000000000;
  uStack_100 = 0xffffffff;
  local_f0 = 0;
  local_e8 = 0;
  FUN_140da4ca0(&local_130,param_2 + 0x29);
  local_90 = 0;
  cVar8 = *(char *)(param_2 + 0x3d);
  if (cVar8 != '\0') {
    local_b8 = 0x8000000000;
    uStack_b0 = 0xffffffff;
    local_e0 = 0;
    local_d8 = 0;
    local_c0 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_140da4ca0(&local_e0,param_2 + 0x33);
  }
  local_88 = param_2[0x3e];
  local_80 = *(undefined4 *)(param_2 + 0x3f);
  local_7c = *(undefined4 *)((longlong)param_2 + 0x1fc);
  local_70 = *(undefined4 *)(param_2 + 0x41);
  local_6c = *(undefined1 *)((longlong)param_2 + 0x20c);
  local_78 = param_2[0x40];
  local_6b = *(undefined1 *)((longlong)param_2 + 0x20d);
  local_68 = *(undefined4 *)(param_2 + 0x42);
  local_60 = *(undefined1 *)(param_2 + 0x43);
  local_64 = *(undefined4 *)((longlong)param_2 + 0x214);
  local_5c = *(undefined8 *)((longlong)param_2 + 0x21c);
  local_54 = *(undefined4 *)((longlong)param_2 + 0x224);
  local_90 = cVar8 != '\0';
  FUN_1438a90e0(param_1 + 10,&local_278);
  if (local_90 != '\0') {
    local_90 = '\0';
    local_98 = 0;
    if (local_a0 != 0) {
      FUN_141c537c0();
    }
    uVar14 = local_d8 >> 0x20;
    local_d8 = local_d8 & 0xffffffff00000000;
    if ((int)uVar14 != 0) {
      FUN_140af4df0(&local_e0,0,0);
    }
    uVar21 = local_b8._4_4_;
    uStack_b0 = 0xffffffff;
    local_b8 = (ulonglong)local_b8._4_4_ << 0x20;
    if (0x80 < uVar21) {
      local_b8 = 0x8000000000;
      FUN_140a5b2e0(local_d0,0);
    }
    if (local_c0 != 0) {
      FUN_141c537c0();
    }
    if (local_e0 != 0) {
      FUN_141c537c0();
    }
  }
  local_e8 = 0;
  if (local_f0 != 0) {
    FUN_141c537c0();
  }
  uVar14 = local_128 >> 0x20;
  local_128 = local_128 & 0xffffffff00000000;
  if ((int)uVar14 != 0) {
    FUN_140af4df0(&local_130,0,0);
  }
  uVar21 = local_108._4_4_;
  uStack_100 = 0xffffffff;
  local_108 = (ulonglong)local_108._4_4_ << 0x20;
  if (0x80 < uVar21) {
    local_108 = 0x8000000000;
    FUN_140a5b2e0(local_120,0);
  }
  if (local_110 != 0) {
    FUN_141c537c0();
  }
  if (local_130 != 0) {
    FUN_141c537c0();
  }
  FUN_1438bebc0(param_1);
  if ((*param_1 == 0) || (*(longlong *)(*param_1 + 0x20) == 0)) {
    bVar19 = false;
  }
  else {
    uVar21 = FUN_140a86bc0(param_1 + 0x70);
    bVar19 = 0x7fffffff < uVar21;
  }
  local_298 = (int)param_1[0x3df];
  *(bool *)((longlong)param_1 + 0x14a4) = bVar19;
  uVar21 = *(uint *)(&DAT_1464dd0c0 + (longlong)local_298 * 4);
  lVar11 = (longlong)(int)uVar21;
  if ((((((uVar21 == 0xf) || (uVar21 == 0x18)) ||
        (*(longlong *)(&DAT_146a06710 + lVar11 * 0x14) == DAT_146a066f0)) ||
       ((uVar21 - 0x19 < 2 || (*(longlong *)(&DAT_146a06710 + lVar11 * 0x14) == DAT_146a06708)))) &&
      (((local_298 < 3 && ((0x1b < uVar21 || ((0x857c001U >> (uVar21 & 0x1f) & 1) == 0)))) &&
       ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) >> 2 & 1) == 0)))) &&
     (((uVar21 - 0x15 & 0xfffffff7) != 0 &&
      ((*(longlong *)(&DAT_146a06710 + lVar11 * 0x14) != DAT_146a066f8 ||
       ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) & 1) == 0)))))) {
    bVar19 = true;
  }
  else {
    bVar19 = false;
  }
  lVar2 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  if ((*(int *)(lVar2 + 0x498) < DAT_146a647a8) &&
     (FUN_144ba5290(&DAT_146a647a8), DAT_146a647a8 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar12 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MobileHDR",1);
    uVar14 = uVar17;
    if (plVar12 != (longlong *)0x0) {
      uVar14 = (**(code **)(*plVar12 + 0x58))(plVar12);
    }
    DAT_146a647a0 = uVar14;
    FUN_144ba5230(&DAT_146a647a8);
  }
  uVar14 = DAT_146a647a0;
  uVar15 = uVar17;
  if (DAT_1468dd9e8 != '\0') {
    iVar10 = GetCurrentThreadId();
    uVar15 = (ulonglong)(iVar10 != DAT_1468dd9d8);
  }
  if ((bVar19) && (*(int *)(uVar14 + uVar15 * 4) == 0)) {
    uVar20 = *(char *)((longlong)param_1 + 0x14a4) == '\0';
  }
  else {
    uVar20 = *(undefined1 *)((longlong)param_1 + 0x14a4);
  }
  *(undefined1 *)((longlong)param_1 + 0x14a4) = uVar20;
  fVar1 = *(float *)(param_1 + 0x23b);
  fStack_280 = fVar1;
  if (fVar1 == 0.0) {
    fStack_280 = 1e-08;
  }
  if (1.0 < *(float *)((longlong)param_1 + 0x11dc) || *(float *)((longlong)param_1 + 0x11dc) == 1.0)
  {
    fStack_280 = 0.0;
    fVar22 = 1.0 / *(float *)(param_1 + 0x239);
    fStack_27c = 1.0;
    local_288 = CONCAT44(1.0 - fVar22 * fVar1,fVar22);
  }
  else {
    fStack_280 = 1.0 / fStack_280;
    local_288 = 0;
    fStack_27c = *(float *)(param_1 + 0x239) * fStack_280 - 1e-08;
  }
  param_1[0x296] = local_288;
  param_1[0x297] = CONCAT44(fStack_27c,fStack_280);
  if ((*(int *)(lVar2 + 0x498) < DAT_146a647b8) &&
     (FUN_144ba5290(&DAT_146a647b8), DAT_146a647b8 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar12 = (longlong *)
              (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.TranslucentSortPolicy",1);
    uVar14 = uVar17;
    if (plVar12 != (longlong *)0x0) {
      uVar14 = (**(code **)(*plVar12 + 0x58))(plVar12);
    }
    DAT_146a647b0 = uVar14;
    FUN_144ba5230(&DAT_146a647b8);
  }
  uVar14 = DAT_146a647b0;
  uVar15 = uVar17;
  if (DAT_1468dd9e8 != '\0') {
    iVar10 = GetCurrentThreadId();
    uVar15 = (ulonglong)(iVar10 != DAT_1468dd9d8);
  }
  *(char *)((longlong)param_1 + 0x152c) = (char)*(undefined4 *)(uVar14 + uVar15 * 4);
  plVar12 = (longlong *)FUN_143b89b10();
  lVar13 = plVar12[0x24];
  if (lVar13 == 0) {
    (**(code **)(*plVar12 + 0x3a0))();
    lVar13 = plVar12[0x24];
  }
  param_1[0x2a4] = *(longlong *)(lVar13 + 0x7c);
  *(undefined4 *)(param_1 + 0x2a5) = *(undefined4 *)(lVar13 + 0x84);
  if ((DAT_1468dd9e8 == '\0') || (iVar10 = GetCurrentThreadId(), iVar10 == DAT_1468dd9d8)) {
    if ((*param_1 == 0) ||
       ((plVar12 = *(longlong **)(*param_1 + 0x20), plVar12 == (longlong *)0x0 ||
        (lVar13 = (**(code **)(*plVar12 + 0x398))(), lVar13 == 0)))) {
      uVar20 = 0;
    }
    else {
      (**(code **)(**(longlong **)(*param_1 + 0x20) + 0x398))();
      uVar20 = FUN_143a37dc0();
    }
    *(undefined1 *)((longlong)param_1 + 0x14dc) = uVar20;
  }
  *(undefined1 *)((longlong)param_1 + 0x1235) = *(undefined1 *)((longlong)param_2 + 0x20d);
  *(undefined4 *)(param_1 + 0x247) = *(undefined4 *)(param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x123c) = *(undefined4 *)((longlong)param_2 + 0x214);
  *(undefined1 *)(param_1 + 0x242) = *(undefined1 *)(param_2 + 0x43);
  *(undefined8 *)((longlong)param_1 + 0x1214) = *(undefined8 *)((longlong)param_2 + 0x21c);
  *(undefined4 *)((longlong)param_1 + 0x121c) = *(undefined4 *)((longlong)param_2 + 0x224);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined1 *)(param_1 + 0x26b) = 1;
  if ((*(int *)(lVar2 + 0x498) < DAT_146a647c8) && (FUN_144ba5290(), DAT_146a647c8 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar12 = (longlong *)
              (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"vr.InstancedStereo",1);
    uVar14 = uVar17;
    if (plVar12 != (longlong *)0x0) {
      uVar14 = (**(code **)(*plVar12 + 0x58))(plVar12);
    }
    DAT_146a647c0 = uVar14;
    FUN_144ba5230();
  }
  uVar14 = DAT_146a647c0;
  if (((local_298 < 3) ||
      (((0x12 < uVar21 || ((0x54005U >> (uVar21 & 0x1f) & 1) == 0)) &&
       ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) >> 0xd & 1) == 0)))) || (DAT_146a647c0 == 0)) {
LAB_1438a69c9:
    cVar8 = '\0';
  }
  else {
    uVar15 = uVar17;
    if (DAT_1468dd9e8 != '\0') {
      iVar10 = GetCurrentThreadId();
      uVar15 = (ulonglong)(iVar10 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar14 + uVar15 * 4) == 0) goto LAB_1438a69c9;
    cVar8 = '\x01';
  }
  *(char *)((longlong)param_1 + 0x14e7) = cVar8;
  if ((((uVar21 < 0x13) && ((0x50004U >> (uVar21 & 0x1f) & 1) != 0)) ||
      ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) >> 0xe & 1) != 0)) && (cVar8 != '\0')) {
    uVar20 = 1;
  }
  else {
    uVar20 = 0;
  }
  *(undefined1 *)(param_1 + 0x29d) = uVar20;
  if ((*param_1 == 0) || (*(char *)(*param_1 + 0x91) == '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x14e9) = 0;
    bVar19 = false;
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x14e9) = 1;
    bVar19 = true;
    if ((((0x1d < uVar21) || ((0x21220000U >> (uVar21 & 0x1f) & 1) == 0)) &&
        ((*(longlong *)(&DAT_146a06710 + lVar11 * 0x14) != DAT_146a066f8 ||
         (((&DAT_146a0671c)[lVar11 * 0x14] & 1) == 0)))) &&
       ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) >> 5 & 1) == 0)) {
      if (((uVar21 < 0x13) && ((0x54005U >> (uVar21 & 0x1f) & 1) != 0)) ||
         ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) >> 0xd & 1) != 0)) {
        if (DAT_146a132d4 == '\0') {
          FUN_141ce4670("Unknown",0x3bf,
                        L"Mobile Multi-View not supported by the RHI and no fallback is available.")
          ;
          FUN_141ce6870();
        }
        if ((0x12 < uVar21) || ((0x54005U >> (uVar21 & 0x1f) & 1) == 0)) goto LAB_1438a6ab3;
      }
      else {
LAB_1438a6ab3:
        if ((*(uint *)(&DAT_146a0671c + lVar11 * 0x14) >> 0xd & 1) == 0) {
          bVar19 = false;
          *(undefined1 *)((longlong)param_1 + 0x14e7) = 0;
          *(undefined1 *)((longlong)param_1 + 0x14e9) = 0;
          goto LAB_1438a6aeb;
        }
      }
      bVar19 = true;
      *(undefined1 *)((longlong)param_1 + 0x14e7) = 1;
      *(undefined1 *)((longlong)param_1 + 0x14e9) = 1;
    }
  }
LAB_1438a6aeb:
  if ((*(char *)((longlong)param_1 + 0x14e7) != '\0') || (bVar19)) {
    uVar20 = 1;
  }
  else {
    uVar20 = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0x14ea) = uVar20;
  FUN_1438bcb50(param_1);
  lVar11 = DAT_146a64458;
  if (((int)param_1[0x3d8] == 2) && (2 < (int)param_1[0x3df])) {
    if (DAT_1468dd9e8 != '\0') {
      iVar10 = GetCurrentThreadId();
      uVar17 = (ulonglong)(iVar10 != DAT_1468dd9d8);
    }
    if (*(int *)(lVar11 + uVar17 * 4) == 0) {
      if (*param_1 == 0) goto LAB_1438a6bab;
      if (*(longlong *)(*param_1 + 0xd8) == 0) goto LAB_1438a6b60;
    }
    *(undefined4 *)((longlong)param_1 + 0x1ec4) = 1;
  }
LAB_1438a6b60:
  lVar11 = *param_1;
  if (((lVar11 != 0) && (*(char *)(lVar11 + 99) != '\0')) && ((*(byte *)(lVar11 + 0x28) & 1) != 0))
  {
    param_1[999] = param_1[1];
    cVar8 = FUN_143986660(param_1);
    if (cVar8 != '\0') {
      lVar11 = **(longlong **)*param_1;
      cVar8 = FUN_143986600(lVar11);
      if (cVar8 != '\0') {
        param_1[999] = *(longlong *)(lVar11 + 8);
      }
    }
  }
LAB_1438a6bab:
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_2b8);
  return;
}

