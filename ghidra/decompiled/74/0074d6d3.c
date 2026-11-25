
float * D3DX_Vec4TransformArray_ReturnDest(float *param_1,int param_2,float *param_3,int param_4,float *param_5,
                    int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfVar29;
  
  pfVar29 = param_1;
  for (; param_6 != 0; param_6 = param_6 + -1) {
    pfVar1 = param_3 + 1;
    pfVar2 = param_3 + 3;
    pfVar3 = param_3 + 2;
    fVar4 = *param_3;
    fVar5 = param_3[2];
    fVar6 = param_5[9];
    fVar7 = *param_3;
    fVar8 = param_5[1];
    fVar9 = param_3[1];
    fVar10 = param_5[5];
    fVar11 = param_5[0xd];
    fVar12 = param_3[3];
    fVar13 = param_3[3];
    fVar14 = param_5[0xe];
    fVar15 = param_3[1];
    fVar16 = param_5[6];
    fVar17 = param_5[2];
    fVar18 = *param_3;
    fVar19 = param_3[2];
    fVar20 = param_5[10];
    fVar21 = param_3[2];
    fVar22 = param_5[0xb];
    fVar23 = param_5[3];
    fVar24 = *param_3;
    fVar25 = param_3[1];
    fVar26 = param_5[7];
    fVar27 = param_3[3];
    param_3 = (float *)((int)param_3 + param_4);
    fVar28 = param_5[0xf];
    *pfVar29 = fVar4 * *param_5 +
               *pfVar3 * param_5[8] + param_5[0xc] * *pfVar2 + *pfVar1 * param_5[4];
    pfVar29[1] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8 + fVar5 * fVar6;
    pfVar29[2] = fVar19 * fVar20 + fVar17 * fVar18 + fVar15 * fVar16 + fVar13 * fVar14;
    pfVar29[3] = fVar27 * fVar28 + fVar25 * fVar26 + fVar23 * fVar24 + fVar21 * fVar22;
    pfVar29 = (float *)((int)pfVar29 + param_2);
  }
  return param_1;
}

