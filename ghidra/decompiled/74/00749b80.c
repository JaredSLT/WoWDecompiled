
float * Vec3Array_StoreTransform_plus_m12_ReturnOut(float *param_1,int param_2,float *param_3,int param_4,float *param_5,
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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar25;
  
  pfVar25 = param_1;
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
    fVar10 = param_5[0xd];
    fVar11 = param_3[2];
    fVar12 = param_5[10];
    fVar13 = *param_3;
    fVar14 = param_5[2];
    fVar15 = param_3[1];
    fVar16 = param_5[6];
    fVar17 = param_5[0xe];
    fVar18 = param_5[3];
    fVar19 = *param_3;
    fVar20 = param_5[7];
    fVar21 = param_3[1];
    fVar22 = param_5[0xb];
    fVar23 = param_3[2];
    param_3 = (float *)((int)param_3 + param_4);
    fVar24 = param_5[0xf];
    *pfVar25 = fVar3 * *param_5 + param_5[8] * *pfVar2 + param_5[4] * *pfVar1 + param_5[0xc];
    pfVar25[1] = fVar8 * fVar9 + fVar6 * fVar7 + fVar4 * fVar5 + fVar10;
    pfVar25[2] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar17;
    pfVar25[3] = fVar22 * fVar23 + fVar20 * fVar21 + fVar18 * fVar19 + fVar24;
    pfVar25 = (float *)((int)pfVar25 + param_2);
  }
  return param_1;
}

