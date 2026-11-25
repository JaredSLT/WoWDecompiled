
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * Mat4OuterNormB_DAT_00877b00(undefined8 *param_1,float *param_2,float *param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  fVar2 = (float)((uint)*param_3 & _DAT_00877b00);
  fVar6 = (float)((uint)param_3[1] & uRam00877b04);
  fVar8 = (float)((uint)param_3[2] & uRam00877b08);
  fVar10 = (float)((uint)param_3[3] & uRam00877b0c);
  fVar2 = fVar8 * fVar8 + fVar2 * fVar2;
  fVar6 = fVar10 * fVar10 + fVar6 * fVar6;
  auVar5._4_4_ = fVar2;
  auVar5._0_4_ = fVar6;
  auVar5._8_4_ = fVar2;
  auVar5._12_4_ = fVar2;
  auVar4._4_12_ = auVar5._4_12_;
  auVar4._0_4_ = fVar6 + fVar2;
  if (auVar4._0_4_ != 0.0) {
    auVar1._4_4_ = fVar2;
    auVar1._0_4_ = auVar4._0_4_;
    auVar1._8_4_ = fVar2;
    auVar1._12_4_ = fVar2;
    auVar5 = rsqrtss(auVar4,auVar1);
    fVar2 = auVar5._0_4_;
    fVar2 = fVar2 * DAT_00818ce0 * (DAT_00818cd0 - auVar4._0_4_ * fVar2 * fVar2);
    auVar4._0_4_ = fVar2 * *param_3;
    auVar4._4_4_ = fVar2 * param_3[1];
    auVar4._8_4_ = fVar2 * param_3[2];
    auVar4._12_4_ = fVar2 * param_3[3];
  }
  fVar2 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_2[2];
  fVar10 = param_2[3];
  fVar12 = fVar2 * auVar4._0_4_ + fVar8 * auVar4._8_4_ +
           fVar6 * auVar4._4_4_ + fVar10 * auVar4._12_4_;
  fVar3 = (float)((uint)auVar4._0_4_ ^ _DAT_00877ac0);
  fVar7 = (float)((uint)auVar4._4_4_ ^ uRam00877ac4);
  fVar9 = (float)((uint)auVar4._8_4_ ^ uRam00877ac8);
  fVar11 = (float)((uint)auVar4._12_4_ ^ uRam00877acc);
  fVar13 = (float)((uint)fVar12 & _DAT_00877ad0);
  fVar14 = (float)((uint)fVar12 & uRam00877ad4);
  fVar15 = (float)((uint)fVar12 & uRam00877ad8);
  fVar16 = (float)((uint)fVar12 & uRam00877adc);
  fVar17 = (float)((uint)fVar12 & _DAT_00877ae0);
  fVar18 = (float)((uint)fVar12 & uRam00877ae4);
  fVar19 = (float)((uint)fVar12 & uRam00877ae8);
  fVar20 = (float)((uint)fVar12 & uRam00877aec);
  fVar21 = (float)((uint)fVar12 & _DAT_00877af0);
  fVar22 = (float)((uint)fVar12 & uRam00877af4);
  fVar23 = (float)((uint)fVar12 & uRam00877af8);
  fVar24 = (float)((uint)fVar12 & uRam00877afc);
  *param_1 = CONCAT44(fVar3 * fVar6,fVar3 * fVar2 + fVar12);
  param_1[1] = CONCAT44(fVar3 * fVar10,fVar3 * fVar8);
  param_1[2] = CONCAT44(fVar7 * fVar6 + fVar14,fVar7 * fVar2 + fVar13);
  param_1[3] = CONCAT44(fVar7 * fVar10 + fVar16,fVar7 * fVar8 + fVar15);
  *(float *)(param_1 + 4) = fVar9 * fVar2 + fVar17;
  *(float *)((int)param_1 + 0x24) = fVar9 * fVar6 + fVar18;
  *(float *)(param_1 + 5) = fVar9 * fVar8 + fVar19;
  *(float *)((int)param_1 + 0x2c) = fVar9 * fVar10 + fVar20;
  param_1[6] = CONCAT44(fVar11 * fVar6 + fVar22,fVar11 * fVar2 + fVar21);
  param_1[7] = CONCAT44(fVar11 * fVar10 + fVar24,fVar11 * fVar8 + fVar23);
  return param_1;
}

