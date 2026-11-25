
void __fastcall Sha1_AddBlockToState(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar20 = param_1[1];
  uVar22 = *param_2;
  uVar1 = uVar22 << 0x18 | uVar22 >> 8 & 0xff00ff00 | (uVar22 & 0xff00) << 8 | uVar22 >> 0x18;
  uVar21 = *param_1;
  uVar22 = param_1[4] + 0x5a827999 +
           ((param_1[3] ^ param_1[2]) & uVar20 ^ param_1[3]) +
           uVar1 + (uVar21 << 5 | uVar21 >> 0x1b);
  uVar19 = param_2[1];
  uVar2 = uVar20 << 0x1e | uVar20 >> 2;
  uVar3 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar20 = param_1[3] + 0x5a827999 +
           ((param_1[2] ^ uVar2) & uVar21 ^ param_1[2]) + uVar3 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar19 = param_2[2];
  uVar4 = uVar21 << 0x1e | uVar21 >> 2;
  uVar5 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar21 = param_1[2] + 0x5a827999 +
           ((uVar2 ^ uVar4) & uVar22 ^ uVar2) + uVar5 + (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar19 = param_2[3];
  uVar6 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar7 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar19 = param_2[4];
  uVar22 = uVar2 + 0x5a827999 +
           ((uVar6 ^ uVar4) & uVar20 ^ uVar4) + uVar7 + (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar8 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar20 = uVar4 + 0x5a827999 +
           ((uVar6 ^ uVar2) & uVar21 ^ uVar6) + uVar8 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar19 = param_2[5];
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar9 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar21 = uVar6 + 0x5a827999 +
           ((uVar2 ^ uVar4) & uVar22 ^ uVar2) + uVar9 + (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar19 = param_2[6];
  uVar6 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar10 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar22 = uVar2 + 0x5a827999 +
           ((uVar4 ^ uVar6) & uVar20 ^ uVar4) + uVar10 + (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar19 = param_2[7];
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar11 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar20 = uVar4 + 0x5a827999 +
           ((uVar6 ^ uVar2) & uVar21 ^ uVar6) + uVar11 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar19 = param_2[8];
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar12 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar19 = param_2[9];
  uVar21 = uVar6 + 0x5a827999 +
           ((uVar4 ^ uVar2) & uVar22 ^ uVar2) + uVar12 + (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar6 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar13 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar22 = uVar2 + 0x5a827999 +
           ((uVar4 ^ uVar6) & uVar20 ^ uVar4) + uVar13 + (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = param_2[10];
  uVar14 = uVar20 << 0x18 | uVar20 >> 8 & 0xff00ff00 | (uVar20 & 0xff00) << 8 | uVar20 >> 0x18;
  uVar20 = uVar4 + 0x5a827999 +
           ((uVar6 ^ uVar2) & uVar21 ^ uVar6) + uVar14 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar19 = param_2[0xb];
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar15 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar21 = uVar6 + 0x5a827999 +
           ((uVar2 ^ uVar4) & uVar22 ^ uVar2) + uVar15 + (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar19 = param_2[0xc];
  uVar6 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar16 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar22 = uVar2 + 0x5a827999 +
           ((uVar4 ^ uVar6) & uVar20 ^ uVar4) + uVar16 + (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar19 = param_2[0xd];
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar17 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar19 = param_2[0xe];
  uVar20 = uVar4 + 0x5a827999 +
           ((uVar2 ^ uVar6) & uVar21 ^ uVar6) + uVar17 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar18 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar21 = uVar6 + 0x5a827999 +
           ((uVar2 ^ uVar4) & uVar22 ^ uVar2) + uVar18 + (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar19 = param_2[0xf];
  uVar6 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar19 = uVar19 << 0x18 | uVar19 >> 8 & 0xff00ff00 | (uVar19 & 0xff00) << 8 | uVar19 >> 0x18;
  uVar22 = uVar2 + 0x5a827999 +
           ((uVar4 ^ uVar6) & uVar20 ^ uVar4) + uVar19 + (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar1 = uVar17 ^ uVar12 ^ uVar5 ^ uVar1;
  uVar20 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  *param_2 = uVar20;
  uVar20 = uVar4 + 0x5a827999 +
           ((uVar6 ^ uVar2) & uVar21 ^ uVar6) + uVar20 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar1 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar3 = uVar18 ^ uVar13 ^ uVar7 ^ uVar3;
  uVar21 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  param_2[1] = uVar21;
  uVar21 = uVar6 + 0x5a827999 +
           ((uVar2 ^ uVar1) & uVar22 ^ uVar2) + uVar21 + (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar5 = uVar19 ^ uVar14 ^ uVar8 ^ uVar5;
  uVar22 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  param_2[2] = uVar22;
  uVar22 = uVar2 + 0x5a827999 +
           ((uVar3 ^ uVar1) & uVar20 ^ uVar1) + uVar22 + (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar15 ^ uVar9 ^ uVar7 ^ *param_2;
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[3] = uVar20;
  uVar20 = uVar1 + 0x5a827999 +
           ((uVar3 ^ uVar2) & uVar21 ^ uVar3) + uVar20 + (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar1 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar16 ^ uVar10 ^ uVar8 ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[4] = uVar21;
  uVar21 = uVar3 + 0x6ed9eba1 + (uVar2 ^ uVar1 ^ uVar22) + uVar21 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar17 ^ uVar11 ^ uVar9 ^ param_2[2];
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  param_2[5] = uVar22;
  uVar22 = uVar2 + 0x6ed9eba1 + (uVar1 ^ uVar3 ^ uVar20) + uVar22 + (uVar21 * 0x20 | uVar21 >> 0x1b)
  ;
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar18 ^ uVar12 ^ uVar10 ^ param_2[3];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[6] = uVar20;
  uVar20 = uVar1 + 0x6ed9eba1 + (uVar21 ^ uVar3 ^ uVar2) + uVar20 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar1 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar19 ^ uVar13 ^ uVar11 ^ param_2[4];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[7] = uVar21;
  uVar21 = uVar3 + 0x6ed9eba1 + (uVar1 ^ uVar22 ^ uVar2) + uVar21 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar14 ^ uVar12 ^ param_2[5] ^ *param_2;
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  param_2[8] = uVar22;
  uVar22 = uVar2 + 0x6ed9eba1 + (uVar1 ^ uVar3 ^ uVar20) + uVar22 + (uVar21 * 0x20 | uVar21 >> 0x1b)
  ;
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar15 ^ uVar13 ^ param_2[6] ^ param_2[1];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[9] = uVar20;
  uVar20 = uVar1 + 0x6ed9eba1 + (uVar3 ^ uVar2 ^ uVar21) + uVar20 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar1 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar16 ^ uVar14 ^ param_2[7] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[10] = uVar21;
  uVar21 = uVar3 + 0x6ed9eba1 + (uVar2 ^ uVar1 ^ uVar22) + uVar21 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar17 ^ uVar15 ^ param_2[8] ^ param_2[3];
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  param_2[0xb] = uVar22;
  uVar22 = uVar2 + 0x6ed9eba1 + (uVar20 ^ uVar1 ^ uVar3) + uVar22 + (uVar21 * 0x20 | uVar21 >> 0x1b)
  ;
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar18 ^ uVar16 ^ param_2[9] ^ param_2[4];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[0xc] = uVar20;
  uVar20 = uVar1 + 0x6ed9eba1 + (uVar2 ^ uVar21 ^ uVar3) + uVar20 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar19 ^ uVar17 ^ param_2[10] ^ param_2[5];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xd] = uVar21;
  uVar5 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar3 + 0x6ed9eba1 + (uVar2 ^ uVar4 ^ uVar22) + uVar21 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar21 = uVar18 ^ param_2[0xb] ^ param_2[6] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xe] = uVar21;
  uVar21 = uVar2 + 0x6ed9eba1 + (uVar4 ^ uVar5 ^ uVar20) + uVar21 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar1 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar19 ^ param_2[0xc] ^ param_2[7] ^ param_2[1];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[0xf] = uVar20;
  uVar20 = uVar4 + 0x6ed9eba1 + (uVar5 ^ uVar1 ^ uVar22) + uVar20 + (uVar21 * 0x20 | uVar21 >> 0x1b)
  ;
  uVar4 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = param_2[0xd] ^ param_2[8] ^ param_2[2] ^ *param_2;
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  *param_2 = uVar22;
  uVar22 = uVar5 + 0x6ed9eba1 + (uVar21 ^ uVar1 ^ uVar4) + uVar22 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar2 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar19 = param_2[0xe];
  uVar21 = uVar19 ^ param_2[9] ^ param_2[3] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[1] = uVar21;
  uVar21 = uVar1 + 0x6ed9eba1 + (uVar2 ^ uVar20 ^ uVar4) + uVar21 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar1 = param_2[0xf];
  uVar20 = uVar1 ^ param_2[10] ^ param_2[4] ^ param_2[2];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[2] = uVar20;
  uVar20 = uVar4 + 0x6ed9eba1 + (uVar2 ^ uVar3 ^ uVar22) + uVar20 + (uVar21 * 0x20 | uVar21 >> 0x1b)
  ;
  uVar4 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = param_2[0xb] ^ param_2[5] ^ param_2[3] ^ *param_2;
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  param_2[3] = uVar22;
  uVar22 = uVar2 + 0x6ed9eba1 + (uVar3 ^ uVar4 ^ uVar21) + uVar22 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar5 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = param_2[0xc] ^ param_2[6] ^ param_2[4] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[4] = uVar21;
  uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar3 + 0x6ed9eba1 + (uVar4 ^ uVar5 ^ uVar20) + uVar21 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar21 = param_2[0xd] ^ param_2[7] ^ param_2[5] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[5] = uVar21;
  uVar21 = uVar4 + 0x6ed9eba1 + (uVar22 ^ uVar5 ^ uVar6) + uVar21 + (uVar20 * 0x20 | uVar20 >> 0x1b)
  ;
  uVar2 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar19 ^ param_2[8] ^ param_2[6] ^ param_2[3];
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  param_2[6] = uVar22;
  uVar22 = uVar5 + 0x6ed9eba1 + (uVar2 ^ uVar20 ^ uVar6) + uVar22 + (uVar21 * 0x20 | uVar21 >> 0x1b)
  ;
  uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar1 ^ param_2[9] ^ param_2[7] ^ param_2[4];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[7] = uVar20;
  uVar20 = uVar6 + 0x6ed9eba1 + (uVar2 ^ uVar3 ^ uVar21) + uVar20 + (uVar22 * 0x20 | uVar22 >> 0x1b)
  ;
  uVar4 = param_2[10] ^ param_2[8] ^ param_2[5] ^ *param_2;
  uVar5 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  param_2[8] = uVar21;
  uVar4 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar5 | uVar22) & uVar3 | uVar5 & uVar22) + uVar21 + uVar2 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xb] ^ param_2[9] ^ param_2[6] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[9] = uVar21;
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = ((uVar4 | uVar20) & uVar5 | uVar4 & uVar20) + uVar21 + uVar3 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[0xc] ^ param_2[10] ^ param_2[7] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[10] = uVar21;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar22 | uVar2) & uVar4 | uVar22 & uVar2) + uVar21 + uVar5 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xd] ^ param_2[0xb] ^ param_2[8] ^ param_2[3];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xb] = uVar21;
  uVar21 = ((uVar3 | uVar20) & uVar2 | uVar3 & uVar20) + uVar21 + uVar4 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar19 ^ param_2[0xc] ^ param_2[9] ^ param_2[4];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[0xc] = uVar20;
  uVar5 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar4 | uVar22) & uVar3 | uVar4 & uVar22) + uVar20 + uVar2 + -0x70e44324 +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar20 = uVar1 ^ param_2[0xd] ^ param_2[10] ^ param_2[5];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[0xd] = uVar20;
  uVar20 = ((uVar5 | uVar21) & uVar4 | uVar5 & uVar21) + uVar20 + uVar3 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar2 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar19 ^ param_2[0xb] ^ param_2[6] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xe] = uVar21;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar2 | uVar22) & uVar5 | uVar2 & uVar22) + uVar21 + uVar4 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = uVar1 ^ param_2[0xc] ^ param_2[7] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xf] = uVar21;
  uVar21 = ((uVar20 | uVar3) & uVar2 | uVar20 & uVar3) + uVar21 + uVar5 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = param_2[0xd] ^ param_2[8] ^ param_2[2] ^ *param_2;
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  *param_2 = uVar20;
  uVar5 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar4 | uVar22) & uVar3 | uVar4 & uVar22) + uVar20 + uVar2 + -0x70e44324 +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar19 = param_2[0xe];
  uVar20 = uVar19 ^ param_2[9] ^ param_2[3] ^ param_2[1];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[1] = uVar20;
  uVar2 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar1 = param_2[0xf];
  uVar20 = ((uVar5 | uVar21) & uVar4 | uVar5 & uVar21) + uVar20 + uVar3 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = uVar1 ^ param_2[10] ^ param_2[4] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[2] = uVar21;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar2 | uVar22) & uVar5 | uVar2 & uVar22) + uVar21 + uVar4 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xb] ^ param_2[5] ^ param_2[3] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[3] = uVar21;
  uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = ((uVar3 | uVar20) & uVar2 | uVar3 & uVar20) + uVar21 + uVar5 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[0xc] ^ param_2[6] ^ param_2[4] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[4] = uVar21;
  uVar5 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar22 | uVar4) & uVar3 | uVar22 & uVar4) + uVar21 + uVar2 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xd] ^ param_2[7] ^ param_2[5] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[5] = uVar21;
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = ((uVar5 | uVar20) & uVar4 | uVar5 & uVar20) + uVar21 + uVar3 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = uVar19 ^ param_2[8] ^ param_2[6] ^ param_2[3];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[6] = uVar21;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar2 | uVar22) & uVar5 | uVar2 & uVar22) + uVar21 + uVar4 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = uVar1 ^ param_2[9] ^ param_2[7] ^ param_2[4];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[7] = uVar21;
  uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = ((uVar3 | uVar20) & uVar2 | uVar3 & uVar20) + uVar21 + uVar5 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[10] ^ param_2[8] ^ param_2[5] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[8] = uVar21;
  uVar5 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar4 | uVar22) & uVar3 | uVar4 & uVar22) + uVar21 + uVar2 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xb] ^ param_2[9] ^ param_2[6] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[9] = uVar21;
  uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = ((uVar20 | uVar5) & uVar4 | uVar20 & uVar5) + uVar21 + uVar3 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[0xc] ^ param_2[10] ^ param_2[7] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[10] = uVar21;
  uVar3 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = ((uVar2 | uVar22) & uVar5 | uVar2 & uVar22) + uVar21 + uVar4 + -0x70e44324 +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xd] ^ param_2[0xb] ^ param_2[8] ^ param_2[3];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xb] = uVar21;
  uVar21 = ((uVar3 | uVar20) & uVar2 | uVar3 & uVar20) + uVar21 + uVar5 + -0x70e44324 +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar19 ^ param_2[0xc] ^ param_2[9] ^ param_2[4];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[0xc] = uVar20;
  uVar20 = (uVar3 ^ uVar4 ^ uVar22) + uVar20 + uVar2 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar2 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar1 ^ param_2[0xd] ^ param_2[10] ^ param_2[5];
  uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
  param_2[0xd] = uVar22;
  uVar22 = (uVar4 ^ uVar2 ^ uVar21) + uVar22 + uVar3 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar3 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar19 ^ param_2[0xb] ^ param_2[6] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xe] = uVar21;
  uVar21 = (uVar20 ^ uVar2 ^ uVar3) + uVar21 + uVar4 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar19 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar1 ^ param_2[0xc] ^ param_2[7] ^ param_2[1];
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[0xf] = uVar20;
  uVar20 = (uVar19 ^ uVar22 ^ uVar3) + uVar20 + uVar2 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar1 = param_2[0xd] ^ param_2[8] ^ param_2[2] ^ *param_2;
  uVar2 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  *param_2 = uVar22;
  uVar22 = (uVar19 ^ uVar2 ^ uVar21) + uVar22 + uVar3 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar1 = param_2[0xe] ^ param_2[9] ^ param_2[3] ^ param_2[1];
  uVar3 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  param_2[1] = uVar21;
  uVar21 = (uVar2 ^ uVar3 ^ uVar20) + uVar21 + uVar19 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar19 = param_2[0xf] ^ param_2[10] ^ param_2[4] ^ param_2[2];
  uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar19 << 1 | (uint)((int)uVar19 < 0);
  param_2[2] = uVar20;
  uVar5 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = (uVar3 ^ uVar4 ^ uVar22) + uVar20 + uVar2 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar20 = param_2[0xb] ^ param_2[5] ^ param_2[3] ^ *param_2;
  uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
  param_2[3] = uVar20;
  uVar19 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar20 = (uVar21 ^ uVar4 ^ uVar5) + uVar20 + uVar3 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[0xc] ^ param_2[6] ^ param_2[4] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[4] = uVar21;
  uVar1 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = (uVar19 ^ uVar22 ^ uVar5) + uVar21 + uVar4 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xd] ^ param_2[7] ^ param_2[5] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[5] = uVar21;
  uVar21 = (uVar19 ^ uVar1 ^ uVar20) + uVar21 + uVar5 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar2 = param_2[0xe] ^ param_2[8] ^ param_2[6] ^ param_2[3];
  uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  param_2[6] = uVar20;
  uVar20 = (uVar1 ^ uVar3 ^ uVar22) + uVar20 + uVar19 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar19 = param_2[0xf] ^ param_2[9] ^ param_2[7] ^ param_2[4];
  uVar2 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar19 << 1 | (uint)((int)uVar19 < 0);
  param_2[7] = uVar22;
  uVar22 = (uVar3 ^ uVar2 ^ uVar21) + uVar22 + uVar1 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar21 = param_2[10] ^ param_2[8] ^ param_2[5] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[8] = uVar21;
  uVar19 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar20 ^ uVar2 ^ uVar4) + uVar21 + uVar3 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[0xb] ^ param_2[9] ^ param_2[6] ^ param_2[1];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[9] = uVar21;
  uVar1 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = (uVar19 ^ uVar22 ^ uVar4) + uVar21 + uVar2 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[0xc] ^ param_2[10] ^ param_2[7] ^ param_2[2];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[10] = uVar21;
  uVar21 = (uVar19 ^ uVar1 ^ uVar20) + uVar21 + uVar4 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar2 = param_2[8] ^ param_2[0xd] ^ param_2[0xb] ^ param_2[3];
  uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  param_2[0xb] = uVar20;
  uVar20 = (uVar1 ^ uVar3 ^ uVar22) + uVar20 + uVar19 + -0x359d3e2a +
           (uVar21 * 0x20 | uVar21 >> 0x1b);
  uVar19 = param_2[9] ^ param_2[0xe] ^ param_2[0xc] ^ param_2[4];
  uVar2 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar22 = uVar19 << 1 | (uint)((int)uVar19 < 0);
  param_2[0xc] = uVar22;
  uVar4 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar22 = (uVar3 ^ uVar2 ^ uVar21) + uVar22 + uVar1 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar21 = param_2[10] ^ param_2[0xf] ^ param_2[0xd] ^ param_2[5];
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xd] = uVar21;
  uVar19 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar20 = (uVar20 ^ uVar2 ^ uVar4) + uVar21 + uVar3 + -0x359d3e2a +
           (uVar22 * 0x20 | uVar22 >> 0x1b);
  uVar21 = param_2[0xb] ^ param_2[0xe] ^ param_2[6] ^ *param_2;
  uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
  param_2[0xe] = uVar21;
  uVar21 = (uVar19 ^ uVar22 ^ uVar4) + uVar21 + uVar2 + -0x359d3e2a +
           (uVar20 * 0x20 | uVar20 >> 0x1b);
  uVar22 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar1 = param_2[0xc] ^ param_2[0xf] ^ param_2[7] ^ param_2[1];
  uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  param_2[0xf] = uVar1;
  *param_1 = *param_1 +
             (uVar19 ^ uVar22 ^ uVar20) + uVar1 + uVar4 + -0x359d3e2a +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
  param_1[1] = param_1[1] + uVar21;
  param_1[2] = param_1[2] + (uVar20 * 0x40000000 | uVar20 >> 2);
  param_1[3] = param_1[3] + uVar22;
  param_1[4] = param_1[4] + uVar19;
  return;
}

