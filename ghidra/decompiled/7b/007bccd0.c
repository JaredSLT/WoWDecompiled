
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Mat16_MulByRecip_DAT_007ff9d8(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  param_3 = _DAT_007ff9d8 / param_3;
  fVar1 = param_2[0xf];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xd];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xb];
  fVar6 = param_2[10];
  fVar7 = param_2[9];
  fVar8 = param_2[8];
  fVar9 = param_2[7];
  fVar10 = param_2[6];
  fVar11 = param_2[5];
  fVar12 = param_2[4];
  fVar13 = param_2[3];
  fVar14 = param_2[2];
  fVar15 = *param_2;
  param_1[1] = param_3 * param_2[1];
  *param_1 = param_3 * fVar15;
  param_1[2] = param_3 * fVar14;
  param_1[9] = param_3 * fVar7;
  param_1[3] = param_3 * fVar13;
  param_1[10] = param_3 * fVar6;
  param_1[4] = param_3 * fVar12;
  param_1[0xb] = param_3 * fVar5;
  param_1[5] = param_3 * fVar11;
  param_1[0xc] = param_3 * fVar4;
  param_1[6] = param_3 * fVar10;
  param_1[0xd] = param_3 * fVar3;
  param_1[7] = param_3 * fVar9;
  param_1[0xe] = param_3 * fVar2;
  param_1[8] = param_3 * fVar8;
  param_1[0xf] = param_3 * fVar1;
  return;
}

