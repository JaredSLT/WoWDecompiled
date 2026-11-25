
void __fastcall Vec4_MulMat3x4_KeepW_Write3(float *param_1,float *param_2,float *param_3)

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
  float fVar16;
  float fVar17;
  
  fVar1 = param_2[3];
  fVar2 = param_3[5];
  fVar3 = param_2[1];
  fVar4 = param_3[2];
  fVar5 = *param_2;
  fVar6 = param_3[0xb];
  fVar7 = param_2[3];
  fVar8 = param_3[8];
  fVar9 = param_2[2];
  fVar10 = param_3[4];
  fVar11 = param_2[1];
  fVar12 = param_3[1];
  fVar13 = *param_2;
  fVar14 = param_3[10];
  fVar15 = param_2[3];
  fVar16 = param_3[7];
  fVar17 = param_2[2];
  *param_1 = *param_2 * *param_3 +
             param_3[6] * param_2[2] + param_3[9] * param_2[3] + param_3[3] * param_2[1];
  param_1[1] = fVar16 * fVar17 + fVar14 * fVar15 + fVar12 * fVar13 + fVar10 * fVar11;
  param_1[2] = fVar8 * fVar9 + fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3;
  param_1[3] = fVar1;
  return;
}

