
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4PolySqrt_DAT_00818e20(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar20;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  
  fVar1 = *param_1;
  fVar13 = param_1[1];
  fVar16 = param_1[2];
  fVar19 = param_1[3];
  fVar7 = (float)(_DAT_00818e10 & (uint)fVar1);
  fVar11 = (float)(_UNK_00818e14 & (uint)fVar13);
  auVar21._4_4_ = fVar11;
  auVar21._0_4_ = fVar7;
  fVar14 = (float)(_UNK_00818e18 & (uint)fVar16);
  fVar17 = (float)(_UNK_00818e1c & (uint)fVar19);
  auVar21._8_4_ = fVar14;
  auVar21._12_4_ = fVar17;
  uVar3 = -(uint)(fVar7 <= _DAT_00818e60);
  uVar4 = -(uint)(fVar11 <= _UNK_00818e64);
  uVar5 = -(uint)(fVar14 <= _UNK_00818e68);
  uVar6 = -(uint)(fVar17 <= _UNK_00818e6c);
  auVar22._4_4_ = uVar4;
  auVar22._0_4_ = uVar3;
  auVar22._8_4_ = uVar5;
  auVar22._12_4_ = uVar6;
  iVar2 = movmskps(param_1,auVar22);
  uVar26 = ~_DAT_00818e10 & (uint)fVar1;
  uVar27 = ~_UNK_00818e14 & (uint)fVar13;
  uVar28 = ~_UNK_00818e18 & (uint)fVar16;
  uVar29 = ~_UNK_00818e1c & (uint)fVar19;
  if (iVar2 == 0xf) {
    fVar7 = fVar7 * fVar7;
    fVar11 = fVar11 * fVar11;
    fVar14 = fVar14 * fVar14;
    fVar17 = fVar17 * fVar17;
    fVar8 = fVar7 * fVar7;
    fVar12 = fVar11 * fVar11;
    fVar15 = fVar14 * fVar14;
    fVar18 = fVar17 * fVar17;
    fVar13 = _UNK_00818e24 -
             (_UNK_00818e84 + fVar12 * (_UNK_00818ea4 + _UNK_00818ec4 * fVar12) +
             fVar11 * (_UNK_00818e94 + fVar12 * (_UNK_00818eb4 + _UNK_00818ed4 * fVar12))) * fVar13;
    fVar16 = _UNK_00818e28 -
             (_UNK_00818e88 + fVar15 * (_UNK_00818ea8 + _UNK_00818ec8 * fVar15) +
             fVar14 * (_UNK_00818e98 + fVar15 * (_UNK_00818eb8 + _UNK_00818ed8 * fVar15))) * fVar16;
    fVar19 = _UNK_00818e2c -
             (_UNK_00818e8c + fVar18 * (_UNK_00818eac + _UNK_00818ecc * fVar18) +
             fVar17 * (_UNK_00818e9c + fVar18 * (_UNK_00818ebc + _UNK_00818edc * fVar18))) * fVar19;
    *param_2 = _DAT_00818e20 -
               (_DAT_00818e80 + fVar8 * (_DAT_00818ea0 + _DAT_00818ec0 * fVar8) +
               fVar7 * (_DAT_00818e90 + fVar8 * (_DAT_00818eb0 + _DAT_00818ed0 * fVar8))) * fVar1;
    param_2[1] = fVar13;
    param_2[2] = fVar16;
    param_2[3] = fVar19;
  }
  else if (iVar2 == 0) {
    auVar9._0_4_ = _DAT_00818e60 * (_DAT_00818e40 - fVar7);
    auVar9._4_4_ = _UNK_00818e64 * (_UNK_00818e44 - fVar11);
    auVar9._8_4_ = _UNK_00818e68 * (_UNK_00818e48 - fVar14);
    auVar9._12_4_ = _UNK_00818e6c * (_UNK_00818e4c - fVar17);
    auVar22 = sqrtps(auVar21,auVar9);
    fVar7 = auVar9._0_4_ * auVar9._0_4_;
    fVar11 = auVar9._4_4_ * auVar9._4_4_;
    fVar14 = auVar9._8_4_ * auVar9._8_4_;
    fVar17 = auVar9._12_4_ * auVar9._12_4_;
    fVar8 = _UNK_00818e94 + fVar11 * (_UNK_00818eb4 + _UNK_00818ed4 * fVar11);
    fVar12 = _UNK_00818e98 + fVar14 * (_UNK_00818eb8 + _UNK_00818ed8 * fVar14);
    fVar15 = _UNK_00818e9c + fVar17 * (_UNK_00818ebc + _UNK_00818edc * fVar17);
    fVar11 = _UNK_00818e84 + fVar11 * (_UNK_00818ea4 + _UNK_00818ec4 * fVar11);
    fVar14 = _UNK_00818e88 + fVar14 * (_UNK_00818ea8 + _UNK_00818ec8 * fVar14);
    fVar17 = _UNK_00818e8c + fVar17 * (_UNK_00818eac + _UNK_00818ecc * fVar17);
    fVar13 = (float)(-(uint)(fVar13 < _UNK_00818e74) & _UNK_00818e34);
    fVar16 = (float)(-(uint)(fVar16 < _UNK_00818e78) & _UNK_00818e38);
    fVar19 = (float)(-(uint)(fVar19 < _UNK_00818e7c) & _UNK_00818e3c);
    *param_2 = (float)(-(uint)(fVar1 < _DAT_00818e70) & _DAT_00818e30) +
               (float)((uint)((_DAT_00818e80 + fVar7 * (_DAT_00818ea0 + _DAT_00818ec0 * fVar7) +
                              auVar9._0_4_ *
                              (_DAT_00818e90 + fVar7 * (_DAT_00818eb0 + _DAT_00818ed0 * fVar7))) *
                             (auVar22._0_4_ + auVar22._0_4_)) | uVar26);
    param_2[1] = fVar13 + (float)((uint)((fVar11 + auVar9._4_4_ * fVar8) *
                                        (auVar22._4_4_ + auVar22._4_4_)) | uVar27);
    param_2[2] = fVar16 + (float)((uint)((fVar14 + auVar9._8_4_ * fVar12) *
                                        (auVar22._8_4_ + auVar22._8_4_)) | uVar28);
    param_2[3] = fVar19 + (float)((uint)((fVar17 + auVar9._12_4_ * fVar15) *
                                        (auVar22._12_4_ + auVar22._12_4_)) | uVar29);
  }
  else {
    auVar10._0_4_ = _DAT_00818e60 * (_DAT_00818e40 - fVar7);
    auVar10._4_4_ = _UNK_00818e64 * (_UNK_00818e44 - fVar11);
    auVar10._8_4_ = _UNK_00818e68 * (_UNK_00818e48 - fVar14);
    auVar10._12_4_ = _UNK_00818e6c * (_UNK_00818e4c - fVar17);
    auVar22 = sqrtps(auVar10,auVar10);
    fVar8 = (float)(uVar3 & (uint)fVar7 | ~uVar3 & auVar22._0_4_);
    fVar12 = (float)(uVar4 & (uint)fVar11 | ~uVar4 & auVar22._4_4_);
    fVar15 = (float)(uVar5 & (uint)fVar14 | ~uVar5 & auVar22._8_4_);
    fVar18 = (float)(uVar6 & (uint)fVar17 | ~uVar6 & auVar22._12_4_);
    fVar20 = fVar8 * fVar8;
    fVar23 = fVar12 * fVar12;
    fVar24 = fVar15 * fVar15;
    fVar25 = fVar18 * fVar18;
    fVar7 = fVar20 * fVar20;
    fVar11 = fVar23 * fVar23;
    fVar14 = fVar24 * fVar24;
    fVar17 = fVar25 * fVar25;
    fVar8 = (_DAT_00818e80 + fVar7 * (_DAT_00818ea0 + _DAT_00818ec0 * fVar7) +
            fVar20 * (_DAT_00818e90 + fVar7 * (_DAT_00818eb0 + _DAT_00818ed0 * fVar7))) * fVar8;
    fVar12 = (_UNK_00818e84 + fVar11 * (_UNK_00818ea4 + _UNK_00818ec4 * fVar11) +
             fVar23 * (_UNK_00818e94 + fVar11 * (_UNK_00818eb4 + _UNK_00818ed4 * fVar11))) * fVar12;
    fVar15 = (_UNK_00818e88 + fVar14 * (_UNK_00818ea8 + _UNK_00818ec8 * fVar14) +
             fVar24 * (_UNK_00818e98 + fVar14 * (_UNK_00818eb8 + _UNK_00818ed8 * fVar14))) * fVar15;
    fVar18 = (_UNK_00818e8c + fVar17 * (_UNK_00818eac + _UNK_00818ecc * fVar17) +
             fVar25 * (_UNK_00818e9c + fVar17 * (_UNK_00818ebc + _UNK_00818edc * fVar17))) * fVar18;
    fVar13 = (float)(-(uint)(fVar13 < _UNK_00818e74) & _UNK_00818e34);
    fVar7 = (float)(-(uint)(fVar16 < _UNK_00818e78) & _UNK_00818e38);
    fVar11 = (float)(-(uint)(fVar19 < _UNK_00818e7c) & _UNK_00818e3c);
    fVar16 = _UNK_00818e24 - (float)((uint)fVar12 | uVar27);
    fVar19 = _UNK_00818e28 - (float)((uint)fVar15 | uVar28);
    fVar14 = _UNK_00818e2c - (float)((uint)fVar18 | uVar29);
    *param_2 = (float)(uVar3 & (uint)(_DAT_00818e20 - (float)((uint)fVar8 | uVar26)) |
                      ~uVar3 & (uint)((float)(-(uint)(fVar1 < _DAT_00818e70) & _DAT_00818e30) +
                                     (float)((uint)(fVar8 + fVar8) | uVar26)));
    param_2[1] = (float)(uVar4 & (uint)fVar16 |
                        ~uVar4 & (uint)(fVar13 + (float)((uint)(fVar12 + fVar12) | uVar27)));
    param_2[2] = (float)(uVar5 & (uint)fVar19 |
                        ~uVar5 & (uint)(fVar7 + (float)((uint)(fVar15 + fVar15) | uVar28)));
    param_2[3] = (float)(uVar6 & (uint)fVar14 |
                        ~uVar6 & (uint)(fVar11 + (float)((uint)(fVar18 + fVar18) | uVar29)));
  }
  return;
}

