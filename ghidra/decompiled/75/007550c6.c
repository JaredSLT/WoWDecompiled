
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4CrossXor_DAT_00877ab0(uint *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar1 = (float)*param_3;
  fVar2 = (float)((ulonglong)*param_3 >> 0x20);
  fVar4 = (float)param_3[1];
  fVar6 = (float)((ulonglong)param_3[1] >> 0x20);
  fVar8 = (float)*param_4;
  fVar9 = (float)((ulonglong)*param_4 >> 0x20);
  fVar10 = (float)param_4[1];
  fVar11 = (float)((ulonglong)param_4[1] >> 0x20);
  fVar12 = (float)*param_2;
  fVar13 = (float)((ulonglong)*param_2 >> 0x20);
  fVar14 = (float)param_2[1];
  fVar15 = (float)((ulonglong)param_2[1] >> 0x20);
  uVar3 = (uint)(fVar14 * (fVar6 * fVar8 - fVar1 * fVar11) +
                 fVar15 * (fVar1 * fVar10 - fVar4 * fVar8) +
                fVar12 * (fVar4 * fVar11 - fVar6 * fVar10)) ^ uRam00877ab4;
  uVar5 = (uint)(fVar15 * (fVar1 * fVar9 - fVar2 * fVar8) +
                 fVar12 * (fVar2 * fVar11 - fVar6 * fVar9) +
                fVar13 * (fVar6 * fVar8 - fVar1 * fVar11)) ^ uRam00877ab8;
  uVar7 = (uint)(fVar12 * (fVar2 * fVar10 - fVar4 * fVar9) +
                 fVar13 * (fVar4 * fVar8 - fVar1 * fVar10) +
                fVar14 * (fVar1 * fVar9 - fVar2 * fVar8)) ^ uRam00877abc;
  *param_1 = (uint)(fVar13 * (fVar4 * fVar11 - fVar6 * fVar10) +
                    fVar14 * (fVar6 * fVar9 - fVar2 * fVar11) +
                   fVar15 * (fVar2 * fVar10 - fVar4 * fVar9)) ^ _DAT_00877ab0;
  param_1[1] = uVar3;
  param_1[2] = uVar5;
  param_1[3] = uVar7;
  return;
}

