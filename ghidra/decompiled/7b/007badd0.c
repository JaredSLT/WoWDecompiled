
void __fastcall Float12_SubScalar_WriteIndex0(float *param_1,float *param_2,float param_3)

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
  
  fVar1 = param_2[0xb];
  fVar2 = param_2[10];
  fVar3 = param_2[9];
  fVar4 = param_2[8];
  fVar5 = param_2[7];
  fVar6 = param_2[6];
  fVar7 = param_2[5];
  fVar8 = param_2[4];
  fVar9 = param_2[3];
  fVar10 = param_2[2];
  fVar11 = *param_2;
  param_1[1] = param_2[1] - param_3;
  *param_1 = fVar11 - param_3;
  param_1[2] = fVar10 - param_3;
  param_1[5] = fVar7 - param_3;
  param_1[3] = fVar9 - param_3;
  param_1[6] = fVar6 - param_3;
  param_1[4] = fVar8 - param_3;
  param_1[7] = fVar5 - param_3;
  param_1[8] = fVar4 - param_3;
  param_1[9] = fVar3 - param_3;
  param_1[10] = fVar2 - param_3;
  param_1[0xb] = fVar1 - param_3;
  return;
}

