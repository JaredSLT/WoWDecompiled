
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: A plane from three points */

void __thiscall Plane_FromThreePoints(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = *param_3;
  param_1[8] = param_3[1];
  param_1[9] = param_3[2];
  param_1[10] = *param_4;
  param_1[0xb] = param_4[1];
  param_1[0xc] = param_4[2];
  fVar1 = *param_4;
  fVar2 = *param_2;
  fVar3 = param_4[1];
  fVar4 = param_2[1];
  fVar5 = param_4[2];
  fVar6 = param_2[2];
  fVar7 = *param_3;
  fVar8 = *param_2;
  fVar9 = param_3[1];
  fVar10 = param_2[1];
  fVar11 = param_3[2];
  fVar12 = param_2[2];
  *param_1 = (fVar9 - fVar10) * (fVar5 - fVar6) - (fVar11 - fVar12) * (fVar3 - fVar4);
  param_1[1] = (fVar1 - fVar2) * (fVar11 - fVar12) - (fVar7 - fVar8) * (fVar5 - fVar6);
  param_1[2] = (fVar7 - fVar8) * (fVar3 - fVar4) - (fVar1 - fVar2) * (fVar9 - fVar10);
  fVar4 = _DAT_007ff9d8 /
          SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  fVar1 = *param_1;
  *param_1 = fVar4 * fVar1;
  fVar2 = param_1[1];
  param_1[1] = fVar4 * fVar2;
  fVar3 = param_1[2];
  param_1[2] = fVar4 * fVar3;
  param_1[3] = -(fVar4 * fVar1 * *param_2 + fVar4 * fVar2 * param_2[1] + fVar4 * fVar3 * param_2[2])
  ;
  return;
}

