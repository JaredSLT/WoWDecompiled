
float * __fastcall Points_AabbMinMaxByStride(float *param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float local_3c [4];
  float local_2c;
  float local_28;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 != 0) {
    local_3c[0] = *param_2;
    local_3c[1] = param_2[1];
    local_3c[2] = param_2[2];
    local_3c[3] = *param_2;
    local_2c = param_2[1];
    local_28 = param_2[2];
    if (1 < param_3) {
      iVar3 = param_3 - 1;
      do {
        pfVar2 = (float *)((int)param_2 + param_4 + 8);
        param_2 = (float *)((int)param_2 + param_4);
        fVar1 = local_3c[2];
        if (*pfVar2 <= local_3c[2]) {
          fVar1 = param_2[2];
        }
        local_8 = local_3c[1];
        if (param_2[1] <= local_3c[1]) {
          local_8 = param_2[1];
        }
        if (*param_2 <= local_3c[0]) {
          local_c = *param_2;
        }
        else {
          local_c = local_3c[0];
        }
        C3Vector_StoreXYZ(local_c,local_8,fVar1);
        local_3c[0] = local_18;
        local_3c[2] = local_10;
        local_3c[1] = local_14;
        pfVar2 = (float *)Vec3_StoreMax(param_2);
        iVar3 = iVar3 + -1;
        local_3c[3] = *pfVar2;
        local_2c = pfVar2[1];
        local_28 = pfVar2[2];
      } while (iVar3 != 0);
    }
    pfVar2 = local_3c;
    pfVar4 = param_1;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return param_1;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  return param_1;
}

