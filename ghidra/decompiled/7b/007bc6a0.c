
/* re-world.md: The 4×4 product */

undefined4 __fastcall TheProduct(undefined4 param_1,float *param_2,float *param_3)

{
  float10 fVar1;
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
  
  fVar16 = param_3[0xf] * param_2[0xf] +
           param_2[0xc] * param_3[3] + param_2[0xd] * param_3[7] + param_2[0xe] * param_3[0xb];
  fVar15 = param_2[0xf] * param_3[0xe] +
           param_2[0xd] * param_3[6] + param_2[0xc] * param_3[2] + param_2[0xe] * param_3[10];
  fVar14 = param_2[0xf] * param_3[0xd] +
           param_2[0xd] * param_3[5] + param_2[0xc] * param_3[1] + param_2[0xe] * param_3[9];
  fVar13 = param_2[0xc] * *param_3 +
           param_2[0xf] * param_3[0xc] + param_2[0xd] * param_3[4] + param_2[0xe] * param_3[8];
  fVar12 = param_2[9] * param_3[7] +
           param_2[8] * param_3[3] + param_2[0xb] * param_3[0xf] + param_2[10] * param_3[0xb];
  fVar11 = param_3[2] * param_2[8] +
           param_3[6] * param_2[9] + param_2[10] * param_3[10] + param_2[0xb] * param_3[0xe];
  fVar10 = param_3[1] * param_2[8] +
           param_3[5] * param_2[9] + param_2[10] * param_3[9] + param_2[0xb] * param_3[0xd];
  fVar9 = param_3[4] * param_2[9] +
          param_2[8] * *param_3 + param_2[10] * param_3[8] + param_2[0xb] * param_3[0xc];
  fVar8 = param_2[5] * param_3[7] +
          param_2[4] * param_3[3] + param_2[7] * param_3[0xf] + param_2[6] * param_3[0xb];
  fVar7 = param_3[2] * param_2[4] +
          param_3[6] * param_2[5] + param_2[6] * param_3[10] + param_2[7] * param_3[0xe];
  fVar6 = param_3[1] * param_2[4] +
          param_3[5] * param_2[5] + param_2[6] * param_3[9] + param_2[7] * param_3[0xd];
  fVar5 = param_3[4] * param_2[5] +
          param_2[4] * *param_3 + param_2[6] * param_3[8] + param_2[7] * param_3[0xc];
  fVar4 = param_3[7] * param_2[1] +
          *param_2 * param_3[3] + param_2[3] * param_3[0xf] + param_2[2] * param_3[0xb];
  fVar3 = param_3[2] * *param_2 +
          param_3[6] * param_2[1] + param_2[2] * param_3[10] + param_2[3] * param_3[0xe];
  fVar2 = param_3[1] * *param_2 +
          param_3[5] * param_2[1] + param_2[2] * param_3[9] + param_2[3] * param_3[0xd];
  fVar1 = (float10)TheProduct_DotMatColumn0(fVar2,fVar3,fVar4,fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,fVar11,fVar12
                                ,fVar13,fVar14,fVar15,fVar16);
  TheProduct_Store16((float)fVar1,fVar2,fVar3,fVar4,fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,fVar11,fVar12,
               fVar13,fVar14,fVar15,fVar16);
  return param_1;
}

