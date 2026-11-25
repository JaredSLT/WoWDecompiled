
float * __fastcall Aabb6_MinMaxOfVec3Span(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_1c;
  float local_18;
  float local_14;
  float *local_10;
  float local_c;
  float local_8;
  
  local_10 = param_1;
  if (param_3 != 0) {
    local_40[0] = *param_2;
    local_40[2] = param_2[2];
    local_40[1] = param_2[1];
    local_40[3] = *param_2;
    local_30 = param_2[1];
    local_2c = param_2[2];
    if (1 < param_3) {
      param_2 = param_2 + 4;
      iVar3 = param_3 - 1;
      do {
        fVar1 = local_40[2];
        if (param_2[1] <= local_40[2]) {
          fVar1 = param_2[1];
        }
        local_8 = local_40[1];
        if (*param_2 <= local_40[1]) {
          local_8 = *param_2;
        }
        pfVar2 = param_2 + -1;
        if (*pfVar2 <= local_40[0]) {
          local_c = *pfVar2;
        }
        else {
          local_c = local_40[0];
        }
        C3Vector_StoreXYZ(local_c,local_8,fVar1);
        local_40[0] = local_1c;
        local_40[1] = local_18;
        local_40[2] = local_14;
        pfVar2 = (float *)Vec3_StoreMax(pfVar2);
        local_40[3] = *pfVar2;
        local_30 = pfVar2[1];
        param_2 = param_2 + 3;
        iVar3 = iVar3 + -1;
        local_2c = pfVar2[2];
      } while (iVar3 != 0);
    }
    pfVar2 = local_40;
    pfVar4 = local_10;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return local_10;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  return param_1;
}

