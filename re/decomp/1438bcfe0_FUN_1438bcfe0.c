// 1438bcfe0  FUN_1438bcfe0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bcfe0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined8 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined4 local_254;
  longlong local_248;
  longlong lStack_240;
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [8];
  float fStack_210;
  float fStack_20c;
  undefined1 local_208 [8];
  float fStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_168;
  float fStack_160;
  undefined8 uStack_15c;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  pfVar16 = param_7;
  puVar15 = param_6;
  local_248 = param_1[0x24e];
  lStack_240 = param_1[0x24f];
  fStack_150 = *(float *)(param_1 + 0x23b);
  fStack_270 = *(float *)(param_6 + 5);
  fStack_26c = *(float *)((longlong)param_6 + 0x2c);
  local_258 = (undefined4)param_1[0x254];
  local_254 = *(undefined4 *)((longlong)param_1 + 0x12a4);
  fStack_160 = *(float *)(param_1 + 0x239);
  fVar25 = *(float *)(param_6 + 0x42);
  fVar26 = *(float *)(param_6 + 0x44);
  fVar28 = *(float *)(param_6 + 0x46);
  fVar29 = *(float *)((longlong)param_6 + 0x214);
  fVar27 = *(float *)((longlong)param_6 + 0x224);
  fVar23 = *(float *)((longlong)param_6 + 0x234);
  fVar24 = *(float *)(param_6 + 0x43);
  fVar1 = *(float *)(param_6 + 0x45);
  fVar35 = *(float *)(param_6 + 0x47);
  fVar2 = *(float *)((longlong)param_6 + 0x21c);
  fVar18 = param_7[0xe0] - *(float *)(param_6 + 0x70);
  local_288 = *(undefined4 *)(param_6 + 2);
  uStack_284 = *(undefined4 *)((longlong)param_6 + 0x14);
  uStack_280 = *(undefined4 *)(param_6 + 3);
  uStack_27c = *(undefined4 *)((longlong)param_6 + 0x1c);
  pfVar17 = param_7 + 0xe1;
  local_168 = 0;
  uStack_15c = 0x3f800000;
  fStack_154 = 0.0;
  fVar19 = param_7[0xe2] - *(float *)(param_6 + 0x71);
  fStack_14c = 0.0;
  _local_218 = ZEXT416(*(uint *)(param_6 + 0x40));
  _local_208 = ZEXT416(*(uint *)((longlong)param_6 + 0x204));
  local_228 = ZEXT416(*(uint *)(param_6 + 0x41));
  local_238 = ZEXT416(*(uint *)((longlong)param_6 + 0x20c));
  param_7._0_4_ = *(float *)((longlong)param_6 + 0x22c);
  fVar37 = *(float *)((longlong)param_6 + 0x23c);
  local_298 = *param_6;
  uStack_290 = param_6[1];
  uStack_260 = param_6[7];
  fStack_268 = (float)param_6[6];
  fStack_264 = (float)((ulonglong)param_6[6] >> 0x20);
  local_278 = CONCAT44(*(float *)((longlong)param_6 + 0x24) - *(float *)((longlong)param_6 + 0x3a4),
                       *(float *)(param_6 + 4) - *(float *)(param_6 + 0x74));
  param_6._0_4_ = *pfVar17 - *(float *)((longlong)param_6 + 900);
  FUN_14273b610(&local_1f8,&local_298);
  fStack_268 = (float)local_238._0_4_;
  uStack_260 = CONCAT44(fVar37,param_7._0_4_);
  fVar30 = fStack_1f4 * (float)local_208._0_4_ + local_1f8 * (float)local_218._0_4_ +
           fStack_1f0 * (float)local_228._0_4_ + fStack_1ec * (float)local_238._0_4_;
  fVar31 = fStack_1f4 * fVar29 + local_1f8 * fVar25 + fStack_1f0 * fVar24 + fStack_1ec * fVar2;
  fVar32 = fStack_1f4 * fVar27 + local_1f8 * fVar26 + fStack_1f0 * fVar1 +
           fStack_1ec * param_7._0_4_;
  fVar33 = fStack_1f4 * fVar23 + local_1f8 * fVar28 + fStack_1f0 * fVar35 + fStack_1ec * fVar37;
  local_108 = fStack_1e4 * (float)local_208._0_4_ + local_1e8 * (float)local_218._0_4_ +
              fStack_1e0 * (float)local_228._0_4_ + fStack_1dc * (float)local_238._0_4_;
  fStack_104 = fStack_1e4 * fVar29 + local_1e8 * fVar25 + fStack_1e0 * fVar24 + fStack_1dc * fVar2;
  fStack_100 = fStack_1e4 * fVar27 + local_1e8 * fVar26 + fStack_1e0 * fVar1 +
               fStack_1dc * param_7._0_4_;
  fStack_fc = fStack_1e4 * fVar23 + local_1e8 * fVar28 + fStack_1e0 * fVar35 + fStack_1dc * fVar37;
  fVar4 = pfVar16[0x8c];
  fVar5 = pfVar16[0x8d];
  fVar6 = pfVar16[0x8e];
  fVar7 = pfVar16[0x8f];
  local_f8 = fStack_1d4 * (float)local_208._0_4_ + local_1d8 * (float)local_218._0_4_ +
             fStack_1d0 * (float)local_228._0_4_ + fStack_1cc * (float)local_238._0_4_;
  fStack_f4 = fStack_1d4 * fVar29 + local_1d8 * fVar25 + fStack_1d0 * fVar24 + fStack_1cc * fVar2;
  fStack_f0 = fStack_1d4 * fVar27 + local_1d8 * fVar26 + fStack_1d0 * fVar1 +
              fStack_1cc * param_7._0_4_;
  fStack_ec = fStack_1d4 * fVar23 + local_1d8 * fVar28 + fStack_1d0 * fVar35 + fStack_1cc * fVar37;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[1];
  fVar10 = pfVar16[2];
  fVar22 = pfVar16[3];
  fVar36 = pfVar16[4];
  fVar38 = pfVar16[5];
  fVar40 = pfVar16[6];
  fVar42 = pfVar16[7];
  fVar44 = pfVar16[0x80];
  fVar46 = pfVar16[0x81];
  fVar48 = pfVar16[0x82];
  fVar50 = pfVar16[0x83];
  fVar52 = pfVar16[0x84];
  fVar54 = pfVar16[0x85];
  fVar56 = pfVar16[0x86];
  fVar58 = pfVar16[0x87];
  fStack_270 = pfVar16[10];
  fStack_26c = pfVar16[0xb];
  fVar20 = pfVar16[8] - pfVar16[0xe8];
  fVar34 = pfVar16[9] - pfVar16[0xe9];
  local_e8 = local_1c8._4_4_ * (float)local_208._0_4_ + (float)local_1c8 * (float)local_218._0_4_ +
             (float)uStack_1c0 * (float)local_228._0_4_ + uStack_1c0._4_4_ * (float)local_238._0_4_;
  fStack_e4 = local_1c8._4_4_ * fVar29 + (float)local_1c8 * fVar25 + (float)uStack_1c0 * fVar24 +
              uStack_1c0._4_4_ * fVar2;
  fStack_e0 = local_1c8._4_4_ * fVar27 + (float)local_1c8 * fVar26 + (float)uStack_1c0 * fVar1 +
              uStack_1c0._4_4_ * param_7._0_4_;
  fStack_dc = local_1c8._4_4_ * fVar23 + (float)local_1c8 * fVar28 + (float)uStack_1c0 * fVar35 +
              uStack_1c0._4_4_ * fVar37;
  fVar25 = pfVar16[0x88];
  fVar26 = pfVar16[0x89];
  fVar28 = pfVar16[0x8a];
  fVar29 = pfVar16[0x8b];
  fVar35 = fVar44 * 1.0 + fVar52 * 0.0 + fVar25 * 0.0 + fVar4 * 0.0;
  fVar37 = fVar46 * 1.0 + fVar54 * 0.0 + fVar26 * 0.0 + fVar5 * 0.0;
  fVar39 = fVar48 * 1.0 + fVar56 * 0.0 + fVar28 * 0.0 + fVar6 * 0.0;
  fVar41 = fVar50 * 1.0 + fVar58 * 0.0 + fVar29 * 0.0 + fVar7 * 0.0;
  fVar43 = fVar44 * 0.0 + fVar52 * 1.0 + fVar25 * 0.0 + fVar4 * 0.0;
  fVar45 = fVar46 * 0.0 + fVar54 * 1.0 + fVar26 * 0.0 + fVar5 * 0.0;
  fVar47 = fVar48 * 0.0 + fVar56 * 1.0 + fVar28 * 0.0 + fVar6 * 0.0;
  fVar49 = fVar50 * 0.0 + fVar58 * 1.0 + fVar29 * 0.0 + fVar7 * 0.0;
  fVar51 = fVar44 * 0.0 + fVar52 * 0.0 + fVar25 * 1.0 + fVar4 * 0.0;
  fVar53 = fVar46 * 0.0 + fVar54 * 0.0 + fVar26 * 1.0 + fVar5 * 0.0;
  fVar55 = fVar48 * 0.0 + fVar56 * 0.0 + fVar28 * 1.0 + fVar6 * 0.0;
  fVar57 = fVar50 * 0.0 + fVar58 * 0.0 + fVar29 * 1.0 + fVar7 * 0.0;
  fVar27 = pfVar16[0xc];
  fVar23 = pfVar16[0xd];
  fVar24 = pfVar16[0xe];
  fVar1 = pfVar16[0xf];
  fVar25 = fVar18 * fVar44 + param_6._0_4_ * fVar52 + fVar19 * fVar25 + fVar4 * 1.0;
  fVar26 = fVar18 * fVar46 + param_6._0_4_ * fVar54 + fVar19 * fVar26 + fVar5 * 1.0;
  fVar28 = fVar18 * fVar48 + param_6._0_4_ * fVar56 + fVar19 * fVar28 + fVar6 * 1.0;
  fVar29 = fVar18 * fVar50 + param_6._0_4_ * fVar58 + fVar19 * fVar29 + fVar7 * 1.0;
  local_278 = CONCAT44(fVar34,fVar20);
  local_148 = fVar37 * fVar36 + fVar35 * fVar8 + fVar39 * fVar20 + fVar41 * fVar27;
  fStack_144 = fVar37 * fVar38 + fVar35 * fVar9 + fVar39 * fVar34 + fVar41 * fVar23;
  fStack_140 = fVar37 * fVar40 + fVar35 * fVar10 + fVar39 * fStack_270 + fVar41 * fVar24;
  fStack_13c = fVar37 * fVar42 + fVar35 * fVar22 + fVar39 * fStack_26c + fVar41 * fVar1;
  local_138 = fVar45 * fVar36 + fVar43 * fVar8 + fVar47 * fVar20 + fVar49 * fVar27;
  fStack_134 = fVar45 * fVar38 + fVar43 * fVar9 + fVar47 * fVar34 + fVar49 * fVar23;
  fStack_130 = fVar45 * fVar40 + fVar43 * fVar10 + fVar47 * fStack_270 + fVar49 * fVar24;
  fStack_12c = fVar45 * fVar42 + fVar43 * fVar22 + fVar47 * fStack_26c + fVar49 * fVar1;
  local_128 = fVar53 * fVar36 + fVar51 * fVar8 + fVar55 * fVar20 + fVar57 * fVar27;
  fStack_124 = fVar53 * fVar38 + fVar51 * fVar9 + fVar55 * fVar34 + fVar57 * fVar23;
  fStack_120 = fVar53 * fVar40 + fVar51 * fVar10 + fVar55 * fStack_270 + fVar57 * fVar24;
  fStack_11c = fVar53 * fVar42 + fVar51 * fVar22 + fVar55 * fStack_26c + fVar57 * fVar1;
  *(undefined4 *)(param_2 + 0x10e) = param_4;
  uVar12 = puVar15[0x59];
  param_2[0x20] = puVar15[0x58];
  param_2[0x21] = uVar12;
  uVar12 = puVar15[0x5b];
  param_2[0x22] = puVar15[0x5a];
  param_2[0x23] = uVar12;
  uVar12 = puVar15[0x5d];
  param_2[0x24] = puVar15[0x5c];
  param_2[0x25] = uVar12;
  uVar12 = puVar15[0x5f];
  local_118 = fVar26 * fVar36 + fVar25 * fVar8 + fVar28 * fVar20 + fVar29 * fVar27;
  fStack_114 = fVar26 * fVar38 + fVar25 * fVar9 + fVar28 * fVar34 + fVar29 * fVar23;
  fStack_110 = fVar26 * fVar40 + fVar25 * fVar10 + fVar28 * fStack_270 + fVar29 * fVar24;
  fStack_10c = fVar26 * fVar42 + fVar25 * fVar22 + fVar28 * fStack_26c + fVar29 * fVar1;
  param_2[0x26] = puVar15[0x5e];
  param_2[0x27] = uVar12;
  uVar12 = puVar15[0x61];
  *param_2 = puVar15[0x60];
  param_2[1] = uVar12;
  uVar12 = puVar15[99];
  param_2[2] = puVar15[0x62];
  param_2[3] = uVar12;
  uVar12 = puVar15[0x65];
  param_2[4] = puVar15[100];
  param_2[5] = uVar12;
  uVar12 = puVar15[0x67];
  param_2[6] = puVar15[0x66];
  param_2[7] = uVar12;
  uVar12 = puVar15[0x29];
  param_2[8] = puVar15[0x28];
  param_2[9] = uVar12;
  uVar12 = puVar15[0x2b];
  param_2[10] = puVar15[0x2a];
  param_2[0xb] = uVar12;
  uVar12 = puVar15[0x2d];
  param_2[0xc] = puVar15[0x2c];
  param_2[0xd] = uVar12;
  uVar12 = puVar15[0x2f];
  param_2[0xe] = puVar15[0x2e];
  param_2[0xf] = uVar12;
  uVar12 = puVar15[0x31];
  param_2[0x10] = puVar15[0x30];
  param_2[0x11] = uVar12;
  uVar12 = puVar15[0x33];
  param_2[0x12] = puVar15[0x32];
  param_2[0x13] = uVar12;
  uVar12 = puVar15[0x35];
  param_2[0x14] = puVar15[0x34];
  param_2[0x15] = uVar12;
  uVar12 = puVar15[0x37];
  param_2[0x16] = puVar15[0x36];
  param_2[0x17] = uVar12;
  uVar12 = puVar15[0x51];
  param_2[0x18] = puVar15[0x50];
  param_2[0x19] = uVar12;
  uVar12 = puVar15[0x53];
  param_2[0x1a] = puVar15[0x52];
  param_2[0x1b] = uVar12;
  uVar12 = puVar15[0x55];
  param_2[0x1c] = puVar15[0x54];
  param_2[0x1d] = uVar12;
  uVar12 = puVar15[0x57];
  param_2[0x1e] = puVar15[0x56];
  param_2[0x1f] = uVar12;
  uVar12 = puVar15[0x41];
  param_2[0x28] = puVar15[0x40];
  param_2[0x29] = uVar12;
  uVar12 = puVar15[0x43];
  param_2[0x2a] = puVar15[0x42];
  param_2[0x2b] = uVar12;
  uVar12 = puVar15[0x45];
  param_2[0x2c] = puVar15[0x44];
  param_2[0x2d] = uVar12;
  uVar12 = puVar15[0x47];
  param_2[0x2e] = puVar15[0x46];
  param_2[0x2f] = uVar12;
  uVar12 = puVar15[0x49];
  param_2[0x30] = puVar15[0x48];
  param_2[0x31] = uVar12;
  uVar12 = puVar15[0x4b];
  param_2[0x32] = puVar15[0x4a];
  param_2[0x33] = uVar12;
  uVar12 = puVar15[0x4d];
  param_2[0x34] = puVar15[0x4c];
  param_2[0x35] = uVar12;
  uVar12 = puVar15[0x4f];
  param_2[0x36] = puVar15[0x4e];
  param_2[0x37] = uVar12;
  uVar12 = puVar15[1];
  param_2[0x38] = *puVar15;
  param_2[0x39] = uVar12;
  uVar12 = puVar15[3];
  param_2[0x3a] = puVar15[2];
  param_2[0x3b] = uVar12;
  uVar12 = puVar15[5];
  param_2[0x3c] = puVar15[4];
  param_2[0x3d] = uVar12;
  uVar12 = puVar15[7];
  param_2[0x3e] = puVar15[6];
  param_2[0x3f] = uVar12;
  uVar12 = puVar15[0x11];
  param_2[0x48] = puVar15[0x10];
  param_2[0x49] = uVar12;
  uVar12 = puVar15[0x13];
  param_2[0x4a] = puVar15[0x12];
  param_2[0x4b] = uVar12;
  uVar12 = puVar15[0x15];
  param_2[0x4c] = puVar15[0x14];
  param_2[0x4d] = uVar12;
  uVar12 = puVar15[0x17];
  param_2[0x4e] = puVar15[0x16];
  param_2[0x4f] = uVar12;
  uVar12 = puVar15[0x69];
  param_2[0x50] = puVar15[0x68];
  param_2[0x51] = uVar12;
  uVar12 = puVar15[0x6b];
  param_2[0x52] = puVar15[0x6a];
  param_2[0x53] = uVar12;
  uVar12 = puVar15[0x6d];
  param_2[0x54] = puVar15[0x6c];
  param_2[0x55] = uVar12;
  uVar12 = puVar15[0x6f];
  param_2[0x56] = puVar15[0x6e];
  param_2[0x57] = uVar12;
  uVar21 = *(undefined4 *)(puVar15 + 0x55);
  param_2[0x78] = CONCAT44(*(undefined4 *)(puVar15 + 0x53),*(undefined4 *)(puVar15 + 0x51));
  *(undefined4 *)(param_2 + 0x79) = uVar21;
  uVar21 = *(undefined4 *)((longlong)puVar15 + 0x2a4);
  param_2[0x7a] =
       CONCAT44(*(undefined4 *)((longlong)puVar15 + 0x294),
                *(undefined4 *)((longlong)puVar15 + 0x284));
  *(undefined4 *)(param_2 + 0x7b) = uVar21;
  uVar21 = *(undefined4 *)(puVar15 + 0x54);
  param_2[0x7c] = CONCAT44(*(undefined4 *)(puVar15 + 0x52),*(undefined4 *)(puVar15 + 0x50));
  *(undefined4 *)(param_2 + 0x7d) = uVar21;
  uVar21 = *(undefined4 *)((longlong)puVar15 + 0x1e4);
  param_2[0x7e] =
       CONCAT44(*(undefined4 *)((longlong)puVar15 + 0x1d4),
                *(undefined4 *)((longlong)puVar15 + 0x1c4));
  *(undefined4 *)(param_2 + 0x7f) = uVar21;
  uVar21 = *(undefined4 *)(puVar15 + 0x3c);
  param_2[0x80] = CONCAT44(*(undefined4 *)(puVar15 + 0x3a),*(undefined4 *)(puVar15 + 0x38));
  *(undefined4 *)(param_2 + 0x81) = uVar21;
  lVar14 = param_1[0x297];
  param_2[0x82] = param_1[0x296];
  param_2[0x83] = lVar14;
  fVar25 = *(float *)(puVar15 + 0x5f);
  fVar26 = *(float *)(puVar15 + 0x71);
  param_2[0x8a] =
       CONCAT44(*(float *)((longlong)puVar15 + 0x2f4) - *(float *)((longlong)puVar15 + 900),
                *(float *)(puVar15 + 0x5e) - *(float *)(puVar15 + 0x70));
  *(float *)(param_2 + 0x8b) = fVar25 - fVar26;
  param_2[0x86] = *(undefined8 *)((longlong)puVar15 + 0x38c);
  *(undefined4 *)(param_2 + 0x87) = *(undefined4 *)((longlong)puVar15 + 0x394);
  fVar25 = *(float *)((longlong)puVar15 + 0x394);
  fVar26 = *(float *)(puVar15 + 0x71);
  param_2[0x88] =
       CONCAT44(*(float *)(puVar15 + 0x72) + *(float *)((longlong)puVar15 + 900),
                *(float *)((longlong)puVar15 + 0x38c) + *(float *)(puVar15 + 0x70));
  *(float *)(param_2 + 0x89) = fVar25 + fVar26;
  param_2[0x8c] = puVar15[0x70];
  *(undefined4 *)(param_2 + 0x8d) = *(undefined4 *)(puVar15 + 0x71);
  uVar12 = *(undefined8 *)(pfVar16 + 2);
  param_2[0x8e] = *(undefined8 *)pfVar16;
  param_2[0x8f] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 6);
  param_2[0x90] = *(undefined8 *)(pfVar16 + 4);
  param_2[0x91] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 10);
  param_2[0x92] = *(undefined8 *)(pfVar16 + 8);
  param_2[0x93] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0xe);
  param_2[0x94] = *(undefined8 *)(pfVar16 + 0xc);
  param_2[0x95] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x52);
  param_2[0x96] = *(undefined8 *)(pfVar16 + 0x50);
  param_2[0x97] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x56);
  param_2[0x98] = *(undefined8 *)(pfVar16 + 0x54);
  param_2[0x99] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x5a);
  param_2[0x9a] = *(undefined8 *)(pfVar16 + 0x58);
  param_2[0x9b] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x5e);
  param_2[0x9c] = *(undefined8 *)(pfVar16 + 0x5c);
  param_2[0x9d] = uVar12;
  fVar25 = pfVar16[0x30];
  fVar26 = pfVar16[0x31];
  fVar28 = pfVar16[0x32];
  fVar29 = pfVar16[0x33];
  fVar27 = pfVar16[0x34];
  fVar23 = pfVar16[0x35];
  fVar24 = pfVar16[0x36];
  fVar1 = pfVar16[0x37];
  fVar35 = pfVar16[0x38];
  fVar37 = pfVar16[0x39];
  fVar4 = pfVar16[0x3a];
  fVar5 = pfVar16[0x3b];
  fVar6 = pfVar16[4];
  fVar7 = pfVar16[5];
  fVar8 = pfVar16[6];
  fVar9 = pfVar16[7];
  fVar10 = *pfVar16;
  fVar22 = pfVar16[1];
  fVar36 = pfVar16[2];
  fVar38 = pfVar16[3];
  fVar40 = pfVar16[8];
  fVar42 = pfVar16[9];
  fVar44 = pfVar16[10];
  fVar46 = pfVar16[0xb];
  fVar48 = pfVar16[0xc];
  fVar50 = pfVar16[0xd];
  fVar52 = pfVar16[0xe];
  fVar54 = pfVar16[0xf];
  local_1c8 = 0;
  fVar56 = (float)(*(ulonglong *)(pfVar16 + 0x3e) >> 0x20);
  uStack_1c0 = *(ulonglong *)(pfVar16 + 0x3e) & 0xffffffff00000000;
  *(float *)(param_2 + 0x9e) = fVar25 * fVar10 + fVar26 * fVar6 + fVar28 * fVar40 + fVar29 * fVar48;
  *(float *)((longlong)param_2 + 0x4f4) =
       fVar25 * fVar22 + fVar26 * fVar7 + fVar28 * fVar42 + fVar29 * fVar50;
  *(float *)(param_2 + 0x9f) = fVar25 * fVar36 + fVar26 * fVar8 + fVar28 * fVar44 + fVar29 * fVar52;
  *(float *)((longlong)param_2 + 0x4fc) =
       fVar25 * fVar38 + fVar26 * fVar9 + fVar28 * fVar46 + fVar29 * fVar54;
  *(float *)(param_2 + 0xa0) = fVar27 * fVar10 + fVar23 * fVar6 + fVar24 * fVar40 + fVar1 * fVar48;
  *(float *)((longlong)param_2 + 0x504) =
       fVar27 * fVar22 + fVar23 * fVar7 + fVar24 * fVar42 + fVar1 * fVar50;
  *(float *)(param_2 + 0xa1) = fVar27 * fVar36 + fVar23 * fVar8 + fVar24 * fVar44 + fVar1 * fVar52;
  *(float *)((longlong)param_2 + 0x50c) =
       fVar27 * fVar38 + fVar23 * fVar9 + fVar24 * fVar46 + fVar1 * fVar54;
  *(float *)(param_2 + 0xa2) = fVar35 * fVar10 + fVar37 * fVar6 + fVar4 * fVar40 + fVar5 * fVar48;
  *(float *)((longlong)param_2 + 0x514) =
       fVar35 * fVar22 + fVar37 * fVar7 + fVar4 * fVar42 + fVar5 * fVar50;
  *(float *)(param_2 + 0xa3) = fVar35 * fVar36 + fVar37 * fVar8 + fVar4 * fVar44 + fVar5 * fVar52;
  *(float *)((longlong)param_2 + 0x51c) =
       fVar35 * fVar38 + fVar37 * fVar9 + fVar4 * fVar46 + fVar5 * fVar54;
  *(float *)(param_2 + 0xa4) = fVar10 * 0.0 + fVar6 * 0.0 + fVar40 * 0.0 + fVar56 * fVar48;
  *(float *)((longlong)param_2 + 0x524) =
       fVar22 * 0.0 + fVar7 * 0.0 + fVar42 * 0.0 + fVar56 * fVar50;
  *(float *)(param_2 + 0xa5) = fVar36 * 0.0 + fVar8 * 0.0 + fVar44 * 0.0 + fVar56 * fVar52;
  *(float *)((longlong)param_2 + 0x52c) =
       fVar38 * 0.0 + fVar9 * 0.0 + fVar46 * 0.0 + fVar56 * fVar54;
  uVar12 = *(undefined8 *)(pfVar16 + 2);
  param_2[0xa6] = *(undefined8 *)pfVar16;
  param_2[0xa7] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 6);
  param_2[0xa8] = *(undefined8 *)(pfVar16 + 4);
  param_2[0xa9] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 10);
  param_2[0xaa] = *(undefined8 *)(pfVar16 + 8);
  param_2[0xab] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0xe);
  param_2[0xac] = *(undefined8 *)(pfVar16 + 0xc);
  param_2[0xad] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x22);
  param_2[0xae] = *(undefined8 *)(pfVar16 + 0x20);
  param_2[0xaf] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x26);
  param_2[0xb0] = *(undefined8 *)(pfVar16 + 0x24);
  param_2[0xb1] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x2a);
  param_2[0xb2] = *(undefined8 *)(pfVar16 + 0x28);
  param_2[0xb3] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x2e);
  param_2[0xb4] = *(undefined8 *)(pfVar16 + 0x2c);
  param_2[0xb5] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0xc2);
  param_2[0xb6] = *(undefined8 *)(pfVar16 + 0xc0);
  param_2[0xb7] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0xc6);
  param_2[0xb8] = *(undefined8 *)(pfVar16 + 0xc4);
  param_2[0xb9] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0xca);
  param_2[0xba] = *(undefined8 *)(pfVar16 + 200);
  param_2[0xbb] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0xce);
  param_2[0xbc] = *(undefined8 *)(pfVar16 + 0xcc);
  param_2[0xbd] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x82);
  param_2[0xbe] = *(undefined8 *)(pfVar16 + 0x80);
  param_2[0xbf] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x86);
  param_2[0xc0] = *(undefined8 *)(pfVar16 + 0x84);
  param_2[0xc1] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x8a);
  param_2[0xc2] = *(undefined8 *)(pfVar16 + 0x88);
  param_2[0xc3] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x8e);
  param_2[0xc4] = *(undefined8 *)(pfVar16 + 0x8c);
  param_2[0xc5] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x92);
  param_2[0xc6] = *(undefined8 *)(pfVar16 + 0x90);
  param_2[199] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x96);
  param_2[200] = *(undefined8 *)(pfVar16 + 0x94);
  param_2[0xc9] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x9a);
  param_2[0xca] = *(undefined8 *)(pfVar16 + 0x98);
  param_2[0xcb] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x9e);
  param_2[0xcc] = *(undefined8 *)(pfVar16 + 0x9c);
  param_2[0xcd] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x82);
  param_2[0xce] = *(undefined8 *)(pfVar16 + 0x80);
  param_2[0xcf] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x86);
  param_2[0xd0] = *(undefined8 *)(pfVar16 + 0x84);
  param_2[0xd1] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x8a);
  param_2[0xd2] = *(undefined8 *)(pfVar16 + 0x88);
  param_2[0xd3] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x8e);
  param_2[0xd4] = *(undefined8 *)(pfVar16 + 0x8c);
  param_2[0xd5] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x92);
  param_2[0xd6] = *(undefined8 *)(pfVar16 + 0x90);
  param_2[0xd7] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x96);
  param_2[0xd8] = *(undefined8 *)(pfVar16 + 0x94);
  param_2[0xd9] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x9a);
  param_2[0xda] = *(undefined8 *)(pfVar16 + 0x98);
  param_2[0xdb] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x9e);
  param_2[0xdc] = *(undefined8 *)(pfVar16 + 0x9c);
  param_2[0xdd] = uVar12;
  param_2[0xde] = *(undefined8 *)(pfVar16 + 0xe3);
  *(float *)(param_2 + 0xdf) = pfVar16[0xe5];
  param_2[0xe0] = *(undefined8 *)(pfVar16 + 0xe3);
  *(float *)(param_2 + 0xe1) = pfVar16[0xe5];
  param_2[0xe2] = *(undefined8 *)(pfVar16 + 0xe0);
  *(float *)(param_2 + 0xe3) = pfVar16[0xe2];
  uVar12 = *(undefined8 *)(pfVar16 + 0x62);
  param_2[0xe4] = *(undefined8 *)(pfVar16 + 0x60);
  param_2[0xe5] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x66);
  param_2[0xe6] = *(undefined8 *)(pfVar16 + 100);
  param_2[0xe7] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x6a);
  param_2[0xe8] = *(undefined8 *)(pfVar16 + 0x68);
  param_2[0xe9] = uVar12;
  uVar12 = *(undefined8 *)(pfVar16 + 0x6e);
  param_2[0xea] = *(undefined8 *)(pfVar16 + 0x6c);
  param_2[0xeb] = uVar12;
  uVar21 = *(undefined4 *)((longlong)param_1 + 0x1504);
  lVar14 = param_1[0x2a1];
  uVar3 = *(uint *)((longlong)param_1 + 0x150c);
  *(int *)(param_2 + 0xfe) = (int)param_1[0x2a0];
  *(undefined4 *)((longlong)param_2 + 0x7f4) = uVar21;
  *(int *)(param_2 + 0xff) = (int)lVar14;
  *(uint *)((longlong)param_2 + 0x7fc) = uVar3 ^ 0x80000000;
  fStack_264 = fVar2;
  pfVar17 = (float *)FUN_14161ef30(puVar15,&param_6);
  fVar25 = pfVar17[1];
  *(float *)(param_2 + 0x100) = *pfVar17 + *pfVar17;
  *(float *)((longlong)param_2 + 0x804) = fVar25 + fVar25;
  pfVar17 = (float *)FUN_14161ef30(pfVar16,&param_6);
  fVar25 = *pfVar17;
  *(float *)((longlong)param_2 + 0x80c) = pfVar17[1] + pfVar17[1];
  param_2[0x110] = local_248;
  param_2[0x111] = lStack_240;
  *(float *)(param_2 + 0x101) = fVar25 + fVar25;
  lVar14 = param_1[0x251];
  param_2[0x112] = param_1[0x250];
  param_2[0x113] = lVar14;
  lVar14 = param_1[0x252];
  lVar13 = param_1[0x253];
  *(undefined4 *)((longlong)param_2 + 0x8cc) = 0x3dcccccd;
  *(undefined4 *)(param_2 + 0x116) = local_258;
  param_2[0x114] = lVar14;
  param_2[0x115] = lVar13;
  *(undefined4 *)((longlong)param_2 + 0x8b4) = local_254;
  param_2[0x118] = 0;
  *(undefined4 *)(param_2 + 0x119) = 0;
  *(float *)(param_2 + 0x11a) = *(float *)(*param_1 + 0x50) - *(float *)(*param_1 + 0x54);
  *(float *)((longlong)param_2 + 0x8d4) = *(float *)(*param_1 + 0x58) - *(float *)(*param_1 + 0x54);
  fVar25 = *(float *)((longlong)puVar15 + 0x394);
  fVar26 = pfVar16[0xe5];
  param_2[0x11c] =
       CONCAT44(*(float *)(puVar15 + 0x72) - pfVar16[0xe4],
                *(float *)((longlong)puVar15 + 0x38c) - pfVar16[0xe3]);
  *(float *)(param_2 + 0x11d) = fVar25 - fVar26;
  if (*(char *)((longlong)param_1 + 0x14a4) == '\0') {
    uVar21 = 0x3f800000;
  }
  else {
    uVar21 = 0xbf800000;
  }
  *(undefined4 *)((longlong)param_2 + 0x8ec) = uVar21;
  *(undefined4 *)(param_2 + 0x11e) = DAT_1464ba3f4;
  *(undefined4 *)(param_2 + 0x1a3) = 0;
  fVar28 = *(float *)(puVar15 + 0x6a);
  fVar29 = *(float *)((longlong)puVar15 + 0x354);
  fVar27 = *(float *)(puVar15 + 0x6b);
  fVar23 = *(float *)((longlong)puVar15 + 0x35c);
  fVar24 = *(float *)(puVar15 + 0x68);
  fVar1 = *(float *)((longlong)puVar15 + 0x344);
  fVar35 = *(float *)(puVar15 + 0x69);
  fVar2 = *(float *)((longlong)puVar15 + 0x34c);
  fVar37 = *(float *)(puVar15 + 0x6c);
  fVar4 = *(float *)((longlong)puVar15 + 0x364);
  fVar5 = *(float *)(puVar15 + 0x6d);
  fVar6 = *(float *)((longlong)puVar15 + 0x36c);
  fVar7 = *(float *)(puVar15 + 0x6e);
  fVar8 = *(float *)((longlong)puVar15 + 0x374);
  fVar9 = *(float *)(puVar15 + 0x6f);
  fVar10 = *(float *)((longlong)puVar15 + 0x37c);
  fVar25 = *(float *)(puVar15 + 5);
  fVar22 = -*(float *)(puVar15 + 0x71);
  fVar18 = -*(float *)(puVar15 + 0x70);
  fVar19 = -*(float *)((longlong)puVar15 + 900);
  fVar26 = *(float *)(puVar15 + 7);
  fStack_26c = 1.0;
  fStack_268 = 0.0;
  local_278 = 0;
  fStack_264 = 0.0;
  uStack_260 = uStack_260 & 0xffffffff;
  uStack_1c0 = CONCAT44(0x3f800000,(float)uStack_1c0);
  fVar44 = fVar24 * 1.0 + fVar28 * 0.0 + fVar37 * 0.0 + fVar7 * 0.0;
  fVar46 = fVar1 * 1.0 + fVar29 * 0.0 + fVar4 * 0.0 + fVar8 * 0.0;
  fVar48 = fVar35 * 1.0 + fVar27 * 0.0 + fVar5 * 0.0 + fVar9 * 0.0;
  fVar50 = fVar2 * 1.0 + fVar23 * 0.0 + fVar6 * 0.0 + fVar10 * 0.0;
  fVar52 = fVar24 * 0.0 + fVar28 * 1.0 + fVar37 * 0.0 + fVar7 * 0.0;
  fVar54 = fVar1 * 0.0 + fVar29 * 1.0 + fVar4 * 0.0 + fVar8 * 0.0;
  fVar56 = fVar35 * 0.0 + fVar27 * 1.0 + fVar5 * 0.0 + fVar9 * 0.0;
  fVar58 = fVar2 * 0.0 + fVar23 * 1.0 + fVar6 * 0.0 + fVar10 * 0.0;
  fVar36 = fVar24 * 0.0 + fVar28 * 0.0 + fVar25 * fVar37 + fVar7 * 1.0;
  fVar38 = fVar1 * 0.0 + fVar29 * 0.0 + fVar25 * fVar4 + fVar8 * 1.0;
  fVar40 = fVar35 * 0.0 + fVar27 * 0.0 + fVar25 * fVar5 + fVar9 * 1.0;
  fVar42 = fVar2 * 0.0 + fVar23 * 0.0 + fVar25 * fVar6 + fVar10 * 1.0;
  fVar25 = fVar24 * 0.0 + fVar28 * 0.0 + fVar26 * fVar37 + fVar7 * 0.0;
  fVar28 = fVar1 * 0.0 + fVar29 * 0.0 + fVar26 * fVar4 + fVar8 * 0.0;
  fVar29 = fVar35 * 0.0 + fVar27 * 0.0 + fVar26 * fVar5 + fVar9 * 0.0;
  fVar26 = fVar2 * 0.0 + fVar23 * 0.0 + fVar26 * fVar6 + fVar10 * 0.0;
  *(float *)(param_2 + 0x70) = fVar46 * 0.0 + fVar44 * 1.0 + fVar48 * 0.0 + fVar50 * fVar18;
  *(float *)((longlong)param_2 + 900) = fVar46 * 1.0 + fVar44 * 0.0 + fVar48 * 0.0 + fVar50 * fVar19
  ;
  *(float *)(param_2 + 0x71) = fVar46 * 0.0 + fVar44 * 0.0 + fVar48 * 1.0 + fVar50 * fVar22;
  *(float *)((longlong)param_2 + 0x38c) = fVar46 * 0.0 + fVar44 * 0.0 + fVar48 * 0.0 + fVar50 * 1.0;
  *(float *)(param_2 + 0x72) = fVar54 * 0.0 + fVar52 * 1.0 + fVar56 * 0.0 + fVar58 * fVar18;
  *(float *)((longlong)param_2 + 0x394) =
       fVar54 * 1.0 + fVar52 * 0.0 + fVar56 * 0.0 + fVar58 * fVar19;
  *(float *)(param_2 + 0x73) = fVar54 * 0.0 + fVar52 * 0.0 + fVar56 * 1.0 + fVar58 * fVar22;
  *(float *)((longlong)param_2 + 0x39c) = fVar54 * 0.0 + fVar52 * 0.0 + fVar56 * 0.0 + fVar58 * 1.0;
  *(float *)(param_2 + 0x74) = fVar38 * 0.0 + fVar36 * 1.0 + fVar40 * 0.0 + fVar42 * fVar18;
  *(float *)((longlong)param_2 + 0x3a4) =
       fVar38 * 1.0 + fVar36 * 0.0 + fVar40 * 0.0 + fVar42 * fVar19;
  *(float *)(param_2 + 0x75) = fVar38 * 0.0 + fVar36 * 0.0 + fVar40 * 1.0 + fVar42 * fVar22;
  *(float *)((longlong)param_2 + 0x3ac) = fVar38 * 0.0 + fVar36 * 0.0 + fVar40 * 0.0 + fVar42 * 1.0;
  *(float *)(param_2 + 0x76) = fVar28 * 0.0 + fVar25 * 1.0 + fVar29 * 0.0 + fVar26 * fVar18;
  *(float *)((longlong)param_2 + 0x3b4) =
       fVar28 * 1.0 + fVar25 * 0.0 + fVar29 * 0.0 + fVar26 * fVar19;
  *(float *)(param_2 + 0x77) = fVar28 * 0.0 + fVar25 * 0.0 + fVar29 * 1.0 + fVar26 * fVar22;
  *(float *)((longlong)param_2 + 0x3bc) = fVar28 * 0.0 + fVar25 * 0.0 + fVar29 * 0.0 + fVar26 * 1.0;
  fVar25 = *(float *)(puVar15 + 0x32);
  fVar26 = *(float *)((longlong)puVar15 + 0x194);
  fVar28 = *(float *)(puVar15 + 0x33);
  fVar29 = *(float *)((longlong)puVar15 + 0x19c);
  fVar27 = *(float *)(puVar15 + 0x30);
  fVar23 = *(float *)((longlong)puVar15 + 0x184);
  fVar24 = *(float *)(puVar15 + 0x31);
  fVar1 = *(float *)((longlong)puVar15 + 0x18c);
  fVar35 = *(float *)(puVar15 + 0x34);
  fVar2 = *(float *)((longlong)puVar15 + 0x1a4);
  fVar37 = *(float *)(puVar15 + 0x35);
  fVar4 = *(float *)((longlong)puVar15 + 0x1ac);
  fVar5 = *(float *)(puVar15 + 0x36);
  fVar6 = *(float *)((longlong)puVar15 + 0x1b4);
  fVar7 = *(float *)(puVar15 + 0x37);
  fVar8 = *(float *)((longlong)puVar15 + 0x1bc);
  local_1b8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  local_1a8 = 0;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  local_198 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  local_238._0_12_ = ZEXT812(0);
  local_238._12_4_ = 0;
  local_248 = 0x3f8000003f800000;
  lStack_240 = 0x3f8000003f800000;
  local_228._0_12_ = ZEXT812(0);
  local_228._12_4_ = 0;
  local_218._4_4_ = (float)local_168;
  local_218._0_4_ = (float)local_168;
  fStack_210 = (float)local_168;
  fStack_20c = (float)local_168;
  local_208._4_4_ = (float)uStack_15c;
  local_208._0_4_ = (float)uStack_15c;
  fStack_200 = (float)uStack_15c;
  fStack_1fc = (float)uStack_15c;
  *(float *)(param_2 + 0x60) = fVar27 * 1.0 + fVar25 * 0.0 + fVar35 * 0.0 + fVar5 * 0.0;
  *(float *)((longlong)param_2 + 0x304) = fVar23 * 1.0 + fVar26 * 0.0 + fVar2 * 0.0 + fVar6 * 0.0;
  *(float *)(param_2 + 0x61) = fVar24 * 1.0 + fVar28 * 0.0 + fVar37 * 0.0 + fVar7 * 0.0;
  *(float *)((longlong)param_2 + 0x30c) = fVar1 * 1.0 + fVar29 * 0.0 + fVar4 * 0.0 + fVar8 * 0.0;
  *(float *)(param_2 + 0x62) = fVar27 * 0.0 + fVar25 * 1.0 + fVar35 * 0.0 + fVar5 * 0.0;
  *(float *)((longlong)param_2 + 0x314) = fVar23 * 0.0 + fVar26 * 1.0 + fVar2 * 0.0 + fVar6 * 0.0;
  *(float *)(param_2 + 99) = fVar24 * 0.0 + fVar28 * 1.0 + fVar37 * 0.0 + fVar7 * 0.0;
  *(float *)((longlong)param_2 + 0x31c) = fVar1 * 0.0 + fVar29 * 1.0 + fVar4 * 0.0 + fVar8 * 0.0;
  *(float *)(param_2 + 100) =
       (float)local_168 * fVar27 + local_168._4_4_ * fVar25 + fStack_160 * fVar35 +
       (float)uStack_15c * fVar5;
  *(float *)((longlong)param_2 + 0x324) =
       (float)local_168 * fVar23 + local_168._4_4_ * fVar26 + fStack_160 * fVar2 +
       (float)uStack_15c * fVar6;
  *(float *)(param_2 + 0x65) =
       (float)local_168 * fVar24 + local_168._4_4_ * fVar28 + fStack_160 * fVar37 +
       (float)uStack_15c * fVar7;
  *(float *)((longlong)param_2 + 0x32c) =
       (float)local_168 * fVar1 + local_168._4_4_ * fVar29 + fStack_160 * fVar4 +
       (float)uStack_15c * fVar8;
  *(float *)(param_2 + 0x66) =
       uStack_15c._4_4_ * fVar27 + fStack_154 * fVar25 + fStack_150 * fVar35 + fStack_14c * fVar5;
  *(float *)((longlong)param_2 + 0x334) =
       uStack_15c._4_4_ * fVar23 + fStack_154 * fVar26 + fStack_150 * fVar2 + fStack_14c * fVar6;
  *(float *)(param_2 + 0x67) =
       uStack_15c._4_4_ * fVar24 + fStack_154 * fVar28 + fStack_150 * fVar37 + fStack_14c * fVar7;
  *(float *)((longlong)param_2 + 0x33c) =
       uStack_15c._4_4_ * fVar1 + fStack_154 * fVar29 + fStack_150 * fVar4 + fStack_14c * fVar8;
  fVar25 = *(float *)(puVar15 + 0x6a);
  fVar26 = *(float *)((longlong)puVar15 + 0x354);
  fVar28 = *(float *)(puVar15 + 0x6b);
  fVar29 = *(float *)((longlong)puVar15 + 0x35c);
  fVar27 = *(float *)(puVar15 + 0x68);
  fVar23 = *(float *)((longlong)puVar15 + 0x344);
  fVar24 = *(float *)(puVar15 + 0x69);
  fVar1 = *(float *)((longlong)puVar15 + 0x34c);
  fVar35 = *(float *)(puVar15 + 0x6c);
  fVar2 = *(float *)((longlong)puVar15 + 0x364);
  fVar37 = *(float *)(puVar15 + 0x6d);
  fVar4 = *(float *)((longlong)puVar15 + 0x36c);
  fVar5 = *(float *)(puVar15 + 0x6e);
  fVar6 = *(float *)((longlong)puVar15 + 0x374);
  fVar7 = *(float *)(puVar15 + 0x6f);
  fVar8 = *(float *)((longlong)puVar15 + 0x37c);
  *(float *)(param_2 + 0x68) = fVar27 * 1.0 + fVar25 * 0.0 + fVar35 * 0.0 + fVar5 * 0.0;
  *(float *)((longlong)param_2 + 0x344) = fVar23 * 1.0 + fVar26 * 0.0 + fVar2 * 0.0 + fVar6 * 0.0;
  *(float *)(param_2 + 0x69) = fVar24 * 1.0 + fVar28 * 0.0 + fVar37 * 0.0 + fVar7 * 0.0;
  *(float *)((longlong)param_2 + 0x34c) = fVar1 * 1.0 + fVar29 * 0.0 + fVar4 * 0.0 + fVar8 * 0.0;
  *(float *)(param_2 + 0x6a) = fVar27 * 0.0 + fVar25 * 1.0 + fVar35 * 0.0 + fVar5 * 0.0;
  *(float *)((longlong)param_2 + 0x354) = fVar23 * 0.0 + fVar26 * 1.0 + fVar2 * 0.0 + fVar6 * 0.0;
  *(float *)(param_2 + 0x6b) = fVar24 * 0.0 + fVar28 * 1.0 + fVar37 * 0.0 + fVar7 * 0.0;
  *(float *)((longlong)param_2 + 0x35c) = fVar1 * 0.0 + fVar29 * 1.0 + fVar4 * 0.0 + fVar8 * 0.0;
  *(float *)(param_2 + 0x6c) =
       (float)local_168 * fVar27 + local_168._4_4_ * fVar25 + fStack_160 * fVar35 +
       (float)uStack_15c * fVar5;
  *(float *)((longlong)param_2 + 0x364) =
       (float)local_168 * fVar23 + local_168._4_4_ * fVar26 + fStack_160 * fVar2 +
       (float)uStack_15c * fVar6;
  *(float *)(param_2 + 0x6d) =
       (float)local_168 * fVar24 + local_168._4_4_ * fVar28 + fStack_160 * fVar37 +
       (float)uStack_15c * fVar7;
  *(float *)((longlong)param_2 + 0x36c) =
       (float)local_168 * fVar1 + local_168._4_4_ * fVar29 + fStack_160 * fVar4 +
       (float)uStack_15c * fVar8;
  *(float *)(param_2 + 0x6e) =
       uStack_15c._4_4_ * fVar27 + fStack_154 * fVar25 + fStack_150 * fVar35 + fStack_14c * fVar5;
  *(float *)((longlong)param_2 + 0x374) =
       uStack_15c._4_4_ * fVar23 + fStack_154 * fVar26 + fStack_150 * fVar2 + fStack_14c * fVar6;
  *(float *)(param_2 + 0x6f) =
       uStack_15c._4_4_ * fVar24 + fStack_154 * fVar28 + fStack_150 * fVar37 + fStack_14c * fVar7;
  *(float *)((longlong)param_2 + 0x37c) =
       uStack_15c._4_4_ * fVar1 + fStack_154 * fVar29 + fStack_150 * fVar4 + fStack_14c * fVar8;
  fVar25 = pfVar16[0xd4];
  fVar26 = pfVar16[0xd5];
  fVar28 = pfVar16[0xd6];
  fVar29 = pfVar16[0xd7];
  fVar27 = pfVar16[0xd0];
  fVar23 = pfVar16[0xd1];
  fVar24 = pfVar16[0xd2];
  fVar1 = pfVar16[0xd3];
  fVar35 = pfVar16[0xd8];
  fVar2 = pfVar16[0xd9];
  fVar37 = pfVar16[0xda];
  fVar4 = pfVar16[0xdb];
  fVar5 = pfVar16[0xdc];
  fVar6 = pfVar16[0xdd];
  fVar7 = pfVar16[0xde];
  fVar8 = pfVar16[0xdf];
  *(float *)(param_2 + 0xec) = fVar27 * 1.0 + fVar25 * 0.0 + fVar35 * 0.0 + fVar5 * 0.0;
  *(float *)((longlong)param_2 + 0x764) = fVar23 * 1.0 + fVar26 * 0.0 + fVar2 * 0.0 + fVar6 * 0.0;
  *(float *)(param_2 + 0xed) = fVar24 * 1.0 + fVar28 * 0.0 + fVar37 * 0.0 + fVar7 * 0.0;
  *(float *)((longlong)param_2 + 0x76c) = fVar1 * 1.0 + fVar29 * 0.0 + fVar4 * 0.0 + fVar8 * 0.0;
  *(float *)(param_2 + 0xee) = fVar27 * 0.0 + fVar25 * 1.0 + fVar35 * 0.0 + fVar5 * 0.0;
  *(float *)((longlong)param_2 + 0x774) = fVar23 * 0.0 + fVar26 * 1.0 + fVar2 * 0.0 + fVar6 * 0.0;
  *(float *)(param_2 + 0xef) = fVar24 * 0.0 + fVar28 * 1.0 + fVar37 * 0.0 + fVar7 * 0.0;
  *(float *)((longlong)param_2 + 0x77c) = fVar1 * 0.0 + fVar29 * 1.0 + fVar4 * 0.0 + fVar8 * 0.0;
  *(float *)(param_2 + 0xf0) =
       (float)local_168 * fVar27 + local_168._4_4_ * fVar25 + fStack_160 * fVar35 +
       (float)uStack_15c * fVar5;
  *(float *)((longlong)param_2 + 0x784) =
       (float)local_168 * fVar23 + local_168._4_4_ * fVar26 + fStack_160 * fVar2 +
       (float)uStack_15c * fVar6;
  *(float *)(param_2 + 0xf1) =
       (float)local_168 * fVar24 + local_168._4_4_ * fVar28 + fStack_160 * fVar37 +
       (float)uStack_15c * fVar7;
  *(float *)((longlong)param_2 + 0x78c) =
       (float)local_168 * fVar1 + local_168._4_4_ * fVar29 + fStack_160 * fVar4 +
       (float)uStack_15c * fVar8;
  *(float *)(param_2 + 0xf2) =
       uStack_15c._4_4_ * fVar27 + fStack_154 * fVar25 + fStack_150 * fVar35 + fStack_14c * fVar5;
  *(float *)((longlong)param_2 + 0x794) =
       uStack_15c._4_4_ * fVar23 + fStack_154 * fVar26 + fStack_150 * fVar2 + fStack_14c * fVar6;
  *(float *)(param_2 + 0xf3) =
       uStack_15c._4_4_ * fVar24 + fStack_154 * fVar28 + fStack_150 * fVar37 + fStack_14c * fVar7;
  *(float *)((longlong)param_2 + 0x79c) =
       uStack_15c._4_4_ * fVar1 + fStack_154 * fVar29 + fStack_150 * fVar4 + fStack_14c * fVar8;
  *(float *)(param_2 + 0xf4) =
       fVar30 * local_148 + fVar31 * local_138 + fVar32 * local_128 + fVar33 * local_118;
  *(float *)((longlong)param_2 + 0x7a4) =
       fVar30 * fStack_144 + fVar31 * fStack_134 + fVar32 * fStack_124 + fVar33 * fStack_114;
  *(float *)(param_2 + 0xf5) =
       fVar30 * fStack_140 + fVar31 * fStack_130 + fVar32 * fStack_120 + fVar33 * fStack_110;
  *(float *)((longlong)param_2 + 0x7ac) =
       fVar30 * fStack_13c + fVar31 * fStack_12c + fVar32 * fStack_11c + fVar33 * fStack_10c;
  *(float *)(param_2 + 0xf6) =
       local_108 * local_148 + fStack_104 * local_138 + fStack_100 * local_128 +
       fStack_fc * local_118;
  *(float *)((longlong)param_2 + 0x7b4) =
       local_108 * fStack_144 + fStack_104 * fStack_134 + fStack_100 * fStack_124 +
       fStack_fc * fStack_114;
  *(float *)(param_2 + 0xf7) =
       local_108 * fStack_140 + fStack_104 * fStack_130 + fStack_100 * fStack_120 +
       fStack_fc * fStack_110;
  *(float *)((longlong)param_2 + 0x7bc) =
       local_108 * fStack_13c + fStack_104 * fStack_12c + fStack_100 * fStack_11c +
       fStack_fc * fStack_10c;
  *(float *)(param_2 + 0xf8) =
       local_f8 * local_148 + fStack_f4 * local_138 + fStack_f0 * local_128 + fStack_ec * local_118;
  *(float *)((longlong)param_2 + 0x7c4) =
       local_f8 * fStack_144 + fStack_f4 * fStack_134 + fStack_f0 * fStack_124 +
       fStack_ec * fStack_114;
  *(float *)(param_2 + 0xf9) =
       local_f8 * fStack_140 + fStack_f4 * fStack_130 + fStack_f0 * fStack_120 +
       fStack_ec * fStack_110;
  *(float *)((longlong)param_2 + 0x7cc) =
       local_f8 * fStack_13c + fStack_f4 * fStack_12c + fStack_f0 * fStack_11c +
       fStack_ec * fStack_10c;
  *(float *)(param_2 + 0xfa) =
       local_e8 * local_148 + fStack_e4 * local_138 + fStack_e0 * local_128 + fStack_dc * local_118;
  *(float *)((longlong)param_2 + 0x7d4) =
       local_e8 * fStack_144 + fStack_e4 * fStack_134 + fStack_e0 * fStack_124 +
       fStack_dc * fStack_114;
  *(float *)(param_2 + 0xfb) =
       local_e8 * fStack_140 + fStack_e4 * fStack_130 + fStack_e0 * fStack_120 +
       fStack_dc * fStack_110;
  *(float *)((longlong)param_2 + 0x7dc) =
       local_e8 * fStack_13c + fStack_e4 * fStack_12c + fStack_e0 * fStack_11c +
       fStack_dc * fStack_10c;
  uVar21 = *(undefined4 *)(puVar15 + 0x74);
  uVar11 = *(undefined4 *)((longlong)puVar15 + 0x3a4);
  fVar25 = pfVar16[0xe8];
  fVar26 = pfVar16[0xe9];
  *(undefined4 *)((longlong)param_2 + 0x91c) = 0;
  *(undefined4 *)(param_2 + 0xfc) = uVar21;
  *(undefined4 *)((longlong)param_2 + 0x7e4) = uVar11;
  *(float *)(param_2 + 0xfd) = fVar25;
  *(float *)((longlong)param_2 + 0x7ec) = fVar26;
  uVar3 = *(uint *)(*param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x11b) = 0;
  *(float *)((longlong)param_2 + 0x924) = (float)(~(uVar3 >> 7) & 1);
  *(undefined4 *)(param_2 + 0x11f) = *(undefined4 *)(*param_1 + 0x50);
  *(undefined4 *)((longlong)param_2 + 0x8fc) = *(undefined4 *)(*param_1 + 0x58);
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(*param_1 + 0x54);
  uVar21 = rand();
  *(undefined4 *)((longlong)param_2 + 0x90c) = uVar21;
  *(undefined4 *)(param_2 + 0x122) = *(undefined4 *)(*param_1 + 0x5c);
  *(float *)(param_2 + 0x124) = (float)((char)param_1[0x29a] != '\0');
  fVar25 = *(float *)(DAT_146a641a0 + 4);
  fVar26 = 0.02;
  if ((0.02 <= fVar25) && (fVar26 = fVar25, 1.0 <= fVar25)) {
    fVar26 = 1.0;
  }
  *(float *)((longlong)param_2 + 0xe54) = fVar26;
  FUN_1438bee00(param_1,param_2,param_3,param_5,puVar15,pfVar16);
  param_2[0x1d4] = 0;
  param_2[0x1d5] = 0;
  if ((char)param_1[0x242] != '\0') {
    fVar25 = *(float *)((longlong)param_1 + 0x1214);
    fVar26 = *(float *)(param_1 + 0x243);
    fVar28 = *(float *)((longlong)param_1 + 0x121c);
    fVar27 = *(float *)((longlong)puVar15 + 0x174) * 1.0 +
             fVar28 * *(float *)((longlong)puVar15 + 0x164) +
             fVar26 * *(float *)((longlong)puVar15 + 0x154) +
             fVar25 * *(float *)((longlong)puVar15 + 0x144);
    fVar29 = *(float *)((longlong)puVar15 + 0x17c) * 1.0 +
             fVar28 * *(float *)((longlong)puVar15 + 0x16c) +
             fVar26 * *(float *)((longlong)puVar15 + 0x15c) +
             fVar25 * *(float *)((longlong)puVar15 + 0x14c);
    if (0.0001 <= fVar29) {
      fVar29 = 1.0 / fVar29;
      if (DAT_1464dc534 <= 0.0) {
        fVar27 = 1.0 - fVar27;
      }
      fVar24 = (float)((ulonglong)*(undefined8 *)((longlong)puVar15 + 0x38c) >> 0x20) - fVar26;
      fVar23 = (float)*(undefined8 *)((longlong)puVar15 + 0x38c) - fVar25;
      fVar25 = (*(float *)(puVar15 + 0x2e) * 1.0 + fVar28 * *(float *)(puVar15 + 0x2c) +
               fVar26 * *(float *)(puVar15 + 0x2a) + fVar25 * *(float *)(puVar15 + 0x28)) * 0.5 *
               fVar29 + 0.5;
      fVar28 = *(float *)((longlong)puVar15 + 0x394) - fVar28;
      fVar26 = 0.5 - fVar27 * 0.5 * fVar29;
      if ((((fVar25 <= 1.5) && (-0.5 <= fVar25)) && (fVar26 <= 1.5)) && (-0.5 <= fVar26)) {
        *(float *)(param_2 + 0x1d4) = fVar25;
        *(float *)((longlong)param_2 + 0xea4) = fVar26;
        *(float *)(param_2 + 0x1d5) = SQRT(fVar24 * fVar24 + fVar23 * fVar23 + fVar28 * fVar28);
        *(undefined4 *)((longlong)param_2 + 0xeac) = 0x3f800000;
      }
    }
  }
  return;
}

