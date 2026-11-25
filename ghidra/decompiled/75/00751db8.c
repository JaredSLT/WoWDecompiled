
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
PlaneIntersectLine_DAT_00cf0844(undefined8 *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar6;
  float fVar7;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float in_XMM6_Dc;
  float in_XMM6_Dd;
  
  fVar12 = param_2[3];
  fVar1 = *(float *)(param_3 + 1);
  fVar2 = *(float *)(param_4 + 1);
  fVar8 = (float)*param_3;
  fVar9 = (float)((ulonglong)*param_3 >> 0x20);
  fVar14 = fVar9 * param_2[1];
  fVar10 = (float)*param_4;
  fVar6 = *param_2 * fVar10;
  fVar11 = (float)((ulonglong)*param_4 >> 0x20);
  fVar7 = param_2[1] * fVar11;
  fVar13 = fVar12 * 0.0 + fVar14;
  auVar5._0_4_ = param_2[2] * fVar2 + fVar6;
  auVar5._4_4_ = fVar12 * 0.0 + fVar7;
  auVar5._8_4_ = fVar6 + in_XMM6_Dc;
  auVar5._12_4_ = fVar7 + in_XMM6_Dd;
  fVar6 = fVar1 * param_2[2] + fVar8 * *param_2 + fVar14;
  auVar4._4_12_ = auVar5._4_12_;
  auVar4._0_4_ = auVar5._0_4_ + fVar7;
  fVar7 = fVar6 - auVar4._0_4_;
  if (fVar7 == _DAT_00cf0844) {
    param_1 = (undefined8 *)0x0;
  }
  else {
    auVar3._4_4_ = fVar14;
    auVar3._0_4_ = fVar7;
    auVar3._8_4_ = fVar13;
    auVar3._12_4_ = fVar13;
    auVar5 = rcpss(auVar4,auVar3);
    fVar13 = auVar5._0_4_;
    fVar12 = (fVar6 + fVar12) * ((fVar13 + fVar13) - fVar7 * fVar13 * fVar13);
    *param_1 = CONCAT44(fVar9 + fVar12 * (fVar11 - fVar9),fVar8 + fVar12 * (fVar10 - fVar8));
    *(float *)(param_1 + 1) = fVar1 + fVar12 * (fVar2 - fVar1);
  }
  return param_1;
}

