
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuatToMat16_Add_DAT_00877aa0(float *param_1,undefined8 *param_2)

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
  fVar5 = (float)(_DAT_00877a50 & (uint)fVar1);
  fVar8 = (float)(uRam00877a54 & (uint)fVar2);
  fVar10 = (float)(uRam00877a58 & (uint)fVar3);
  fVar12 = (float)(uRam00877a5c & (uint)fVar4);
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
  fVar5 = DAT_00818ce0 * fVar5 * (DAT_00818cd0 - auVar6._0_4_ * fVar5 * fVar5);
  fVar1 = fVar1 * fVar5;
  fVar2 = fVar2 * fVar5;
  fVar3 = fVar3 * fVar5;
  fVar4 = fVar4 * fVar5;
  fVar16 = _DAT_00877a60 * fVar1;
  fVar18 = fRam00877a64 * fVar2;
  fVar19 = fRam00877a68 * fVar3;
  fVar20 = fRam00877a6c * fVar4;
  fVar5 = fVar1 * fVar18 + fRam00877aa4;
  fVar8 = fVar1 * fVar19 + fRam00877aa8;
  fVar10 = fVar1 * fVar20 + fRam00877aac;
  fVar12 = fVar4 * fVar16 + _DAT_00877a70;
  fVar9 = fVar4 * fVar18 + fRam00877a74;
  fVar11 = fVar4 * fVar19 + fRam00877a78;
  fVar4 = fVar4 * fVar20 + fRam00877a7c;
  fVar13 = fVar3 * fVar16 + _DAT_00877a80;
  fVar14 = fVar3 * fVar18 + fRam00877a84;
  fVar15 = fVar3 * fVar19 + fRam00877a88;
  fVar3 = fVar3 * fVar20 + fRam00877a8c;
  fVar17 = fVar16 * fVar2 + _DAT_00877a90;
  fVar18 = fVar18 * fVar2 + fRam00877a94;
  fVar19 = fVar19 * fVar2 + fRam00877a98;
  fVar2 = fVar20 * fVar2 + fRam00877a9c;
  *param_1 = fVar1 * fVar16 + _DAT_00877aa0;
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

