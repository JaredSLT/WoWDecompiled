
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuatNormToMat4_DAT_00877870(float *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar3 = (float)param_2[1];
  fVar4 = (float)((ulonglong)param_2[1] >> 0x20);
  fVar1 = (float)*param_2;
  fVar2 = (float)((ulonglong)*param_2 >> 0x20);
  fVar5 = (float)(_DAT_00877820 & (uint)fVar1);
  fVar8 = (float)(uRam00877824 & (uint)fVar2);
  fVar10 = (float)(uRam00877828 & (uint)fVar3);
  fVar12 = (float)(uRam0087782c & (uint)fVar4);
  fVar10 = fVar10 * fVar10;
  fVar12 = fVar12 * fVar12;
  fVar5 = fVar5 * fVar5 + fVar10;
  fVar8 = fVar8 * fVar8 + fVar12;
  auVar7._4_4_ = fVar8;
  auVar7._0_4_ = fVar5;
  auVar7._8_4_ = fVar10 + fVar10;
  auVar7._12_4_ = fVar12 + fVar12;
  auVar6._4_12_ = auVar7._4_12_;
  auVar6._0_4_ = fVar5 + fVar8;
  auVar7 = rsqrtss(auVar6,auVar6);
  fVar5 = auVar7._0_4_;
  fVar5 = DAT_00818c40 * fVar5 * (DAT_00818c30 - auVar6._0_4_ * fVar5 * fVar5);
  fVar1 = fVar1 * fVar5;
  fVar2 = fVar2 * fVar5;
  fVar3 = fVar3 * fVar5;
  fVar4 = fVar4 * fVar5;
  fVar16 = _DAT_00877830 * fVar1;
  fVar18 = fRam00877834 * fVar2;
  fVar19 = fRam00877838 * fVar3;
  fVar20 = fRam0087783c * fVar4;
  fVar5 = fVar1 * fVar18 + fRam00877874;
  fVar8 = fVar1 * fVar19 + fRam00877878;
  fVar10 = fVar1 * fVar20 + fRam0087787c;
  fVar12 = fVar4 * fVar16 + _DAT_00877840;
  fVar9 = fVar4 * fVar18 + fRam00877844;
  fVar11 = fVar4 * fVar19 + fRam00877848;
  fVar4 = fVar4 * fVar20 + fRam0087784c;
  fVar13 = fVar3 * fVar16 + _DAT_00877850;
  fVar14 = fVar3 * fVar18 + fRam00877854;
  fVar15 = fVar3 * fVar19 + fRam00877858;
  fVar3 = fVar3 * fVar20 + fRam0087785c;
  fVar17 = fVar16 * fVar2 + _DAT_00877860;
  fVar18 = fVar18 * fVar2 + fRam00877864;
  fVar19 = fVar19 * fVar2 + fRam00877868;
  fVar2 = fVar20 * fVar2 + fRam0087786c;
  *param_1 = fVar1 * fVar16 + _DAT_00877870;
  param_1[1] = fVar5;
  param_1[2] = fVar8;
  param_1[3] = fVar10;
  param_1[4] = fVar17;
  param_1[5] = fVar18;
  param_1[6] = fVar19;
  param_1[7] = fVar2;
  param_1[8] = fVar13;
  param_1[9] = fVar14;
  param_1[10] = fVar15;
  param_1[0xb] = fVar3;
  param_1[0xc] = fVar12;
  param_1[0xd] = fVar9;
  param_1[0xe] = fVar11;
  param_1[0xf] = fVar4;
  return;
}

