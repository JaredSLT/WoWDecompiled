
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4_ScaleComponentsByRcpLenSq00877780(float *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar5 = (float)*param_2;
  fVar6 = (float)((ulonglong)*param_2 >> 0x20);
  fVar7 = (float)param_2[1];
  fVar8 = (float)((ulonglong)param_2[1] >> 0x20);
  fVar3 = fVar7 * fVar7;
  fVar4 = fVar8 * fVar8;
  fVar2 = fVar6 * fVar6 + fVar4;
  auVar9._4_4_ = fVar2;
  auVar9._0_4_ = fVar2;
  auVar9._8_4_ = fVar2;
  auVar9._12_4_ = fVar2;
  fVar1 = fVar5 * fVar5 + fVar3 + fVar2;
  auVar10._4_4_ = fVar2;
  auVar10._0_4_ = fVar1;
  auVar10._8_4_ = fVar3 + fVar3;
  auVar10._12_4_ = fVar4 + fVar4;
  auVar10 = rcpss(auVar9,auVar10);
  fVar2 = auVar10._0_4_;
  fVar1 = (fVar2 + fVar2) - fVar2 * fVar1 * fVar2;
  fVar6 = fVar6 * fRam00877784;
  fVar7 = fVar7 * fRam00877788;
  fVar8 = fVar8 * fRam0087778c;
  *param_1 = fVar5 * _DAT_00877780 * fVar1;
  param_1[1] = fVar6 * fVar1;
  param_1[2] = fVar7 * fVar1;
  param_1[3] = fVar8 * fVar1;
  return;
}

