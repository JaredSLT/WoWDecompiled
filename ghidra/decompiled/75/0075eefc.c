
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4OddEvenPoly_DAT_00878180(uint *param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  
  fVar16 = (float)(*param_1 & _DAT_00878190);
  fVar17 = (float)(param_1[1] & uRam00878194);
  fVar25 = (float)(param_1[2] & uRam00878198);
  fVar26 = (float)(param_1[3] & uRam0087819c);
  uVar13 = param_1[1] & uRam00878184;
  uVar14 = param_1[2] & uRam00878188;
  uVar15 = param_1[3] & uRam0087818c;
  fVar1 = fVar16 * _DAT_00878170 + _DAT_00878120;
  fVar4 = fVar17 * fRam00878174 + fRam00878124;
  fVar7 = fVar25 * fRam00878178 + fRam00878128;
  fVar10 = fVar26 * fRam0087817c + fRam0087812c;
  fVar2 = fVar1 - _DAT_00878120;
  fVar5 = fVar4 - fRam00878124;
  fVar8 = fVar7 - fRam00878128;
  fVar11 = fVar10 - fRam0087812c;
  fVar16 = (((fVar16 - _DAT_00878160 * fVar2) - _DAT_00878150 * fVar2) - _DAT_00878140 * fVar2) -
           _DAT_00878130 * fVar2;
  fVar2 = (((fVar17 - fRam00878164 * fVar5) - fRam00878154 * fVar5) - fRam00878144 * fVar5) -
          fRam00878134 * fVar5;
  fVar17 = (((fVar25 - fRam00878168 * fVar8) - fRam00878158 * fVar8) - fRam00878148 * fVar8) -
           fRam00878138 * fVar8;
  fVar5 = (((fVar26 - fRam0087816c * fVar11) - fRam0087815c * fVar11) - fRam0087814c * fVar11) -
          fRam0087813c * fVar11;
  fVar25 = fVar16 * fVar16;
  fVar8 = fVar2 * fVar2;
  fVar26 = fVar17 * fVar17;
  fVar11 = fVar5 * fVar5;
  uVar18 = (uint)fVar1 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_008780f0;
  uVar19 = (uint)fVar4 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_008780f4;
  uVar21 = (uint)fVar7 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_008780f8;
  uVar23 = (uint)fVar10 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_008780fc;
  uVar3 = uVar18 & _DAT_008780e0;
  uVar6 = uVar19 & uRam008780e4;
  uVar9 = uVar21 & uRam008780e8;
  uVar12 = uVar23 & uRam008780ec;
  uVar20 = uVar19 - uVar6 & uRam008780d4;
  uVar22 = uVar21 - uVar9 & uRam008780d8;
  uVar24 = uVar23 - uVar12 & uRam008780dc;
  uVar27 = uVar18 + uVar3 & _DAT_008780d0;
  uVar28 = uVar19 + uVar6 & uRam008780d4;
  uVar21 = uVar21 + uVar9 & uRam008780d8;
  uVar23 = uVar23 + uVar12 & uRam008780dc;
  uVar19 = -(uint)((float)(uVar3 << 0x1e) != 0.0);
  uVar6 = -(uint)((float)(uVar6 << 0x1e) != 0.0);
  uVar9 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar12 = -(uint)((float)(uVar12 << 0x1e) != 0.0);
  fVar16 = (((_DAT_00878110 * fVar25 + _DAT_008780c0) * fVar25 + _DAT_008780a0) * fVar25 +
           _DAT_00878080) * fVar16;
  fVar2 = (((fRam00878114 * fVar8 + fRam008780c4) * fVar8 + fRam008780a4) * fVar8 + fRam00878084) *
          fVar2;
  fVar17 = (((fRam00878118 * fVar26 + fRam008780c8) * fVar26 + fRam008780a8) * fVar26 + fRam00878088
           ) * fVar17;
  fVar5 = (((fRam0087811c * fVar11 + fRam008780cc) * fVar11 + fRam008780ac) * fVar11 + fRam0087808c)
          * fVar5;
  fVar1 = (((_DAT_00878100 * fVar25 + _DAT_008780b0) * fVar25 + _DAT_00878090) * fVar25 +
          _DAT_00878070) * fVar25 + _DAT_00878060;
  fVar4 = (((fRam00878104 * fVar8 + fRam008780b4) * fVar8 + fRam00878094) * fVar8 + fRam00878074) *
          fVar8 + fRam00878064;
  fVar25 = (((fRam00878108 * fVar26 + fRam008780b8) * fVar26 + fRam00878098) * fVar26 + fRam00878078
           ) * fVar26 + fRam00878068;
  fVar7 = (((fRam0087810c * fVar11 + fRam008780bc) * fVar11 + fRam0087809c) * fVar11 + fRam0087807c)
          * fVar11 + fRam0087806c;
  *param_2 = (~uVar19 & (uint)fVar16 | uVar19 & (uint)fVar1) ^
             (uVar18 - uVar3 & _DAT_008780d0) << 0x1e ^ *param_1 & _DAT_00878180;
  param_2[1] = (~uVar6 & (uint)fVar2 | uVar6 & (uint)fVar4) ^ uVar20 << 0x1e ^ uVar13;
  param_2[2] = (~uVar9 & (uint)fVar17 | uVar9 & (uint)fVar25) ^ uVar22 << 0x1e ^ uVar14;
  param_2[3] = (~uVar12 & (uint)fVar5 | uVar12 & (uint)fVar7) ^ uVar24 << 0x1e ^ uVar15;
  *param_3 = (uVar19 & (uint)fVar16 | ~uVar19 & (uint)fVar1) ^ uVar27 << 0x1e;
  param_3[1] = (uVar6 & (uint)fVar2 | ~uVar6 & (uint)fVar4) ^ uVar28 << 0x1e;
  param_3[2] = (uVar9 & (uint)fVar17 | ~uVar9 & (uint)fVar25) ^ uVar21 << 0x1e;
  param_3[3] = (uVar12 & (uint)fVar5 | ~uVar12 & (uint)fVar7) ^ uVar23 << 0x1e;
  return;
}

