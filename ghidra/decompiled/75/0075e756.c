
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4OddEvenPoly_DAT_00877f70(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  fVar6 = (float)(*param_1 & _DAT_00877f80);
  fVar10 = (float)(param_1[1] & uRam00877f84);
  fVar14 = (float)(param_1[2] & uRam00877f88);
  fVar18 = (float)(param_1[3] & uRam00877f8c);
  uVar22 = param_1[1] & uRam00877f74;
  uVar23 = param_1[2] & uRam00877f78;
  uVar24 = param_1[3] & uRam00877f7c;
  fVar7 = fVar6 * _DAT_00877f60 + _DAT_00877f10;
  fVar11 = fVar10 * fRam00877f64 + fRam00877f14;
  fVar15 = fVar14 * fRam00877f68 + fRam00877f18;
  fVar19 = fVar18 * fRam00877f6c + fRam00877f1c;
  fVar8 = fVar7 - _DAT_00877f10;
  fVar12 = fVar11 - fRam00877f14;
  fVar16 = fVar15 - fRam00877f18;
  fVar20 = fVar19 - fRam00877f1c;
  fVar6 = (((fVar6 - _DAT_00877f50 * fVar8) - _DAT_00877f40 * fVar8) - _DAT_00877f30 * fVar8) -
          _DAT_00877f20 * fVar8;
  fVar8 = (((fVar10 - fRam00877f54 * fVar12) - fRam00877f44 * fVar12) - fRam00877f34 * fVar12) -
          fRam00877f24 * fVar12;
  fVar10 = (((fVar14 - fRam00877f58 * fVar16) - fRam00877f48 * fVar16) - fRam00877f38 * fVar16) -
           fRam00877f28 * fVar16;
  fVar12 = (((fVar18 - fRam00877f5c * fVar20) - fRam00877f4c * fVar20) - fRam00877f3c * fVar20) -
           fRam00877f2c * fVar20;
  fVar14 = fVar6 * fVar6;
  fVar16 = fVar8 * fVar8;
  fVar18 = fVar10 * fVar10;
  fVar20 = fVar12 * fVar12;
  uVar25 = (uint)fVar7 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_00877ee0;
  uVar26 = (uint)fVar11 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_00877ee4;
  uVar27 = (uint)fVar15 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_00877ee8;
  uVar28 = (uint)fVar19 & (uint)PTR_s_to_open_console_device_007ffff0_0xf_00877eec;
  uVar9 = uVar25 & _DAT_00877ed0;
  uVar13 = uVar26 & uRam00877ed4;
  uVar17 = uVar27 & uRam00877ed8;
  uVar21 = uVar28 & uRam00877edc;
  uVar1 = uVar26 - uVar13 & _DAT_00877ec0;
  uVar2 = uVar27 - uVar17 & _DAT_00877ec0;
  uVar3 = uVar28 - uVar21 & _DAT_00877ec0;
  uVar4 = uVar25 + uVar9 & _DAT_00877ec0;
  uVar26 = uVar26 + uVar13 & _DAT_00877ec0;
  uVar27 = uVar27 + uVar17 & _DAT_00877ec0;
  uVar28 = uVar28 + uVar21 & _DAT_00877ec0;
  uVar5 = -(uint)((float)(uVar9 << 0x1e) != 0.0);
  uVar13 = -(uint)((float)(uVar13 << 0x1e) != 0.0);
  uVar17 = -(uint)((float)(uVar17 << 0x1e) != 0.0);
  uVar21 = -(uint)((float)(uVar21 << 0x1e) != 0.0);
  fVar6 = (((_DAT_00877f00 * fVar14 + _DAT_00877eb0) * fVar14 + _DAT_00877e90) * fVar14 +
          _DAT_00877e70) * fVar6;
  fVar8 = (((fRam00877f04 * fVar16 + fRam00877eb4) * fVar16 + fRam00877e94) * fVar16 + fRam00877e74)
          * fVar8;
  fVar10 = (((fRam00877f08 * fVar18 + fRam00877eb8) * fVar18 + fRam00877e98) * fVar18 + fRam00877e78
           ) * fVar10;
  fVar12 = (((fRam00877f0c * fVar20 + fRam00877ebc) * fVar20 + fRam00877e9c) * fVar20 + fRam00877e7c
           ) * fVar12;
  fVar7 = (((_DAT_00877ef0 * fVar14 + _DAT_00877ea0) * fVar14 + _DAT_00877e80) * fVar14 +
          _DAT_00877e60) * fVar14 + _DAT_00877e50;
  fVar11 = (((fRam00877ef4 * fVar16 + fRam00877ea4) * fVar16 + fRam00877e84) * fVar16 + fRam00877e64
           ) * fVar16 + fRam00877e54;
  fVar14 = (((fRam00877ef8 * fVar18 + fRam00877ea8) * fVar18 + fRam00877e88) * fVar18 + fRam00877e68
           ) * fVar18 + fRam00877e58;
  fVar15 = (((fRam00877efc * fVar20 + fRam00877eac) * fVar20 + fRam00877e8c) * fVar20 + fRam00877e6c
           ) * fVar20 + fRam00877e5c;
  *param_2 = (~uVar5 & (uint)fVar6 | uVar5 & (uint)fVar7) ^
             (uVar25 - uVar9 & _DAT_00877ec0) << 0x1e ^ *param_1 & _DAT_00877f70;
  param_2[1] = (~uVar13 & (uint)fVar8 | uVar13 & (uint)fVar11) ^ uVar1 << 0x1e ^ uVar22;
  param_2[2] = (~uVar17 & (uint)fVar10 | uVar17 & (uint)fVar14) ^ uVar2 << 0x1e ^ uVar23;
  param_2[3] = (~uVar21 & (uint)fVar12 | uVar21 & (uint)fVar15) ^ uVar3 << 0x1e ^ uVar24;
  *param_3 = (uVar5 & (uint)fVar6 | ~uVar5 & (uint)fVar7) ^ uVar4 << 0x1e;
  param_3[1] = (uVar13 & (uint)fVar8 | ~uVar13 & (uint)fVar11) ^ uVar26 << 0x1e;
  param_3[2] = (uVar17 & (uint)fVar10 | ~uVar17 & (uint)fVar14) ^ uVar27 << 0x1e;
  param_3[3] = (uVar21 & (uint)fVar12 | ~uVar21 & (uint)fVar15) ^ uVar28 << 0x1e;
  return;
}

