
float * D3DXVec4TransformArray_Elem15(float *param_1,int param_2,float *param_3,int param_4,float *param_5,
                    int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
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
  float *pfVar22;
  int iVar23;
  
  if (0 < param_6) {
    fVar6 = *param_5;
    fVar7 = param_5[1];
    fVar8 = param_5[2];
    fVar9 = param_5[3];
    fVar10 = param_5[4];
    fVar11 = param_5[5];
    fVar12 = param_5[6];
    fVar13 = param_5[7];
    fVar14 = param_5[8];
    fVar15 = param_5[9];
    fVar16 = param_5[10];
    fVar17 = param_5[0xb];
    fVar18 = param_5[0xc];
    fVar19 = param_5[0xd];
    fVar20 = param_5[0xe];
    fVar21 = param_5[0xf];
    pfVar22 = param_1;
    do {
      fVar1 = *param_3;
      fVar2 = param_3[1];
      fVar3 = param_3[2];
      fVar4 = param_3[3];
      param_3 = (float *)(param_4 + (int)param_3);
      *pfVar22 = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar4 * fVar18;
      pfVar22[1] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar4 * fVar19;
      pfVar22[2] = fVar1 * fVar8 + fVar2 * fVar12 + fVar3 * fVar16 + fVar4 * fVar20;
      pfVar22[3] = fVar1 * fVar9 + fVar2 * fVar13 + fVar3 * fVar17 + fVar4 * fVar21;
      pfVar22 = (float *)(param_2 + (int)pfVar22);
      iVar23 = param_6 + -1;
      bVar5 = 0 < param_6;
      param_6 = iVar23;
    } while (iVar23 != 0 && bVar5);
  }
  return param_1;
}

