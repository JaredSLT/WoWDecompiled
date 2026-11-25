
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall PointInTri2d_SameSide_00802970(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = (param_3[1] - param_2[1]) * *param_1 +
          -(*param_3 - *param_2) * param_1[1] +
          (-((param_3[1] - param_2[1]) * *param_2) - -(*param_3 - *param_2) * param_2[1]);
  if (((float)_DAT_00802970 <=
       ((param_4[1] - param_3[1]) * *param_1 +
       -(*param_4 - *param_3) * param_1[1] +
       (-((param_4[1] - param_3[1]) * *param_3) - -(*param_4 - *param_3) * param_3[1])) * fVar1) &&
     ((float)_DAT_00802970 <=
      ((param_2[1] - param_4[1]) * *param_1 +
      -(*param_2 - *param_4) * param_1[1] +
      (-((param_2[1] - param_4[1]) * *param_4) - -(*param_2 - *param_4) * param_4[1])) * fVar1)) {
    return 1;
  }
  return 0;
}

