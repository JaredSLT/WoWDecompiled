
float * Vec3_StoreTransformNormalArray_m8(float *param_1,int param_2,float *param_3,int param_4,float *param_5,
                    int param_6)

{
  float *pfVar1;
  float *pfVar2;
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
  float *pfVar16;
  
  pfVar16 = param_1;
  for (; param_6 != 0; param_6 = param_6 + -1) {
    pfVar1 = param_3 + 1;
    pfVar2 = param_3 + 2;
    fVar3 = *param_3;
    fVar4 = param_5[1];
    fVar5 = *param_3;
    fVar6 = param_5[5];
    fVar7 = param_3[1];
    fVar8 = param_5[9];
    fVar9 = param_3[2];
    fVar10 = param_3[2];
    fVar11 = param_5[10];
    fVar12 = *param_3;
    fVar13 = param_5[2];
    fVar14 = param_3[1];
    param_3 = (float *)((int)param_3 + param_4);
    fVar15 = param_5[6];
    *pfVar16 = fVar3 * *param_5 + param_5[8] * *pfVar2 + param_5[4] * *pfVar1;
    pfVar16[1] = fVar8 * fVar9 + fVar6 * fVar7 + fVar4 * fVar5;
    pfVar16[2] = fVar14 * fVar15 + fVar12 * fVar13 + fVar10 * fVar11;
    pfVar16 = (float *)((int)pfVar16 + param_2);
  }
  return param_1;
}

