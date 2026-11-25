
float * __fastcall Vec3_StoreMin(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_3[2] <= param_2[2]) {
    fVar1 = param_3[2];
  }
  else {
    fVar1 = param_2[2];
  }
  if (param_3[1] <= param_2[1]) {
    fVar2 = param_3[1];
  }
  else {
    fVar2 = param_2[1];
  }
  if (*param_2 < *param_3) {
    *param_1 = *param_2;
    param_1[1] = fVar2;
    param_1[2] = fVar1;
    return param_1;
  }
  *param_1 = *param_3;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return param_1;
}

