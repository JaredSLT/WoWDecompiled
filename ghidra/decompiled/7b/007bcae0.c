
void __fastcall RainDrop_TransformPointByRows(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_2[10];
  fVar2 = param_3[2];
  fVar3 = param_2[8];
  fVar4 = *param_3;
  fVar5 = param_2[9];
  fVar6 = param_3[1];
  fVar7 = param_2[0xb];
  fVar8 = param_2[6];
  fVar9 = param_3[2];
  fVar10 = param_2[4];
  fVar11 = *param_3;
  fVar12 = param_2[5];
  fVar13 = param_3[1];
  fVar14 = param_2[7];
  *param_1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2] + param_2[3];
  param_1[1] = fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9 + fVar14;
  param_1[2] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7;
  return;
}

