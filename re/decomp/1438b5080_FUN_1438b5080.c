// 1438b5080  FUN_1438b5080  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b5080(longlong param_1,byte *param_2,float param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined8 uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong unaff_GS_OFFSET;
  float fVar16;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  longlong local_78;
  
  if (0.0 < param_3) {
    lVar1 = param_1 + 0x15a0;
    bVar4 = *param_2;
    if (1.0 <= param_3) {
      param_3 = 1.0;
    }
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x15c8) =
           (*(float *)(param_2 + 0x28) - *(float *)(param_1 + 0x15c8)) * param_3 +
           *(float *)(param_1 + 0x15c8);
      bVar4 = *param_2;
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x15cc) =
           (*(float *)(param_2 + 0x2c) - *(float *)(param_1 + 0x15cc)) * param_3 +
           *(float *)(param_1 + 0x15cc);
      bVar4 = *param_2;
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = *(float *)(param_1 + 0x15d8) +
                  (*(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x15d8)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x15d4) +
                  (*(float *)(param_2 + 0x34) - *(float *)(param_1 + 0x15d4)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x15dc) +
                  (*(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x15dc)) * param_3;
      local_88 = (*(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x15d0)) * param_3 +
                 *(float *)(param_1 + 0x15d0);
      *(float *)(param_1 + 0x15d0) = local_88;
      *(float *)(param_1 + 0x15d4) = fStack_84;
      *(float *)(param_1 + 0x15d8) = fStack_80;
      *(float *)(param_1 + 0x15dc) = fStack_7c;
      bVar4 = *param_2;
    }
    if ((bVar4 & 8) != 0) {
      fStack_80 = *(float *)(param_1 + 0x15e8) +
                  (*(float *)(param_2 + 0x48) - *(float *)(param_1 + 0x15e8)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x15e4) +
                  (*(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x15e4)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x15ec) +
                  (*(float *)(param_2 + 0x4c) - *(float *)(param_1 + 0x15ec)) * param_3;
      local_88 = (*(float *)(param_2 + 0x40) - *(float *)(param_1 + 0x15e0)) * param_3 +
                 *(float *)(param_1 + 0x15e0);
      *(float *)(param_1 + 0x15e0) = local_88;
      *(float *)(param_1 + 0x15e4) = fStack_84;
      *(float *)(param_1 + 0x15e8) = fStack_80;
      *(float *)(param_1 + 0x15ec) = fStack_7c;
      bVar4 = *param_2;
    }
    if ((bVar4 & 0x10) != 0) {
      fStack_80 = *(float *)(param_1 + 0x15f8) +
                  (*(float *)(param_2 + 0x58) - *(float *)(param_1 + 0x15f8)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x15f4) +
                  (*(float *)(param_2 + 0x54) - *(float *)(param_1 + 0x15f4)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x15fc) +
                  (*(float *)(param_2 + 0x5c) - *(float *)(param_1 + 0x15fc)) * param_3;
      local_88 = (*(float *)(param_2 + 0x50) - *(float *)(param_1 + 0x15f0)) * param_3 +
                 *(float *)(param_1 + 0x15f0);
      *(float *)(param_1 + 0x15f0) = local_88;
      *(float *)(param_1 + 0x15f4) = fStack_84;
      *(float *)(param_1 + 0x15f8) = fStack_80;
      *(float *)(param_1 + 0x15fc) = fStack_7c;
      bVar4 = *param_2;
    }
    if ((bVar4 & 0x20) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1608) +
                  (*(float *)(param_2 + 0x68) - *(float *)(param_1 + 0x1608)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1604) +
                  (*(float *)(param_2 + 100) - *(float *)(param_1 + 0x1604)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x160c) +
                  (*(float *)(param_2 + 0x6c) - *(float *)(param_1 + 0x160c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x60) - *(float *)(param_1 + 0x1600)) * param_3 +
                 *(float *)(param_1 + 0x1600);
      *(float *)(param_1 + 0x1600) = local_88;
      *(float *)(param_1 + 0x1604) = fStack_84;
      *(float *)(param_1 + 0x1608) = fStack_80;
      *(float *)(param_1 + 0x160c) = fStack_7c;
      bVar4 = *param_2;
    }
    if ((bVar4 & 0x40) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1618) +
                  (*(float *)(param_2 + 0x78) - *(float *)(param_1 + 0x1618)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1614) +
                  (*(float *)(param_2 + 0x74) - *(float *)(param_1 + 0x1614)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x161c) +
                  (*(float *)(param_2 + 0x7c) - *(float *)(param_1 + 0x161c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x70) - *(float *)(param_1 + 0x1610)) * param_3 +
                 *(float *)(param_1 + 0x1610);
      *(float *)(param_1 + 0x1610) = local_88;
      *(float *)(param_1 + 0x1614) = fStack_84;
      *(float *)(param_1 + 0x1618) = fStack_80;
      *(float *)(param_1 + 0x161c) = fStack_7c;
      bVar4 = *param_2;
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = *(float *)(param_1 + 0x1628) +
                  (*(float *)(param_2 + 0x88) - *(float *)(param_1 + 0x1628)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1624) +
                  (*(float *)(param_2 + 0x84) - *(float *)(param_1 + 0x1624)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x162c) +
                  (*(float *)(param_2 + 0x8c) - *(float *)(param_1 + 0x162c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x80) - *(float *)(param_1 + 0x1620)) * param_3 +
                 *(float *)(param_1 + 0x1620);
      *(float *)(param_1 + 0x1620) = local_88;
      *(float *)(param_1 + 0x1624) = fStack_84;
      *(float *)(param_1 + 0x1628) = fStack_80;
      *(float *)(param_1 + 0x162c) = fStack_7c;
    }
    bVar4 = param_2[1];
    if ((bVar4 & 1) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1638) +
                  (*(float *)(param_2 + 0x98) - *(float *)(param_1 + 0x1638)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1634) +
                  (*(float *)(param_2 + 0x94) - *(float *)(param_1 + 0x1634)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x163c) +
                  (*(float *)(param_2 + 0x9c) - *(float *)(param_1 + 0x163c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x90) - *(float *)(param_1 + 0x1630)) * param_3 +
                 *(float *)(param_1 + 0x1630);
      *(float *)(param_1 + 0x1630) = local_88;
      *(float *)(param_1 + 0x1634) = fStack_84;
      *(float *)(param_1 + 0x1638) = fStack_80;
      *(float *)(param_1 + 0x163c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((bVar4 & 2) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1648) +
                  (*(float *)(param_2 + 0xa8) - *(float *)(param_1 + 0x1648)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1644) +
                  (*(float *)(param_2 + 0xa4) - *(float *)(param_1 + 0x1644)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x164c) +
                  (*(float *)(param_2 + 0xac) - *(float *)(param_1 + 0x164c)) * param_3;
      local_88 = (*(float *)(param_2 + 0xa0) - *(float *)(param_1 + 0x1640)) * param_3 +
                 *(float *)(param_1 + 0x1640);
      *(float *)(param_1 + 0x1640) = local_88;
      *(float *)(param_1 + 0x1644) = fStack_84;
      *(float *)(param_1 + 0x1648) = fStack_80;
      *(float *)(param_1 + 0x164c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1658) +
                  (*(float *)(param_2 + 0xb8) - *(float *)(param_1 + 0x1658)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1654) +
                  (*(float *)(param_2 + 0xb4) - *(float *)(param_1 + 0x1654)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x165c) +
                  (*(float *)(param_2 + 0xbc) - *(float *)(param_1 + 0x165c)) * param_3;
      local_88 = (*(float *)(param_2 + 0xb0) - *(float *)(param_1 + 0x1650)) * param_3 +
                 *(float *)(param_1 + 0x1650);
      *(float *)(param_1 + 0x1650) = local_88;
      *(float *)(param_1 + 0x1654) = fStack_84;
      *(float *)(param_1 + 0x1658) = fStack_80;
      *(float *)(param_1 + 0x165c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((bVar4 & 8) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1668) +
                  (*(float *)(param_2 + 200) - *(float *)(param_1 + 0x1668)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1664) +
                  (*(float *)(param_2 + 0xc4) - *(float *)(param_1 + 0x1664)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x166c) +
                  (*(float *)(param_2 + 0xcc) - *(float *)(param_1 + 0x166c)) * param_3;
      local_88 = (*(float *)(param_2 + 0xc0) - *(float *)(param_1 + 0x1660)) * param_3 +
                 *(float *)(param_1 + 0x1660);
      *(float *)(param_1 + 0x1660) = local_88;
      *(float *)(param_1 + 0x1664) = fStack_84;
      *(float *)(param_1 + 0x1668) = fStack_80;
      *(float *)(param_1 + 0x166c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((bVar4 & 0x10) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1678) +
                  (*(float *)(param_2 + 0xd8) - *(float *)(param_1 + 0x1678)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1674) +
                  (*(float *)(param_2 + 0xd4) - *(float *)(param_1 + 0x1674)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x167c) +
                  (*(float *)(param_2 + 0xdc) - *(float *)(param_1 + 0x167c)) * param_3;
      local_88 = (*(float *)(param_2 + 0xd0) - *(float *)(param_1 + 0x1670)) * param_3 +
                 *(float *)(param_1 + 0x1670);
      *(float *)(param_1 + 0x1670) = local_88;
      *(float *)(param_1 + 0x1674) = fStack_84;
      *(float *)(param_1 + 0x1678) = fStack_80;
      *(float *)(param_1 + 0x167c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((bVar4 & 0x20) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1688) +
                  (*(float *)(param_2 + 0xe8) - *(float *)(param_1 + 0x1688)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1684) +
                  (*(float *)(param_2 + 0xe4) - *(float *)(param_1 + 0x1684)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x168c) +
                  (*(float *)(param_2 + 0xec) - *(float *)(param_1 + 0x168c)) * param_3;
      local_88 = (*(float *)(param_2 + 0xe0) - *(float *)(param_1 + 0x1680)) * param_3 +
                 *(float *)(param_1 + 0x1680);
      *(float *)(param_1 + 0x1680) = local_88;
      *(float *)(param_1 + 0x1684) = fStack_84;
      *(float *)(param_1 + 0x1688) = fStack_80;
      *(float *)(param_1 + 0x168c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((bVar4 & 0x40) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1698) +
                  (*(float *)(param_2 + 0xf8) - *(float *)(param_1 + 0x1698)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1694) +
                  (*(float *)(param_2 + 0xf4) - *(float *)(param_1 + 0x1694)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x169c) +
                  (*(float *)(param_2 + 0xfc) - *(float *)(param_1 + 0x169c)) * param_3;
      local_88 = (*(float *)(param_2 + 0xf0) - *(float *)(param_1 + 0x1690)) * param_3 +
                 *(float *)(param_1 + 0x1690);
      *(float *)(param_1 + 0x1690) = local_88;
      *(float *)(param_1 + 0x1694) = fStack_84;
      *(float *)(param_1 + 0x1698) = fStack_80;
      *(float *)(param_1 + 0x169c) = fStack_7c;
      bVar4 = param_2[1];
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = *(float *)(param_1 + 0x16a8) +
                  (*(float *)(param_2 + 0x108) - *(float *)(param_1 + 0x16a8)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x16a4) +
                  (*(float *)(param_2 + 0x104) - *(float *)(param_1 + 0x16a4)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x16ac) +
                  (*(float *)(param_2 + 0x10c) - *(float *)(param_1 + 0x16ac)) * param_3;
      local_88 = (*(float *)(param_2 + 0x100) - *(float *)(param_1 + 0x16a0)) * param_3 +
                 *(float *)(param_1 + 0x16a0);
      *(float *)(param_1 + 0x16a0) = local_88;
      *(float *)(param_1 + 0x16a4) = fStack_84;
      *(float *)(param_1 + 0x16a8) = fStack_80;
      *(float *)(param_1 + 0x16ac) = fStack_7c;
    }
    bVar4 = param_2[2];
    if ((bVar4 & 1) != 0) {
      fStack_80 = *(float *)(param_1 + 0x16b8) +
                  (*(float *)(param_2 + 0x118) - *(float *)(param_1 + 0x16b8)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x16b4) +
                  (*(float *)(param_2 + 0x114) - *(float *)(param_1 + 0x16b4)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x16bc) +
                  (*(float *)(param_2 + 0x11c) - *(float *)(param_1 + 0x16bc)) * param_3;
      local_88 = (*(float *)(param_2 + 0x110) - *(float *)(param_1 + 0x16b0)) * param_3 +
                 *(float *)(param_1 + 0x16b0);
      *(float *)(param_1 + 0x16b0) = local_88;
      *(float *)(param_1 + 0x16b4) = fStack_84;
      *(float *)(param_1 + 0x16b8) = fStack_80;
      *(float *)(param_1 + 0x16bc) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((bVar4 & 2) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x128) - *(float *)(param_1 + 0x16c8)) * param_3 +
                  *(float *)(param_1 + 0x16c8);
      fStack_84 = (*(float *)(param_2 + 0x124) - *(float *)(param_1 + 0x16c4)) * param_3 +
                  *(float *)(param_1 + 0x16c4);
      fStack_7c = (*(float *)(param_2 + 300) - *(float *)(param_1 + 0x16cc)) * param_3 +
                  *(float *)(param_1 + 0x16cc);
      local_88 = (*(float *)(param_2 + 0x120) - *(float *)(param_1 + 0x16c0)) * param_3 +
                 *(float *)(param_1 + 0x16c0);
      *(float *)(param_1 + 0x16c0) = local_88;
      *(float *)(param_1 + 0x16c4) = fStack_84;
      *(float *)(param_1 + 0x16c8) = fStack_80;
      *(float *)(param_1 + 0x16cc) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x138) - *(float *)(param_1 + 0x16d8)) * param_3 +
                  *(float *)(param_1 + 0x16d8);
      fStack_84 = (*(float *)(param_2 + 0x134) - *(float *)(param_1 + 0x16d4)) * param_3 +
                  *(float *)(param_1 + 0x16d4);
      fStack_7c = (*(float *)(param_2 + 0x13c) - *(float *)(param_1 + 0x16dc)) * param_3 +
                  *(float *)(param_1 + 0x16dc);
      local_88 = (*(float *)(param_2 + 0x130) - *(float *)(param_1 + 0x16d0)) * param_3 +
                 *(float *)(param_1 + 0x16d0);
      *(float *)(param_1 + 0x16d0) = local_88;
      *(float *)(param_1 + 0x16d4) = fStack_84;
      *(float *)(param_1 + 0x16d8) = fStack_80;
      *(float *)(param_1 + 0x16dc) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((bVar4 & 8) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x148) - *(float *)(param_1 + 0x16e8)) * param_3 +
                  *(float *)(param_1 + 0x16e8);
      fStack_84 = (*(float *)(param_2 + 0x144) - *(float *)(param_1 + 0x16e4)) * param_3 +
                  *(float *)(param_1 + 0x16e4);
      fStack_7c = (*(float *)(param_2 + 0x14c) - *(float *)(param_1 + 0x16ec)) * param_3 +
                  *(float *)(param_1 + 0x16ec);
      local_88 = (*(float *)(param_2 + 0x140) - *(float *)(param_1 + 0x16e0)) * param_3 +
                 *(float *)(param_1 + 0x16e0);
      *(float *)(param_1 + 0x16e0) = local_88;
      *(float *)(param_1 + 0x16e4) = fStack_84;
      *(float *)(param_1 + 0x16e8) = fStack_80;
      *(float *)(param_1 + 0x16ec) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((bVar4 & 0x10) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x158) - *(float *)(param_1 + 0x16f8)) * param_3 +
                  *(float *)(param_1 + 0x16f8);
      fStack_84 = (*(float *)(param_2 + 0x154) - *(float *)(param_1 + 0x16f4)) * param_3 +
                  *(float *)(param_1 + 0x16f4);
      fStack_7c = (*(float *)(param_2 + 0x15c) - *(float *)(param_1 + 0x16fc)) * param_3 +
                  *(float *)(param_1 + 0x16fc);
      local_88 = (*(float *)(param_2 + 0x150) - *(float *)(param_1 + 0x16f0)) * param_3 +
                 *(float *)(param_1 + 0x16f0);
      *(float *)(param_1 + 0x16f0) = local_88;
      *(float *)(param_1 + 0x16f4) = fStack_84;
      *(float *)(param_1 + 0x16f8) = fStack_80;
      *(float *)(param_1 + 0x16fc) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((bVar4 & 0x20) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x168) - *(float *)(param_1 + 0x1708)) * param_3 +
                  *(float *)(param_1 + 0x1708);
      fStack_84 = (*(float *)(param_2 + 0x164) - *(float *)(param_1 + 0x1704)) * param_3 +
                  *(float *)(param_1 + 0x1704);
      fStack_7c = (*(float *)(param_2 + 0x16c) - *(float *)(param_1 + 0x170c)) * param_3 +
                  *(float *)(param_1 + 0x170c);
      local_88 = (*(float *)(param_2 + 0x160) - *(float *)(param_1 + 0x1700)) * param_3 +
                 *(float *)(param_1 + 0x1700);
      *(float *)(param_1 + 0x1700) = local_88;
      *(float *)(param_1 + 0x1704) = fStack_84;
      *(float *)(param_1 + 0x1708) = fStack_80;
      *(float *)(param_1 + 0x170c) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((bVar4 & 0x40) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x178) - *(float *)(param_1 + 0x1718)) * param_3 +
                  *(float *)(param_1 + 0x1718);
      fStack_84 = (*(float *)(param_2 + 0x174) - *(float *)(param_1 + 0x1714)) * param_3 +
                  *(float *)(param_1 + 0x1714);
      fStack_7c = (*(float *)(param_2 + 0x17c) - *(float *)(param_1 + 0x171c)) * param_3 +
                  *(float *)(param_1 + 0x171c);
      local_88 = (*(float *)(param_2 + 0x170) - *(float *)(param_1 + 0x1710)) * param_3 +
                 *(float *)(param_1 + 0x1710);
      *(float *)(param_1 + 0x1710) = local_88;
      *(float *)(param_1 + 0x1714) = fStack_84;
      *(float *)(param_1 + 0x1718) = fStack_80;
      *(float *)(param_1 + 0x171c) = fStack_7c;
      bVar4 = param_2[2];
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = (*(float *)(param_2 + 0x188) - *(float *)(param_1 + 0x1728)) * param_3 +
                  *(float *)(param_1 + 0x1728);
      fStack_84 = (*(float *)(param_2 + 0x184) - *(float *)(param_1 + 0x1724)) * param_3 +
                  *(float *)(param_1 + 0x1724);
      fStack_7c = (*(float *)(param_2 + 0x18c) - *(float *)(param_1 + 0x172c)) * param_3 +
                  *(float *)(param_1 + 0x172c);
      local_88 = (*(float *)(param_2 + 0x180) - *(float *)(param_1 + 0x1720)) * param_3 +
                 *(float *)(param_1 + 0x1720);
      *(float *)(param_1 + 0x1720) = local_88;
      *(float *)(param_1 + 0x1724) = fStack_84;
      *(float *)(param_1 + 0x1728) = fStack_80;
      *(float *)(param_1 + 0x172c) = fStack_7c;
    }
    bVar4 = param_2[3];
    if ((bVar4 & 1) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x198) - *(float *)(param_1 + 0x1738)) * param_3 +
                  *(float *)(param_1 + 0x1738);
      fStack_84 = (*(float *)(param_2 + 0x194) - *(float *)(param_1 + 0x1734)) * param_3 +
                  *(float *)(param_1 + 0x1734);
      fStack_7c = (*(float *)(param_2 + 0x19c) - *(float *)(param_1 + 0x173c)) * param_3 +
                  *(float *)(param_1 + 0x173c);
      local_88 = (*(float *)(param_2 + 400) - *(float *)(param_1 + 0x1730)) * param_3 +
                 *(float *)(param_1 + 0x1730);
      *(float *)(param_1 + 0x1730) = local_88;
      *(float *)(param_1 + 0x1734) = fStack_84;
      *(float *)(param_1 + 0x1738) = fStack_80;
      *(float *)(param_1 + 0x173c) = fStack_7c;
      bVar4 = param_2[3];
    }
    if ((bVar4 & 2) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x1a8) - *(float *)(param_1 + 0x1748)) * param_3 +
                  *(float *)(param_1 + 0x1748);
      fStack_84 = (*(float *)(param_2 + 0x1a4) - *(float *)(param_1 + 0x1744)) * param_3 +
                  *(float *)(param_1 + 0x1744);
      fStack_7c = (*(float *)(param_2 + 0x1ac) - *(float *)(param_1 + 0x174c)) * param_3 +
                  *(float *)(param_1 + 0x174c);
      local_88 = (*(float *)(param_2 + 0x1a0) - *(float *)(param_1 + 0x1740)) * param_3 +
                 *(float *)(param_1 + 0x1740);
      *(float *)(param_1 + 0x1740) = local_88;
      *(float *)(param_1 + 0x1744) = fStack_84;
      *(float *)(param_1 + 0x1748) = fStack_80;
      *(float *)(param_1 + 0x174c) = fStack_7c;
      bVar4 = param_2[3];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1754) =
           (*(float *)(param_2 + 0x1b4) - *(float *)(param_1 + 0x1754)) * param_3 +
           *(float *)(param_1 + 0x1754);
      bVar4 = param_2[3];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x1750) =
           (*(float *)(param_2 + 0x1b0) - *(float *)(param_1 + 0x1750)) * param_3 +
           *(float *)(param_1 + 0x1750);
      bVar4 = param_2[3];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1758) =
           (*(float *)(param_2 + 0x1b8) - *(float *)(param_1 + 0x1758)) * param_3 +
           *(float *)(param_1 + 0x1758);
      bVar4 = param_2[3];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x175c) =
           (*(float *)(param_2 + 0x1bc) - *(float *)(param_1 + 0x175c)) * param_3 +
           *(float *)(param_1 + 0x175c);
      bVar4 = param_2[3];
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = (*(float *)(param_2 + 0x1e0) - *(float *)(param_1 + 0x1780)) * param_3 +
                  *(float *)(param_1 + 0x1780);
      fStack_84 = (*(float *)(param_2 + 0x1dc) - *(float *)(param_1 + 0x177c)) * param_3 +
                  *(float *)(param_1 + 0x177c);
      fStack_7c = (*(float *)(param_2 + 0x1e4) - *(float *)(param_1 + 0x1784)) * param_3 +
                  *(float *)(param_1 + 0x1784);
      local_88 = (*(float *)(param_2 + 0x1d8) - *(float *)(param_1 + 0x1778)) * param_3 +
                 *(float *)(param_1 + 0x1778);
      *(float *)(param_1 + 0x1778) = local_88;
      *(float *)(param_1 + 0x177c) = fStack_84;
      *(float *)(param_1 + 0x1780) = fStack_80;
      *(float *)(param_1 + 0x1784) = fStack_7c;
    }
    bVar4 = param_2[4];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x17a0) =
           (*(float *)(param_2 + 0x200) - *(float *)(param_1 + 0x17a0)) * param_3 +
           *(float *)(param_1 + 0x17a0);
      bVar4 = param_2[4];
    }
    if ((bVar4 & 2) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x20c) - *(float *)(param_1 + 0x17ac)) * param_3 +
                  *(float *)(param_1 + 0x17ac);
      fStack_84 = (*(float *)(param_2 + 0x208) - *(float *)(param_1 + 0x17a8)) * param_3 +
                  *(float *)(param_1 + 0x17a8);
      fStack_7c = (*(float *)(param_2 + 0x210) - *(float *)(param_1 + 0x17b0)) * param_3 +
                  *(float *)(param_1 + 0x17b0);
      local_88 = (*(float *)(param_2 + 0x204) - *(float *)(param_1 + 0x17a4)) * param_3 +
                 *(float *)(param_1 + 0x17a4);
      *(float *)(param_1 + 0x17a4) = local_88;
      *(float *)(param_1 + 0x17a8) = fStack_84;
      *(float *)(param_1 + 0x17ac) = fStack_80;
      *(float *)(param_1 + 0x17b0) = fStack_7c;
      bVar4 = param_2[4];
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x21c) - *(float *)(param_1 + 0x17bc)) * param_3 +
                  *(float *)(param_1 + 0x17bc);
      fStack_84 = (*(float *)(param_2 + 0x218) - *(float *)(param_1 + 0x17b8)) * param_3 +
                  *(float *)(param_1 + 0x17b8);
      fStack_7c = (*(float *)(param_2 + 0x220) - *(float *)(param_1 + 0x17c0)) * param_3 +
                  *(float *)(param_1 + 0x17c0);
      local_88 = (*(float *)(param_2 + 0x214) - *(float *)(param_1 + 0x17b4)) * param_3 +
                 *(float *)(param_1 + 0x17b4);
      *(float *)(param_1 + 0x17b4) = local_88;
      *(float *)(param_1 + 0x17b8) = fStack_84;
      *(float *)(param_1 + 0x17bc) = fStack_80;
      *(float *)(param_1 + 0x17c0) = fStack_7c;
      bVar4 = param_2[4];
    }
    if ((bVar4 & 8) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x22c) - *(float *)(param_1 + 0x17cc)) * param_3 +
                  *(float *)(param_1 + 0x17cc);
      fStack_84 = (*(float *)(param_2 + 0x228) - *(float *)(param_1 + 0x17c8)) * param_3 +
                  *(float *)(param_1 + 0x17c8);
      fStack_7c = (*(float *)(param_2 + 0x230) - *(float *)(param_1 + 0x17d0)) * param_3 +
                  *(float *)(param_1 + 0x17d0);
      local_88 = (*(float *)(param_2 + 0x224) - *(float *)(param_1 + 0x17c4)) * param_3 +
                 *(float *)(param_1 + 0x17c4);
      *(float *)(param_1 + 0x17c4) = local_88;
      *(float *)(param_1 + 0x17c8) = fStack_84;
      *(float *)(param_1 + 0x17cc) = fStack_80;
      *(float *)(param_1 + 0x17d0) = fStack_7c;
      bVar4 = param_2[4];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x17d4) =
           (*(float *)(param_2 + 0x234) - *(float *)(param_1 + 0x17d4)) * param_3 +
           *(float *)(param_1 + 0x17d4);
      bVar4 = param_2[4];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x17e0) =
           (*(float *)(param_2 + 0x240) - *(float *)(param_1 + 0x17e0)) * param_3 +
           *(float *)(param_1 + 0x17e0);
      bVar4 = param_2[4];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x17dc) =
           (*(float *)(param_2 + 0x23c) - *(float *)(param_1 + 0x17dc)) * param_3 +
           *(float *)(param_1 + 0x17dc);
      bVar4 = param_2[4];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x17d8) =
           (*(float *)(param_2 + 0x238) - *(float *)(param_1 + 0x17d8)) * param_3 +
           *(float *)(param_1 + 0x17d8);
    }
    bVar4 = param_2[5];
    if ((bVar4 & 1) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x1f0) - *(float *)(param_1 + 0x1790)) * param_3 +
                  *(float *)(param_1 + 0x1790);
      fStack_84 = (*(float *)(param_2 + 0x1ec) - *(float *)(param_1 + 0x178c)) * param_3 +
                  *(float *)(param_1 + 0x178c);
      fStack_7c = (*(float *)(param_2 + 500) - *(float *)(param_1 + 0x1794)) * param_3 +
                  *(float *)(param_1 + 0x1794);
      local_88 = (*(float *)(param_2 + 0x1e8) - *(float *)(param_1 + 0x1788)) * param_3 +
                 *(float *)(param_1 + 0x1788);
      *(float *)(param_1 + 0x1788) = local_88;
      *(float *)(param_1 + 0x178c) = fStack_84;
      *(float *)(param_1 + 0x1790) = fStack_80;
      *(float *)(param_1 + 0x1794) = fStack_7c;
      bVar4 = param_2[5];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1798) =
           (*(float *)(param_2 + 0x1f8) - *(float *)(param_1 + 0x1798)) * param_3 +
           *(float *)(param_1 + 0x1798);
      bVar4 = param_2[5];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x179c) =
           (*(float *)(param_2 + 0x1fc) - *(float *)(param_1 + 0x179c)) * param_3 +
           *(float *)(param_1 + 0x179c);
      bVar4 = param_2[5];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x1764) =
           (*(float *)(param_2 + 0x1c4) - *(float *)(param_1 + 0x1764)) * param_3 +
           *(float *)(param_1 + 0x1764);
      bVar4 = param_2[5];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1768) =
           (*(float *)(param_2 + 0x1c8) - *(float *)(param_1 + 0x1768)) * param_3 +
           *(float *)(param_1 + 0x1768);
      bVar4 = param_2[5];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x176c) =
           (*(float *)(param_2 + 0x1cc) - *(float *)(param_1 + 0x176c)) * param_3 +
           *(float *)(param_1 + 0x176c);
      bVar4 = param_2[5];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 6000) =
           (*(float *)(param_2 + 0x1d0) - *(float *)(param_1 + 6000)) * param_3 +
           *(float *)(param_1 + 6000);
      bVar4 = param_2[5];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1774) =
           (*(float *)(param_2 + 0x1d4) - *(float *)(param_1 + 0x1774)) * param_3 +
           *(float *)(param_1 + 0x1774);
    }
    bVar4 = param_2[0x19];
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x17e4) =
           (*(float *)(param_2 + 0x244) - *(float *)(param_1 + 0x17e4)) * param_3 +
           *(float *)(param_1 + 0x17e4);
      bVar4 = param_2[0x19];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x17e8) =
           (*(float *)(param_2 + 0x248) - *(float *)(param_1 + 0x17e8)) * param_3 +
           *(float *)(param_1 + 0x17e8);
    }
    bVar4 = param_2[6];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x17ec) =
           (*(float *)(param_2 + 0x24c) - *(float *)(param_1 + 0x17ec)) * param_3 +
           *(float *)(param_1 + 0x17ec);
      bVar4 = param_2[6];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x17f0) =
           (*(float *)(param_2 + 0x250) - *(float *)(param_1 + 0x17f0)) * param_3 +
           *(float *)(param_1 + 0x17f0);
      bVar4 = param_2[6];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x17f4) =
           (*(float *)(param_2 + 0x254) - *(float *)(param_1 + 0x17f4)) * param_3 +
           *(float *)(param_1 + 0x17f4);
      bVar4 = param_2[6];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x17f8) =
           (*(float *)(param_2 + 600) - *(float *)(param_1 + 0x17f8)) * param_3 +
           *(float *)(param_1 + 0x17f8);
      bVar4 = param_2[6];
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = *(float *)(param_1 + 0x1828) +
                  (*(float *)(param_2 + 0x288) - *(float *)(param_1 + 0x1828)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1824) +
                  (*(float *)(param_2 + 0x284) - *(float *)(param_1 + 0x1824)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x182c) +
                  (*(float *)(param_2 + 0x28c) - *(float *)(param_1 + 0x182c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x280) - *(float *)(param_1 + 0x1820)) * param_3 +
                 *(float *)(param_1 + 0x1820);
      *(float *)(param_1 + 0x1820) = local_88;
      *(float *)(param_1 + 0x1824) = fStack_84;
      *(float *)(param_1 + 0x1828) = fStack_80;
      *(float *)(param_1 + 0x182c) = fStack_7c;
    }
    bVar4 = param_2[8];
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x17fc) =
           (*(float *)(param_2 + 0x25c) - *(float *)(param_1 + 0x17fc)) * param_3 +
           *(float *)(param_1 + 0x17fc);
      bVar4 = param_2[8];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1800) =
           (*(float *)(param_2 + 0x260) - *(float *)(param_1 + 0x1800)) * param_3 +
           *(float *)(param_1 + 0x1800);
      bVar4 = param_2[8];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1804) =
           (*(float *)(param_2 + 0x264) - *(float *)(param_1 + 0x1804)) * param_3 +
           *(float *)(param_1 + 0x1804);
    }
    uVar6 = *(uint *)(param_2 + 0x1c);
    if ((uVar6 >> 0x11 & 1) != 0) {
      *(float *)(param_1 + 0x18f4) =
           (*(float *)(param_2 + 0x354) - *(float *)(param_1 + 0x18f4)) * param_3 +
           *(float *)(param_1 + 0x18f4);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 0x12 & 1) != 0) {
      *(float *)(param_1 + 0x18f8) =
           (*(float *)(param_2 + 0x358) - *(float *)(param_1 + 0x18f8)) * param_3 +
           *(float *)(param_1 + 0x18f8);
    }
    bVar4 = param_2[7];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1808) =
           (*(float *)(param_2 + 0x268) - *(float *)(param_1 + 0x1808)) * param_3 +
           *(float *)(param_1 + 0x1808);
      bVar4 = param_2[7];
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1838) +
                  (*(float *)(param_2 + 0x298) - *(float *)(param_1 + 0x1838)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1834) +
                  (*(float *)(param_2 + 0x294) - *(float *)(param_1 + 0x1834)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x183c) +
                  (*(float *)(param_2 + 0x29c) - *(float *)(param_1 + 0x183c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x290) - *(float *)(param_1 + 0x1830)) * param_3 +
                 *(float *)(param_1 + 0x1830);
      *(float *)(param_1 + 0x1830) = local_88;
      *(float *)(param_1 + 0x1834) = fStack_84;
      *(float *)(param_1 + 0x1838) = fStack_80;
      *(float *)(param_1 + 0x183c) = fStack_7c;
      bVar4 = param_2[7];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x180c) =
           (*(float *)(param_2 + 0x26c) - *(float *)(param_1 + 0x180c)) * param_3 +
           *(float *)(param_1 + 0x180c);
      bVar4 = param_2[7];
    }
    if ((bVar4 & 8) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1848) +
                  (*(float *)(param_2 + 0x2a8) - *(float *)(param_1 + 0x1848)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1844) +
                  (*(float *)(param_2 + 0x2a4) - *(float *)(param_1 + 0x1844)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x184c) +
                  (*(float *)(param_2 + 0x2ac) - *(float *)(param_1 + 0x184c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x2a0) - *(float *)(param_1 + 0x1840)) * param_3 +
                 *(float *)(param_1 + 0x1840);
      *(float *)(param_1 + 0x1840) = local_88;
      *(float *)(param_1 + 0x1844) = fStack_84;
      *(float *)(param_1 + 0x1848) = fStack_80;
      *(float *)(param_1 + 0x184c) = fStack_7c;
      bVar4 = param_2[7];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1810) =
           (*(float *)(param_2 + 0x270) - *(float *)(param_1 + 0x1810)) * param_3 +
           *(float *)(param_1 + 0x1810);
      bVar4 = param_2[7];
    }
    if ((bVar4 & 0x20) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1858) +
                  (*(float *)(param_2 + 0x2b8) - *(float *)(param_1 + 0x1858)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1854) +
                  (*(float *)(param_2 + 0x2b4) - *(float *)(param_1 + 0x1854)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x185c) +
                  (*(float *)(param_2 + 700) - *(float *)(param_1 + 0x185c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x2b0) - *(float *)(param_1 + 0x1850)) * param_3 +
                 *(float *)(param_1 + 0x1850);
      *(float *)(param_1 + 0x1850) = local_88;
      *(float *)(param_1 + 0x1854) = fStack_84;
      *(float *)(param_1 + 0x1858) = fStack_80;
      *(float *)(param_1 + 0x185c) = fStack_7c;
      bVar4 = param_2[7];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1814) =
           (*(float *)(param_2 + 0x274) - *(float *)(param_1 + 0x1814)) * param_3 +
           *(float *)(param_1 + 0x1814);
      bVar4 = param_2[7];
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = *(float *)(param_1 + 0x1868) +
                  (*(float *)(param_2 + 0x2c8) - *(float *)(param_1 + 0x1868)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1864) +
                  (*(float *)(param_2 + 0x2c4) - *(float *)(param_1 + 0x1864)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x186c) +
                  (*(float *)(param_2 + 0x2cc) - *(float *)(param_1 + 0x186c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x2c0) - *(float *)(param_1 + 0x1860)) * param_3 +
                 *(float *)(param_1 + 0x1860);
      *(float *)(param_1 + 0x1860) = local_88;
      *(float *)(param_1 + 0x1864) = fStack_84;
      *(float *)(param_1 + 0x1868) = fStack_80;
      *(float *)(param_1 + 0x186c) = fStack_7c;
    }
    bVar4 = param_2[8];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1818) =
           (*(float *)(param_2 + 0x278) - *(float *)(param_1 + 0x1818)) * param_3 +
           *(float *)(param_1 + 0x1818);
      bVar4 = param_2[8];
    }
    if ((bVar4 & 2) != 0) {
      fStack_80 = *(float *)(param_1 + 0x1878) +
                  (*(float *)(param_2 + 0x2d8) - *(float *)(param_1 + 0x1878)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1874) +
                  (*(float *)(param_2 + 0x2d4) - *(float *)(param_1 + 0x1874)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x187c) +
                  (*(float *)(param_2 + 0x2dc) - *(float *)(param_1 + 0x187c)) * param_3;
      local_88 = (*(float *)(param_2 + 0x2d0) - *(float *)(param_1 + 0x1870)) * param_3 +
                 *(float *)(param_1 + 0x1870);
      *(float *)(param_1 + 0x1870) = local_88;
      *(float *)(param_1 + 0x1874) = fStack_84;
      *(float *)(param_1 + 0x1878) = fStack_80;
      *(float *)(param_1 + 0x187c) = fStack_7c;
      bVar4 = param_2[8];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x181c) =
           (*(float *)(param_2 + 0x27c) - *(float *)(param_1 + 0x181c)) * param_3 +
           *(float *)(param_1 + 0x181c);
    }
    bVar4 = param_2[9];
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x18b0) =
           (*(float *)(param_2 + 0x310) - *(float *)(param_1 + 0x18b0)) * param_3 +
           *(float *)(param_1 + 0x18b0);
      bVar4 = param_2[9];
    }
    if ((char)bVar4 < '\0') {
      fStack_80 = *(float *)(param_1 + 0x18bc) +
                  (*(float *)(param_2 + 0x31c) - *(float *)(param_1 + 0x18bc)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x18b8) +
                  (*(float *)(param_2 + 0x318) - *(float *)(param_1 + 0x18b8)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x18c0) +
                  (*(float *)(param_2 + 800) - *(float *)(param_1 + 0x18c0)) * param_3;
      local_88 = (*(float *)(param_2 + 0x314) - *(float *)(param_1 + 0x18b4)) * param_3 +
                 *(float *)(param_1 + 0x18b4);
      *(float *)(param_1 + 0x18b4) = local_88;
      *(float *)(param_1 + 0x18b8) = fStack_84;
      *(float *)(param_1 + 0x18bc) = fStack_80;
      *(float *)(param_1 + 0x18c0) = fStack_7c;
    }
    if ((char)param_2[8] < '\0') {
      *(float *)(param_1 + 0x1880) =
           (*(float *)(param_2 + 0x2e0) - *(float *)(param_1 + 0x1880)) * param_3 +
           *(float *)(param_1 + 0x1880);
    }
    bVar4 = param_2[9];
    if ((bVar4 & 1) != 0) {
      fVar16 = *(float *)(param_2 + 0x2f0);
      *(float *)(param_1 + 0x1894) =
           *(float *)(param_1 + 0x1894) +
           (*(float *)(param_2 + 0x2f4) - *(float *)(param_1 + 0x1894)) * param_3;
      *(float *)(param_1 + 0x1890) =
           (fVar16 - *(float *)(param_1 + 0x1890)) * param_3 + *(float *)(param_1 + 0x1890);
      bVar4 = param_2[9];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1898) =
           (*(float *)(param_2 + 0x2f8) - *(float *)(param_1 + 0x1898)) * param_3 +
           *(float *)(param_1 + 0x1898);
      bVar4 = param_2[9];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x189c) =
           (*(float *)(param_2 + 0x2fc) - *(float *)(param_1 + 0x189c)) * param_3 +
           *(float *)(param_1 + 0x189c);
      bVar4 = param_2[9];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x18a0) =
           (*(float *)(param_2 + 0x300) - *(float *)(param_1 + 0x18a0)) * param_3 +
           *(float *)(param_1 + 0x18a0);
    }
    bVar4 = param_2[6];
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x18d4) =
           (*(float *)(param_2 + 0x334) - *(float *)(param_1 + 0x18d4)) * param_3 +
           *(float *)(param_1 + 0x18d4);
      bVar4 = param_2[6];
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = *(float *)(param_1 + 0x18cc) +
                  (*(float *)(param_2 + 0x32c) - *(float *)(param_1 + 0x18cc)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x18c8) +
                  (*(float *)(param_2 + 0x328) - *(float *)(param_1 + 0x18c8)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x18d0) +
                  (*(float *)(param_2 + 0x330) - *(float *)(param_1 + 0x18d0)) * param_3;
      local_88 = (*(float *)(param_2 + 0x324) - *(float *)(param_1 + 0x18c4)) * param_3 +
                 *(float *)(param_1 + 0x18c4);
      *(float *)(param_1 + 0x18c4) = local_88;
      *(float *)(param_1 + 0x18c8) = fStack_84;
      *(float *)(param_1 + 0x18cc) = fStack_80;
      *(float *)(param_1 + 0x18d0) = fStack_7c;
    }
    bVar4 = param_2[10];
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x18e0) =
           (*(float *)(param_2 + 0x340) - *(float *)(param_1 + 0x18e0)) * param_3 +
           *(float *)(param_1 + 0x18e0);
      bVar4 = param_2[10];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x18e4) =
           (*(float *)(param_2 + 0x344) - *(float *)(param_1 + 0x18e4)) * param_3 +
           *(float *)(param_1 + 0x18e4);
      bVar4 = param_2[10];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1920) =
           (*(float *)(param_2 + 0x380) - *(float *)(param_1 + 0x1920)) * param_3 +
           *(float *)(param_1 + 0x1920);
      bVar4 = param_2[10];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1924) =
           (*(float *)(param_2 + 900) - *(float *)(param_1 + 0x1924)) * param_3 +
           *(float *)(param_1 + 0x1924);
      bVar4 = param_2[10];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1928) =
           (*(float *)(param_2 + 0x388) - *(float *)(param_1 + 0x1928)) * param_3 +
           *(float *)(param_1 + 0x1928);
      bVar4 = param_2[10];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x192c) =
           (*(float *)(param_2 + 0x38c) - *(float *)(param_1 + 0x192c)) * param_3 +
           *(float *)(param_1 + 0x192c);
    }
    bVar4 = param_2[0xb];
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1930) =
           (*(float *)(param_2 + 0x390) - *(float *)(param_1 + 0x1930)) * param_3 +
           *(float *)(param_1 + 0x1930);
      bVar4 = param_2[0xb];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1934) =
           (*(float *)(param_2 + 0x394) - *(float *)(param_1 + 0x1934)) * param_3 +
           *(float *)(param_1 + 0x1934);
      bVar4 = param_2[0xb];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x18fc) =
           (*(float *)(param_2 + 0x35c) - *(float *)(param_1 + 0x18fc)) * param_3 +
           *(float *)(param_1 + 0x18fc);
      bVar4 = param_2[0xb];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1938) =
           (*(float *)(param_2 + 0x398) - *(float *)(param_1 + 0x1938)) * param_3 +
           *(float *)(param_1 + 0x1938);
    }
    bVar4 = param_2[0xc];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x193c) =
           (*(float *)(param_2 + 0x39c) - *(float *)(param_1 + 0x193c)) * param_3 +
           *(float *)(param_1 + 0x193c);
      bVar4 = param_2[0xc];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1944) =
           (*(float *)(param_2 + 0x3a4) - *(float *)(param_1 + 0x1944)) * param_3 +
           *(float *)(param_1 + 0x1944);
      bVar4 = param_2[0xc];
    }
    if ((bVar4 & 4) != 0) {
      fStack_80 = (*(float *)(param_2 + 0x3b0) - *(float *)(param_1 + 0x1950)) * param_3 +
                  *(float *)(param_1 + 0x1950);
      fStack_84 = (*(float *)(param_2 + 0x3ac) - *(float *)(param_1 + 0x194c)) * param_3 +
                  *(float *)(param_1 + 0x194c);
      fStack_7c = (*(float *)(param_2 + 0x3b4) - *(float *)(param_1 + 0x1954)) * param_3 +
                  *(float *)(param_1 + 0x1954);
      local_88 = (*(float *)(param_2 + 0x3a8) - *(float *)(param_1 + 0x1948)) * param_3 +
                 *(float *)(param_1 + 0x1948);
      *(float *)(param_1 + 0x1948) = local_88;
      *(float *)(param_1 + 0x194c) = fStack_84;
      *(float *)(param_1 + 0x1950) = fStack_80;
      *(float *)(param_1 + 0x1954) = fStack_7c;
      bVar4 = param_2[0xc];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1958) =
           (*(float *)(param_2 + 0x3b8) - *(float *)(param_1 + 0x1958)) * param_3 +
           *(float *)(param_1 + 0x1958);
      bVar4 = param_2[0xc];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x195c) =
           (*(float *)(param_2 + 0x3bc) - *(float *)(param_1 + 0x195c)) * param_3 +
           *(float *)(param_1 + 0x195c);
      bVar4 = param_2[0xc];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x19e8) =
           (*(float *)(param_2 + 0x448) - *(float *)(param_1 + 0x19e8)) * param_3 +
           *(float *)(param_1 + 0x19e8);
    }
    bVar4 = param_2[0xd];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x19f0) =
           (*(float *)(param_2 + 0x450) - *(float *)(param_1 + 0x19f0)) * param_3 +
           *(float *)(param_1 + 0x19f0);
      bVar4 = param_2[0xd];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x19f4) =
           (*(float *)(param_2 + 0x454) - *(float *)(param_1 + 0x19f4)) * param_3 +
           *(float *)(param_1 + 0x19f4);
      bVar4 = param_2[0xd];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x19f8) =
           (*(float *)(param_2 + 0x458) - *(float *)(param_1 + 0x19f8)) * param_3 +
           *(float *)(param_1 + 0x19f8);
      bVar4 = param_2[0xd];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x19fc) =
           (*(float *)(param_2 + 0x45c) - *(float *)(param_1 + 0x19fc)) * param_3 +
           *(float *)(param_1 + 0x19fc);
      bVar4 = param_2[0xd];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x19ec) =
           (*(float *)(param_2 + 0x44c) - *(float *)(param_1 + 0x19ec)) * param_3 +
           *(float *)(param_1 + 0x19ec);
      bVar4 = param_2[0xd];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1a00) =
           (*(float *)(param_2 + 0x460) - *(float *)(param_1 + 0x1a00)) * param_3 +
           *(float *)(param_1 + 0x1a00);
      bVar4 = param_2[0xd];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1a04) =
           (*(float *)(param_2 + 0x464) - *(float *)(param_1 + 0x1a04)) * param_3 +
           *(float *)(param_1 + 0x1a04);
      bVar4 = param_2[0xd];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1a08) =
           (*(float *)(param_2 + 0x468) - *(float *)(param_1 + 0x1a08)) * param_3 +
           *(float *)(param_1 + 0x1a08);
    }
    bVar4 = param_2[0xe];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1a10) =
           (*(float *)(param_2 + 0x470) - *(float *)(param_1 + 0x1a10)) * param_3 +
           *(float *)(param_1 + 0x1a10);
      bVar4 = param_2[0xe];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1a14) =
           (*(float *)(param_2 + 0x474) - *(float *)(param_1 + 0x1a14)) * param_3 +
           *(float *)(param_1 + 0x1a14);
      bVar4 = param_2[0xe];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1a18) =
           (*(float *)(param_2 + 0x478) - *(float *)(param_1 + 0x1a18)) * param_3 +
           *(float *)(param_1 + 0x1a18);
      bVar4 = param_2[0xe];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1a1c) =
           (*(float *)(param_2 + 0x47c) - *(float *)(param_1 + 0x1a1c)) * param_3 +
           *(float *)(param_1 + 0x1a1c);
      bVar4 = param_2[0xe];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1a20) =
           (*(float *)(param_2 + 0x480) - *(float *)(param_1 + 0x1a20)) * param_3 +
           *(float *)(param_1 + 0x1a20);
      bVar4 = param_2[0xe];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1a24) =
           (*(float *)(param_2 + 0x484) - *(float *)(param_1 + 0x1a24)) * param_3 +
           *(float *)(param_1 + 0x1a24);
      bVar4 = param_2[0xe];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1a28) =
           (*(float *)(param_2 + 0x488) - *(float *)(param_1 + 0x1a28)) * param_3 +
           *(float *)(param_1 + 0x1a28);
    }
    bVar4 = param_2[0xf];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1a2c) =
           (*(float *)(param_2 + 0x48c) - *(float *)(param_1 + 0x1a2c)) * param_3 +
           *(float *)(param_1 + 0x1a2c);
      bVar4 = param_2[0xf];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1a30) =
           (*(float *)(param_2 + 0x490) - *(float *)(param_1 + 0x1a30)) * param_3 +
           *(float *)(param_1 + 0x1a30);
      bVar4 = param_2[0xf];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1a34) =
           (*(float *)(param_2 + 0x494) - *(float *)(param_1 + 0x1a34)) * param_3 +
           *(float *)(param_1 + 0x1a34);
    }
    if ((char)param_2[0x15] < '\0') {
      fStack_80 = *(float *)(param_1 + 0x1a50) +
                  (*(float *)(param_2 + 0x4b0) - *(float *)(param_1 + 0x1a50)) * param_3;
      fStack_84 = *(float *)(param_1 + 0x1a4c) +
                  (*(float *)(param_2 + 0x4ac) - *(float *)(param_1 + 0x1a4c)) * param_3;
      fStack_7c = *(float *)(param_1 + 0x1a54) +
                  (*(float *)(param_2 + 0x4b4) - *(float *)(param_1 + 0x1a54)) * param_3;
      local_88 = (*(float *)(param_2 + 0x4a8) - *(float *)(param_1 + 0x1a48)) * param_3 +
                 *(float *)(param_1 + 0x1a48);
      *(float *)(param_1 + 0x1a48) = local_88;
      *(float *)(param_1 + 0x1a4c) = fStack_84;
      *(float *)(param_1 + 0x1a50) = fStack_80;
      *(float *)(param_1 + 0x1a54) = fStack_7c;
    }
    bVar4 = param_2[0x16];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1a58) =
           (*(float *)(param_2 + 0x4b8) - *(float *)(param_1 + 0x1a58)) * param_3 +
           *(float *)(param_1 + 0x1a58);
      bVar4 = param_2[0x16];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1a5c) =
           (*(float *)(param_2 + 0x4bc) - *(float *)(param_1 + 0x1a5c)) * param_3 +
           *(float *)(param_1 + 0x1a5c);
      bVar4 = param_2[0x16];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1a84) =
           (*(float *)(param_2 + 0x4e4) - *(float *)(param_1 + 0x1a84)) * param_3 +
           *(float *)(param_1 + 0x1a84);
      bVar4 = param_2[0x16];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x18e8) =
           (*(float *)(param_2 + 0x348) - *(float *)(param_1 + 0x18e8)) * param_3 +
           *(float *)(param_1 + 0x18e8);
      bVar4 = param_2[0x16];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x18ec) =
           (*(float *)(param_2 + 0x34c) - *(float *)(param_1 + 0x18ec)) * param_3 +
           *(float *)(param_1 + 0x18ec);
    }
    bVar4 = param_2[0x17];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1a80) =
           (*(float *)(param_2 + 0x4e0) - *(float *)(param_1 + 0x1a80)) * param_3 +
           *(float *)(param_1 + 0x1a80);
      bVar4 = param_2[0x17];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1a8c) =
           (*(float *)(param_2 + 0x4ec) - *(float *)(param_1 + 0x1a8c)) * param_3 +
           *(float *)(param_1 + 0x1a8c);
      bVar4 = param_2[0x17];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1a88) =
           (*(float *)(param_2 + 0x4e8) - *(float *)(param_1 + 0x1a88)) * param_3 +
           *(float *)(param_1 + 0x1a88);
      bVar4 = param_2[0x17];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x1a90) =
           (*(float *)(param_2 + 0x4f0) - *(float *)(param_1 + 0x1a90)) * param_3 +
           *(float *)(param_1 + 0x1a90);
      bVar4 = param_2[0x17];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1a94) =
           (*(float *)(param_2 + 0x4f4) - *(float *)(param_1 + 0x1a94)) * param_3 +
           *(float *)(param_1 + 0x1a94);
      bVar4 = param_2[0x17];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1a98) =
           (*(float *)(param_2 + 0x4f8) - *(float *)(param_1 + 0x1a98)) * param_3 +
           *(float *)(param_1 + 0x1a98);
      bVar4 = param_2[0x17];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1a9c) =
           (*(float *)(param_2 + 0x4fc) - *(float *)(param_1 + 0x1a9c)) * param_3 +
           *(float *)(param_1 + 0x1a9c);
      bVar4 = param_2[0x17];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1aa0) =
           (*(float *)(param_2 + 0x500) - *(float *)(param_1 + 0x1aa0)) * param_3 +
           *(float *)(param_1 + 0x1aa0);
    }
    bVar4 = param_2[0x18];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1aa4) =
           (*(float *)(param_2 + 0x504) - *(float *)(param_1 + 0x1aa4)) * param_3 +
           *(float *)(param_1 + 0x1aa4);
      bVar4 = param_2[0x18];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1aa8) =
           (*(float *)(param_2 + 0x508) - *(float *)(param_1 + 0x1aa8)) * param_3 +
           *(float *)(param_1 + 0x1aa8);
      bVar4 = param_2[0x18];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x1aac) =
           (*(float *)(param_2 + 0x50c) - *(float *)(param_1 + 0x1aac)) * param_3 +
           *(float *)(param_1 + 0x1aac);
      bVar4 = param_2[0x18];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1ab0) =
           (*(float *)(param_2 + 0x510) - *(float *)(param_1 + 0x1ab0)) * param_3 +
           *(float *)(param_1 + 0x1ab0);
      bVar4 = param_2[0x18];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1ab4) =
           (*(float *)(param_2 + 0x514) - *(float *)(param_1 + 0x1ab4)) * param_3 +
           *(float *)(param_1 + 0x1ab4);
      bVar4 = param_2[0x18];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1ab8) =
           (*(float *)(param_2 + 0x518) - *(float *)(param_1 + 0x1ab8)) * param_3 +
           *(float *)(param_1 + 0x1ab8);
    }
    bVar4 = param_2[0x19];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1ac0) =
           (*(float *)(param_2 + 0x520) - *(float *)(param_1 + 0x1ac0)) * param_3 +
           *(float *)(param_1 + 0x1ac0);
      bVar4 = param_2[0x19];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1bf4) =
           (*(float *)(param_2 + 0x654) - *(float *)(param_1 + 0x1bf4)) * param_3 +
           *(float *)(param_1 + 0x1bf4);
      bVar4 = param_2[0x19];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(param_1 + 0x1b00) =
           (*(float *)(param_2 + 0x560) - *(float *)(param_1 + 0x1b00)) * param_3 +
           *(float *)(param_1 + 0x1b00);
      bVar4 = param_2[0x19];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1afc) =
           (*(float *)(param_2 + 0x55c) - *(float *)(param_1 + 0x1afc)) * param_3 +
           *(float *)(param_1 + 0x1afc);
      bVar4 = param_2[0x19];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1b04) =
           (*(float *)(param_2 + 0x564) - *(float *)(param_1 + 0x1b04)) * param_3 +
           *(float *)(param_1 + 0x1b04);
    }
    uVar6 = *(uint *)(param_2 + 0x1c);
    if ((uVar6 & 1) != 0) {
      *(byte *)(param_1 + 0x1af8) = param_2[0x558];
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 & 2) != 0) {
      *(undefined4 *)(param_1 + 0x1b08) = *(undefined4 *)(param_2 + 0x568);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 & 4) != 0) {
      *(undefined4 *)(param_1 + 0x1b0c) = *(undefined4 *)(param_2 + 0x56c);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 & 8) != 0) {
      *(undefined4 *)(param_1 + 0x1b10) = *(undefined4 *)(param_2 + 0x570);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 & 0x10) != 0) {
      *(byte *)(param_1 + 0x1b14) = param_2[0x574];
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 & 0x20) != 0) {
      *(byte *)(param_1 + 0x1b15) =
           *(byte *)(param_1 + 0x1b15) ^ (param_2[0x575] ^ *(byte *)(param_1 + 0x1b15)) & 1;
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 & 0x40) != 0) {
      *(byte *)(param_1 + 0x1b16) = param_2[0x576];
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((char)uVar6 < '\0') {
      *(undefined4 *)(param_1 + 0x1b18) = *(undefined4 *)(param_2 + 0x578);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 8 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x1b1c) = *(undefined4 *)(param_2 + 0x57c);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 9 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x1b20) = *(undefined4 *)(param_2 + 0x580);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 10 & 1) != 0) {
      *(byte *)(param_1 + 0x1b24) = param_2[0x584];
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 0xb & 1) != 0) {
      *(byte *)(param_1 + 0x1b25) =
           *(byte *)(param_1 + 0x1b25) ^ (param_2[0x585] ^ *(byte *)(param_1 + 0x1b25)) & 1;
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 0xc & 1) != 0) {
      *(byte *)(param_1 + 0x1a60) = param_2[0x4c0];
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 0xd & 1) != 0) {
      *(undefined4 *)(param_1 + 0x1a64) = *(undefined4 *)(param_2 + 0x4c4);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 0xe & 1) != 0) {
      *(undefined4 *)(param_1 + 0x1a68) = *(undefined4 *)(param_2 + 0x4c8);
    }
    uVar6 = *(uint *)(param_2 + 0x10);
    if ((uVar6 & 1) != 0) {
      *(uint *)(param_1 + 0x1a38) =
           *(uint *)(param_1 + 0x1a38) ^
           (*(uint *)(param_2 + 0x498) ^ *(uint *)(param_1 + 0x1a38)) & 1;
      uVar6 = *(uint *)(param_2 + 0x10);
    }
    if ((uVar6 & 2) != 0) {
      *(undefined4 *)(param_1 + 0x1a3c) = *(undefined4 *)(param_2 + 0x49c);
      uVar6 = *(uint *)(param_2 + 0x10);
    }
    if ((uVar6 & 4) != 0) {
      *(undefined4 *)(param_1 + 0x1a40) = *(undefined4 *)(param_2 + 0x4a0);
      uVar6 = *(uint *)(param_2 + 0x10);
    }
    if ((uVar6 & 8) != 0) {
      *(undefined4 *)(param_1 + 0x1a44) = *(undefined4 *)(param_2 + 0x4a4);
    }
    uVar6 = *(uint *)(param_2 + 0x1c);
    if ((uVar6 >> 0xf & 1) != 0) {
      *(undefined4 *)(param_1 + 0x1b28) = *(undefined4 *)(param_2 + 0x588);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    if ((uVar6 >> 0x10 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x1b2c) = *(undefined4 *)(param_2 + 0x58c);
    }
    if ((char)param_2[0x16] < '\0') {
      *(undefined4 *)(param_1 + 0x18f0) = *(undefined4 *)(param_2 + 0x350);
    }
    if ((*(longlong *)(param_2 + 0x338) != 0) && ((param_2[6] & 8) != 0)) {
      fStack_7c = *(float *)(param_2 + 0x334);
      local_88 = fStack_7c;
      fStack_84 = fStack_7c;
      fStack_80 = fStack_7c;
      if ((param_2[6] & 4) != 0) {
        local_88 = *(float *)(param_2 + 0x324) * fStack_7c;
        fStack_84 = *(float *)(param_2 + 0x328) * fStack_7c;
        fStack_80 = *(float *)(param_2 + 0x32c) * fStack_7c;
        fStack_7c = *(float *)(param_2 + 0x330) * fStack_7c;
      }
      local_78 = *(longlong *)(param_2 + 0x338);
      FUN_1438c0970(lVar1,&local_88,param_3);
    }
    bVar4 = param_2[0x16];
    if (((bVar4 & 4) != 0) && (*(longlong *)(param_2 + 0x4d0) != 0)) {
      *(longlong *)(param_1 + 0x1df8) = *(longlong *)(param_2 + 0x4d0);
      bVar4 = param_2[0x16];
    }
    if (((bVar4 & 8) != 0) && (*(longlong *)(param_2 + 0x4d8) != 0)) {
      *(longlong *)(param_1 + 0x1e00) = *(longlong *)(param_2 + 0x4d8);
    }
    if (((param_2[10] & 1) != 0) && (*(longlong *)(param_2 + 0x308) != 0)) {
      *(longlong *)(param_1 + 0x18a8) = *(longlong *)(param_2 + 0x308);
    }
    if ((param_2[6] & 0x10) != 0) {
      *(byte *)(param_1 + 0x15c4) = param_2[0x24];
    }
    if (((param_2[8] & 0x40) != 0) && (*(longlong *)(param_2 + 0x2e8) != 0)) {
      *(longlong *)(param_1 + 0x1888) = *(longlong *)(param_2 + 0x2e8);
    }
    if (((param_2[9] & 0x20) != 0) && (*(float *)(param_2 + 0x304) != 0.0)) {
      *(float *)(param_1 + 0x18a4) = *(float *)(param_2 + 0x304);
    }
    bVar4 = param_2[0xb];
    if ((bVar4 & 0x10) != 0) {
      FUN_1438bac10(lVar1,*(undefined8 *)(param_2 + 0x370),param_3);
      bVar4 = param_2[0xb];
    }
    if (((bVar4 & 0x20) != 0) && (*(longlong *)(param_2 + 0x378) != 0)) {
      *(longlong *)(param_1 + 0x1918) = *(longlong *)(param_2 + 0x378);
    }
    bVar4 = param_2[0xc];
    if (((bVar4 & 0x20) != 0) && (*(longlong *)(param_2 + 0x3c0) != 0)) {
      *(longlong *)(param_1 + 0x1960) = *(longlong *)(param_2 + 0x3c0);
      bVar4 = param_2[0xc];
    }
    if ((bVar4 & 8) != 0) {
      pfVar8 = (float *)(param_1 + 0x1980);
      lVar12 = (longlong)param_2 - lVar1;
      lVar14 = 2;
      do {
        fVar16 = *(float *)((longlong)pfVar8 + lVar12 + -0x14);
        fVar2 = *(float *)((longlong)pfVar8 + lVar12 + -0x10);
        fVar3 = *(float *)((longlong)pfVar8 + lVar12 + -0xc);
        pfVar8[-6] = (*(float *)((longlong)pfVar8 + lVar12 + -0x18) - pfVar8[-6]) * param_3 +
                     pfVar8[-6];
        pfVar8[-5] = (fVar16 - pfVar8[-5]) * param_3 + pfVar8[-5];
        pfVar8[-4] = (fVar2 - pfVar8[-4]) * param_3 + pfVar8[-4];
        pfVar8[-3] = (fVar3 - pfVar8[-3]) * param_3 + pfVar8[-3];
        fVar16 = *(float *)((longlong)pfVar8 + lVar12 + -4);
        fVar2 = *(float *)((longlong)pfVar8 + lVar12);
        fVar3 = *(float *)((longlong)pfVar8 + lVar12 + 4);
        pfVar8[-2] = (*(float *)((longlong)pfVar8 + lVar12 + -8) - pfVar8[-2]) * param_3 +
                     pfVar8[-2];
        pfVar8[-1] = (fVar16 - pfVar8[-1]) * param_3 + pfVar8[-1];
        *pfVar8 = (fVar2 - *pfVar8) * param_3 + *pfVar8;
        pfVar8[1] = (fVar3 - pfVar8[1]) * param_3 + pfVar8[1];
        fVar16 = *(float *)((longlong)pfVar8 + lVar12 + 0xc);
        fVar2 = *(float *)((longlong)pfVar8 + lVar12 + 0x10);
        fVar3 = *(float *)((longlong)pfVar8 + lVar12 + 0x14);
        pfVar8[2] = (*(float *)((longlong)pfVar8 + lVar12 + 8) - pfVar8[2]) * param_3 + pfVar8[2];
        pfVar8[3] = (fVar16 - pfVar8[3]) * param_3 + pfVar8[3];
        pfVar8[4] = (fVar2 - pfVar8[4]) * param_3 + pfVar8[4];
        pfVar8[5] = (fVar3 - pfVar8[5]) * param_3 + pfVar8[5];
        fVar16 = *(float *)((longlong)pfVar8 + lVar12 + 0x24);
        fVar2 = *(float *)((longlong)pfVar8 + lVar12 + 0x20);
        fVar3 = *(float *)((longlong)pfVar8 + lVar12 + 0x1c);
        pfVar8[6] = (*(float *)((longlong)pfVar8 + lVar12 + 0x18) - pfVar8[6]) * param_3 + pfVar8[6]
        ;
        pfVar8[7] = (fVar3 - pfVar8[7]) * param_3 + pfVar8[7];
        pfVar8[8] = (fVar2 - pfVar8[8]) * param_3 + pfVar8[8];
        pfVar8[9] = (fVar16 - pfVar8[9]) * param_3 + pfVar8[9];
        pfVar8 = pfVar8 + 0x10;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
    if ((param_2[0x18] & 2) != 0) {
      *(byte *)(param_1 + 0x15c3) =
           *(byte *)(param_1 + 0x15c3) ^ (param_2[0x23] ^ *(byte *)(param_1 + 0x15c3)) & 8;
    }
    if ((param_2[10] & 8) != 0) {
      *(byte *)(param_1 + 0x15c5) = param_2[0x25];
    }
    if ((param_2[0xe] & 8) != 0) {
      *(uint *)(param_1 + 0x1a0c) =
           *(uint *)(param_1 + 0x1a0c) ^
           (*(uint *)(param_2 + 0x46c) ^ *(uint *)(param_1 + 0x1a0c)) & 1;
    }
    if ((char)param_2[0x18] < '\0') {
      *(undefined4 *)(param_1 + 0x1abc) = *(undefined4 *)(param_2 + 0x51c);
    }
    if ((param_2[0xb] & 0x40) != 0) {
      *(uint *)(param_1 + 0x1908) =
           *(uint *)(param_1 + 0x1908) ^
           (*(uint *)(param_2 + 0x368) ^ *(uint *)(param_1 + 0x1908)) & 1;
    }
    uVar15 = 0;
    uVar11 = (ulonglong)_tls_index;
    *(uint *)(param_1 + 0x1908) =
         (*(uint *)(param_1 + 0x1908) ^ *(uint *)(param_2 + 0x368)) & 1 ^
         *(uint *)(param_1 + 0x1908);
    lVar12 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar11 * 8);
    if ((*(int *)(lVar12 + 0x498) < DAT_146a64828) &&
       (FUN_144ba5290(&DAT_146a64828), DAT_146a64828 == -1)) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      plVar10 = (longlong *)
                (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.EnableChromaticAberration",1)
      ;
      uVar11 = uVar15;
      if (plVar10 != (longlong *)0x0) {
        uVar11 = (**(code **)(*plVar10 + 0x58))(plVar10);
      }
      DAT_146a64820 = uVar11;
      FUN_144ba5230(&DAT_146a64828);
    }
    uVar11 = DAT_146a64820;
    uVar13 = uVar15;
    if (DAT_1468dd9e8 != '\0') {
      iVar7 = GetCurrentThreadId();
      uVar13 = (ulonglong)(iVar7 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar11 + uVar13 * 4) == 0) {
      *(undefined4 *)(param_1 + 0x17ec) = 0;
    }
    if ((*(int *)(lVar12 + 0x498) < DAT_146a64838) &&
       (FUN_144ba5290(&DAT_146a64838), DAT_146a64838 == -1)) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      plVar10 = (longlong *)
                (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.EnableFilmGrain",1);
      uVar11 = uVar15;
      if (plVar10 != (longlong *)0x0) {
        uVar11 = (**(code **)(*plVar10 + 0x58))(plVar10);
      }
      DAT_146a64830 = uVar11;
      FUN_144ba5230(&DAT_146a64838);
    }
    uVar11 = DAT_146a64830;
    uVar13 = uVar15;
    if (DAT_1468dd9e8 != '\0') {
      iVar7 = GetCurrentThreadId();
      uVar13 = (ulonglong)(iVar7 != DAT_1468dd9d8);
    }
    if (*(int *)(uVar11 + uVar13 * 4) == 0) {
      *(undefined8 *)(param_1 + 0x19f0) = 0;
      *(undefined8 *)(param_1 + 0x19f8) = 0;
    }
    *(byte *)(param_1 + 0x1760) =
         *(byte *)(param_1 + 0x1760) ^ (param_2[0x1c0] ^ *(byte *)(param_1 + 0x1760)) & 1;
    bVar4 = param_2[0x20];
    if ((bVar4 & 1) != 0) {
      *(byte *)(param_1 + 0x1b38) =
           *(byte *)(param_1 + 0x1b38) ^ (param_2[0x598] ^ *(byte *)(param_1 + 0x1b38)) & 1;
      bVar4 = param_2[0x20];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1b3c) =
           (*(float *)(param_2 + 0x59c) - *(float *)(param_1 + 0x1b3c)) * param_3 +
           *(float *)(param_1 + 0x1b3c);
      bVar4 = param_2[0x20];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1b40) =
           (*(float *)(param_2 + 0x5a0) - *(float *)(param_1 + 0x1b40)) * param_3 +
           *(float *)(param_1 + 0x1b40);
      bVar4 = param_2[0x20];
    }
    if ((bVar4 & 8) != 0) {
      fVar16 = *(float *)(param_2 + 0x5a8);
      fVar2 = *(float *)(param_2 + 0x5ac);
      fVar3 = *(float *)(param_2 + 0x5b0);
      *(float *)(param_1 + 0x1b44) =
           (*(float *)(param_2 + 0x5a4) - *(float *)(param_1 + 0x1b44)) * param_3 +
           *(float *)(param_1 + 0x1b44);
      *(float *)(param_1 + 0x1b48) =
           (fVar16 - *(float *)(param_1 + 0x1b48)) * param_3 + *(float *)(param_1 + 0x1b48);
      *(float *)(param_1 + 0x1b4c) =
           (fVar2 - *(float *)(param_1 + 0x1b4c)) * param_3 + *(float *)(param_1 + 0x1b4c);
      *(float *)(param_1 + 0x1b50) =
           (fVar3 - *(float *)(param_1 + 0x1b50)) * param_3 + *(float *)(param_1 + 0x1b50);
      bVar4 = param_2[0x20];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1b54) =
           (*(float *)(param_2 + 0x5b4) - *(float *)(param_1 + 0x1b54)) * param_3 +
           *(float *)(param_1 + 0x1b54);
      bVar4 = param_2[0x20];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 7000) =
           (*(float *)(param_2 + 0x5b8) - *(float *)(param_1 + 7000)) * param_3 +
           *(float *)(param_1 + 7000);
      bVar4 = param_2[0x20];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1b5c) =
           (*(float *)(param_2 + 0x5bc) - *(float *)(param_1 + 0x1b5c)) * param_3 +
           *(float *)(param_1 + 0x1b5c);
      bVar4 = param_2[0x20];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1b60) =
           (*(float *)(param_2 + 0x5c0) - *(float *)(param_1 + 0x1b60)) * param_3 +
           *(float *)(param_1 + 0x1b60);
    }
    bVar4 = param_2[0x21];
    if ((bVar4 & 1) != 0) {
      fVar16 = *(float *)(param_2 + 0x5c8);
      fVar2 = *(float *)(param_2 + 0x5cc);
      fVar3 = *(float *)(param_2 + 0x5d0);
      *(float *)(param_1 + 0x1b64) =
           (*(float *)(param_2 + 0x5c4) - *(float *)(param_1 + 0x1b64)) * param_3 +
           *(float *)(param_1 + 0x1b64);
      *(float *)(param_1 + 0x1b68) =
           (fVar16 - *(float *)(param_1 + 0x1b68)) * param_3 + *(float *)(param_1 + 0x1b68);
      *(float *)(param_1 + 0x1b6c) =
           (fVar2 - *(float *)(param_1 + 0x1b6c)) * param_3 + *(float *)(param_1 + 0x1b6c);
      *(float *)(param_1 + 0x1b70) =
           (fVar3 - *(float *)(param_1 + 0x1b70)) * param_3 + *(float *)(param_1 + 0x1b70);
      bVar4 = param_2[0x21];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(param_1 + 0x1b74) =
           (*(float *)(param_2 + 0x5d4) - *(float *)(param_1 + 0x1b74)) * param_3 +
           *(float *)(param_1 + 0x1b74);
      bVar4 = param_2[0x21];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1b78) =
           (*(float *)(param_2 + 0x5d8) - *(float *)(param_1 + 0x1b78)) * param_3 +
           *(float *)(param_1 + 0x1b78);
      bVar4 = param_2[0x21];
    }
    if ((bVar4 & 8) != 0) {
      fVar16 = *(float *)(param_2 + 0x5e0);
      fVar2 = *(float *)(param_2 + 0x5e4);
      fVar3 = *(float *)(param_2 + 0x5e8);
      *(float *)(param_1 + 0x1b7c) =
           (*(float *)(param_2 + 0x5dc) - *(float *)(param_1 + 0x1b7c)) * param_3 +
           *(float *)(param_1 + 0x1b7c);
      *(float *)(param_1 + 0x1b80) =
           (fVar16 - *(float *)(param_1 + 0x1b80)) * param_3 + *(float *)(param_1 + 0x1b80);
      *(float *)(param_1 + 0x1b84) =
           (fVar2 - *(float *)(param_1 + 0x1b84)) * param_3 + *(float *)(param_1 + 0x1b84);
      *(float *)(param_1 + 0x1b88) =
           (fVar3 - *(float *)(param_1 + 0x1b88)) * param_3 + *(float *)(param_1 + 0x1b88);
      bVar4 = param_2[0x21];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1b8c) =
           (*(float *)(param_2 + 0x5ec) - *(float *)(param_1 + 0x1b8c)) * param_3 +
           *(float *)(param_1 + 0x1b8c);
      bVar4 = param_2[0x21];
    }
    if ((bVar4 & 0x20) != 0) {
      fVar16 = *(float *)(param_2 + 0x5f4);
      fVar2 = *(float *)(param_2 + 0x5f8);
      fVar3 = *(float *)(param_2 + 0x5fc);
      *(float *)(param_1 + 0x1b90) =
           (*(float *)(param_2 + 0x5f0) - *(float *)(param_1 + 0x1b90)) * param_3 +
           *(float *)(param_1 + 0x1b90);
      *(float *)(param_1 + 0x1b94) =
           (fVar16 - *(float *)(param_1 + 0x1b94)) * param_3 + *(float *)(param_1 + 0x1b94);
      *(float *)(param_1 + 0x1b98) =
           (fVar2 - *(float *)(param_1 + 0x1b98)) * param_3 + *(float *)(param_1 + 0x1b98);
      *(float *)(param_1 + 0x1b9c) =
           (fVar3 - *(float *)(param_1 + 0x1b9c)) * param_3 + *(float *)(param_1 + 0x1b9c);
      bVar4 = param_2[0x21];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1ba0) =
           (*(float *)(param_2 + 0x600) - *(float *)(param_1 + 0x1ba0)) * param_3 +
           *(float *)(param_1 + 0x1ba0);
      bVar4 = param_2[0x21];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1ba4) =
           (*(float *)(param_2 + 0x604) - *(float *)(param_1 + 0x1ba4)) * param_3 +
           *(float *)(param_1 + 0x1ba4);
    }
    bVar4 = param_2[0x22];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1ba8) =
           (*(float *)(param_2 + 0x608) - *(float *)(param_1 + 0x1ba8)) * param_3 +
           *(float *)(param_1 + 0x1ba8);
      bVar4 = param_2[0x22];
    }
    if ((bVar4 & 2) != 0) {
      fVar16 = *(float *)(param_2 + 0x610);
      fVar2 = *(float *)(param_2 + 0x614);
      fVar3 = *(float *)(param_2 + 0x618);
      *(float *)(param_1 + 0x1bac) =
           (*(float *)(param_2 + 0x60c) - *(float *)(param_1 + 0x1bac)) * param_3 +
           *(float *)(param_1 + 0x1bac);
      *(float *)(param_1 + 0x1bb0) =
           (fVar16 - *(float *)(param_1 + 0x1bb0)) * param_3 + *(float *)(param_1 + 0x1bb0);
      *(float *)(param_1 + 0x1bb4) =
           (fVar2 - *(float *)(param_1 + 0x1bb4)) * param_3 + *(float *)(param_1 + 0x1bb4);
      *(float *)(param_1 + 0x1bb8) =
           (fVar3 - *(float *)(param_1 + 0x1bb8)) * param_3 + *(float *)(param_1 + 0x1bb8);
      bVar4 = param_2[0x22];
    }
    if (((bVar4 & 4) != 0) && (0.0 < param_3)) {
      *(float *)(param_1 + 0x1bbc) =
           (*(float *)(param_2 + 0x61c) - *(float *)(param_1 + 0x1bbc)) * param_3 +
           *(float *)(param_1 + 0x1bbc);
      *(float *)(param_1 + 0x1bc0) =
           (*(float *)(param_2 + 0x620) - *(float *)(param_1 + 0x1bc0)) * param_3 +
           *(float *)(param_1 + 0x1bc0);
      *(float *)(param_1 + 0x1bc4) =
           (*(float *)(param_2 + 0x624) - *(float *)(param_1 + 0x1bc4)) * param_3 +
           *(float *)(param_1 + 0x1bc4);
      bVar4 = param_2[0x22];
    }
    if ((bVar4 & 8) != 0) {
      fVar16 = *(float *)(param_2 + 0x62c);
      fVar2 = *(float *)(param_2 + 0x630);
      fVar3 = *(float *)(param_2 + 0x634);
      *(float *)(param_1 + 0x1bc8) =
           (*(float *)(param_2 + 0x628) - *(float *)(param_1 + 0x1bc8)) * param_3 +
           *(float *)(param_1 + 0x1bc8);
      *(float *)(param_1 + 0x1bcc) =
           (fVar16 - *(float *)(param_1 + 0x1bcc)) * param_3 + *(float *)(param_1 + 0x1bcc);
      *(float *)(param_1 + 0x1bd0) =
           (fVar2 - *(float *)(param_1 + 0x1bd0)) * param_3 + *(float *)(param_1 + 0x1bd0);
      *(float *)(param_1 + 0x1bd4) =
           (fVar3 - *(float *)(param_1 + 0x1bd4)) * param_3 + *(float *)(param_1 + 0x1bd4);
      bVar4 = param_2[0x22];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(param_1 + 0x1bd8) =
           (*(float *)(param_2 + 0x638) - *(float *)(param_1 + 0x1bd8)) * param_3 +
           *(float *)(param_1 + 0x1bd8);
      bVar4 = param_2[0x22];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(param_1 + 0x1bdc) =
           (*(float *)(param_2 + 0x63c) - *(float *)(param_1 + 0x1bdc)) * param_3 +
           *(float *)(param_1 + 0x1bdc);
      bVar4 = param_2[0x22];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(param_1 + 0x1be0) =
           (*(float *)(param_2 + 0x640) - *(float *)(param_1 + 0x1be0)) * param_3 +
           *(float *)(param_1 + 0x1be0);
      bVar4 = param_2[0x22];
    }
    if ((char)bVar4 < '\0') {
      *(float *)(param_1 + 0x1be4) =
           (*(float *)(param_2 + 0x644) - *(float *)(param_1 + 0x1be4)) * param_3 +
           *(float *)(param_1 + 0x1be4);
    }
    bVar4 = param_2[0x23];
    if ((bVar4 & 1) != 0) {
      *(float *)(param_1 + 0x1be8) =
           (*(float *)(param_2 + 0x648) - *(float *)(param_1 + 0x1be8)) * param_3 +
           *(float *)(param_1 + 0x1be8);
      bVar4 = param_2[0x23];
    }
    if ((bVar4 & 2) != 0) {
      *(undefined4 *)(param_1 + 0x1bec) = *(undefined4 *)(param_2 + 0x64c);
      bVar4 = param_2[0x23];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(param_1 + 0x1bf0) =
           (*(float *)(param_2 + 0x650) - *(float *)(param_1 + 0x1bf0)) * param_3 +
           *(float *)(param_1 + 0x1bf0);
    }
    lVar12 = FUN_1417ac450(param_1 + 0x1eb0);
    if ((param_2[0x14] & 1) != 0) {
      *(float *)(lVar12 + 4) =
           (*(float *)(param_2 + 0x524) - *(float *)(lVar12 + 4)) * param_3 + *(float *)(lVar12 + 4)
      ;
    }
    bVar4 = param_2[0x15];
    if ((bVar4 & 1) != 0) {
      *(float *)(lVar12 + 0x10) =
           (*(float *)(param_2 + 0x530) - *(float *)(lVar12 + 0x10)) * param_3 +
           *(float *)(lVar12 + 0x10);
      bVar4 = param_2[0x15];
    }
    if ((bVar4 & 2) != 0) {
      *(float *)(lVar12 + 0x14) =
           (*(float *)(param_2 + 0x534) - *(float *)(lVar12 + 0x14)) * param_3 +
           *(float *)(lVar12 + 0x14);
      bVar4 = param_2[0x15];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(lVar12 + 8) =
           (*(float *)(param_2 + 0x528) - *(float *)(lVar12 + 8)) * param_3 + *(float *)(lVar12 + 8)
      ;
      bVar4 = param_2[0x15];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(lVar12 + 0x18) =
           (*(float *)(param_2 + 0x538) - *(float *)(lVar12 + 0x18)) * param_3 +
           *(float *)(lVar12 + 0x18);
      bVar4 = param_2[0x15];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(lVar12 + 0x1c) =
           (*(float *)(param_2 + 0x53c) - *(float *)(lVar12 + 0x1c)) * param_3 +
           *(float *)(lVar12 + 0x1c);
    }
    bVar4 = param_2[0x14];
    if ((bVar4 & 2) != 0) {
      *(float *)(lVar12 + 0x20) =
           (*(float *)(param_2 + 0x540) - *(float *)(lVar12 + 0x20)) * param_3 +
           *(float *)(lVar12 + 0x20);
      bVar4 = param_2[0x14];
    }
    if ((bVar4 & 4) != 0) {
      *(float *)(lVar12 + 0x24) =
           (*(float *)(param_2 + 0x544) - *(float *)(lVar12 + 0x24)) * param_3 +
           *(float *)(lVar12 + 0x24);
      bVar4 = param_2[0x14];
    }
    if ((bVar4 & 8) != 0) {
      *(float *)(lVar12 + 0x28) =
           (*(float *)(param_2 + 0x548) - *(float *)(lVar12 + 0x28)) * param_3 +
           *(float *)(lVar12 + 0x28);
      bVar4 = param_2[0x14];
    }
    if ((bVar4 & 0x10) != 0) {
      *(float *)(lVar12 + 0x2c) =
           (*(float *)(param_2 + 0x54c) - *(float *)(lVar12 + 0x2c)) * param_3 +
           *(float *)(lVar12 + 0x2c);
      bVar4 = param_2[0x14];
    }
    if ((bVar4 & 0x20) != 0) {
      *(float *)(lVar12 + 0x30) =
           (*(float *)(param_2 + 0x550) - *(float *)(lVar12 + 0x30)) * param_3 +
           *(float *)(lVar12 + 0x30);
      bVar4 = param_2[0x14];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(lVar12 + 0x34) =
           (*(float *)(param_2 + 0x554) - *(float *)(lVar12 + 0x34)) * param_3 +
           *(float *)(lVar12 + 0x34);
    }
    bVar4 = param_2[0x15];
    if ((bVar4 & 0x20) != 0) {
      *(float *)(lVar12 + 0x38) =
           (*(float *)(param_2 + 0x590) - *(float *)(lVar12 + 0x38)) * param_3 +
           *(float *)(lVar12 + 0x38);
      bVar4 = param_2[0x15];
    }
    if ((bVar4 & 0x40) != 0) {
      *(float *)(lVar12 + 0x3c) =
           (*(float *)(param_2 + 0x594) - *(float *)(lVar12 + 0x3c)) * param_3 +
           *(float *)(lVar12 + 0x3c);
    }
    if ((char)param_2[0x14] < '\0') {
      *(undefined4 *)(lVar12 + 0xc) = *(undefined4 *)(param_2 + 0x52c);
    }
    uVar6 = *(uint *)(param_2 + 0x660);
    if (uVar6 != 0) {
      do {
        iVar7 = (int)uVar15;
        lVar12 = *(longlong *)(*(longlong *)(param_2 + 0x658) + 8 + (longlong)iVar7 * 0x10);
        if ((lVar12 != 0) && (cVar5 = FUN_141f38e10(lVar12), cVar5 != '\0')) {
          uVar9 = FUN_143a722f0();
          plVar10 = (longlong *)FUN_141f51f40(lVar12,uVar9);
          if (plVar10 != (longlong *)0x0) {
            fVar16 = *(float *)(*(longlong *)(param_2 + 0x658) + (longlong)iVar7 * 0x10);
            if (1.0 <= fVar16) {
              fVar16 = 1.0;
            }
            fVar16 = fVar16 * param_3;
            if (0.0 < fVar16) {
              *(byte *)(param_1 + 0x15ab) = *(byte *)(param_1 + 0x15ab) & 0xef;
              *(undefined8 *)(param_1 + 0x1910) = 0;
              (**(code **)(*plVar10 + 0x10))(plVar10,param_1,fVar16);
              if ((*(byte *)(param_1 + 0x15ab) & 0x10) != 0) {
                FUN_1438bac10(lVar1,*(undefined8 *)(param_1 + 0x1910),fVar16);
              }
            }
          }
        }
        uVar15 = (ulonglong)(iVar7 + 1U);
      } while (iVar7 + 1U < uVar6);
    }
  }
  return;
}

