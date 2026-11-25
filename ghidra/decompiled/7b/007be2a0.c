
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mat33_StoreCofactorTimesRecip(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined1 local_2c [40];
  
  param_2 = _DAT_007ff9d8 / param_2;
  pfVar9 = (float *)Mat33_StoreCofactor(local_2c);
  fVar1 = pfVar9[8];
  fVar2 = pfVar9[7];
  fVar3 = pfVar9[6];
  fVar4 = pfVar9[5];
  fVar5 = pfVar9[4];
  fVar6 = pfVar9[3];
  fVar7 = pfVar9[2];
  fVar8 = *pfVar9;
  param_1[1] = param_2 * pfVar9[1];
  *param_1 = param_2 * fVar8;
  param_1[2] = param_2 * fVar7;
  param_1[3] = param_2 * fVar6;
  param_1[4] = param_2 * fVar5;
  param_1[5] = param_2 * fVar4;
  param_1[6] = param_2 * fVar3;
  param_1[7] = param_2 * fVar2;
  param_1[8] = param_2 * fVar1;
  return;
}

