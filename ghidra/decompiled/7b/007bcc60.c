
float * __fastcall Vec3_TransformMat4Copy(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[10];
  fVar2 = param_3[2];
  fVar3 = *param_2;
  fVar4 = param_3[6];
  fVar5 = param_2[1];
  fVar6 = param_3[0xe];
  fVar7 = param_3[9];
  fVar8 = param_3[1];
  fVar9 = *param_2;
  fVar10 = param_3[5];
  fVar11 = param_3[0xd];
  *param_2 = *param_2 * *param_3 + param_3[4] * param_2[1] + param_3[8] * param_2[2] + param_3[0xc];
  param_2[1] = fVar10 * param_2[1] + fVar8 * fVar9 + fVar7 * param_2[2] + fVar11;
  param_2[2] = fVar4 * fVar5 + fVar2 * fVar3 + fVar1 * param_2[2] + fVar6;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return param_1;
}

