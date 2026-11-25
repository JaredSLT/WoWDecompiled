
float * D3DXVec3TransformArray(float *param_1,int param_2,float *param_3,int param_4,float *param_5,
                    int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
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
  float *pfVar21;
  int iVar22;
  
  if (0 < param_6) {
    fVar5 = *param_5;
    fVar6 = param_5[1];
    fVar7 = param_5[2];
    fVar8 = param_5[3];
    fVar9 = param_5[4];
    fVar10 = param_5[5];
    fVar11 = param_5[6];
    fVar12 = param_5[7];
    fVar13 = param_5[8];
    fVar14 = param_5[9];
    fVar15 = param_5[10];
    fVar16 = param_5[0xb];
    fVar17 = param_5[0xc];
    fVar18 = param_5[0xd];
    fVar19 = param_5[0xe];
    fVar20 = param_5[0xf];
    pfVar21 = param_1;
    do {
      fVar1 = *param_3;
      fVar2 = param_3[1];
      fVar3 = param_3[2];
      param_3 = (float *)(param_4 + (int)param_3);
      *pfVar21 = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13 + fVar17;
      pfVar21[1] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar18;
      pfVar21[2] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar19;
      pfVar21[3] = fVar1 * fVar8 + fVar2 * fVar12 + fVar3 * fVar16 + fVar20;
      pfVar21 = (float *)(param_2 + (int)pfVar21);
      iVar22 = param_6 + -1;
      bVar4 = 0 < param_6;
      param_6 = iVar22;
    } while (iVar22 != 0 && bVar4);
  }
  return param_1;
}

