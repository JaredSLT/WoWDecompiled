
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * MatrixShadow_DAT_00877950(undefined8 *param_1,float *param_2,float *param_3)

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
  
  fVar2 = (float)((uint)*param_3 & _DAT_00877950);
  fVar6 = (float)((uint)param_3[1] & uRam00877954);
  fVar8 = (float)((uint)param_3[2] & uRam00877958);
  fVar10 = (float)((uint)param_3[3] & uRam0087795c);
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
    fVar2 = fVar2 * DAT_00818c40 * (DAT_00818c30 - auVar4._0_4_ * fVar2 * fVar2);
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
  fVar3 = (float)((uint)auVar4._0_4_ ^ _DAT_00877910);
  fVar7 = (float)((uint)auVar4._4_4_ ^ uRam00877914);
  fVar9 = (float)((uint)auVar4._8_4_ ^ uRam00877918);
  fVar11 = (float)((uint)auVar4._12_4_ ^ uRam0087791c);
  fVar13 = (float)((uint)fVar12 & _DAT_00877920);
  fVar14 = (float)((uint)fVar12 & uRam00877924);
  fVar15 = (float)((uint)fVar12 & uRam00877928);
  fVar16 = (float)((uint)fVar12 & uRam0087792c);
  fVar17 = (float)((uint)fVar12 & _DAT_00877930);
  fVar18 = (float)((uint)fVar12 & uRam00877934);
  fVar19 = (float)((uint)fVar12 & uRam00877938);
  fVar20 = (float)((uint)fVar12 & uRam0087793c);
  fVar21 = (float)((uint)fVar12 & _DAT_00877940);
  fVar22 = (float)((uint)fVar12 & uRam00877944);
  fVar23 = (float)((uint)fVar12 & uRam00877948);
  fVar24 = (float)((uint)fVar12 & uRam0087794c);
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

