
void Mat4_AabbFromEightNdcCorners(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float local_64;
  float local_60;
  float local_5c [22];
  
  pfVar2 = local_5c;
  iVar3 = 8;
  do {
    pfVar2[-2] = 0.0;
    pfVar2[-1] = 0.0;
    *pfVar2 = 0.0;
    pfVar2 = pfVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  Mat4_StoreEightNdcCorners(&local_64);
  *param_2 = local_64;
  param_2[1] = local_60;
  param_2[2] = local_5c[0];
  *param_1 = local_64;
  param_1[1] = local_60;
  param_1[2] = local_5c[0];
  pfVar2 = &local_60;
  iVar3 = 8;
  do {
    if (pfVar2[-1] <= *param_1) {
      fVar1 = pfVar2[-1];
    }
    else {
      fVar1 = *param_1;
    }
    *param_1 = fVar1;
    if (*pfVar2 <= param_1[1]) {
      fVar1 = *pfVar2;
    }
    else {
      fVar1 = param_1[1];
    }
    param_1[1] = fVar1;
    if (pfVar2[1] <= param_1[2]) {
      fVar1 = pfVar2[1];
    }
    else {
      fVar1 = param_1[2];
    }
    param_1[2] = fVar1;
    if (*param_2 <= pfVar2[-1]) {
      fVar1 = pfVar2[-1];
    }
    else {
      fVar1 = *param_2;
    }
    *param_2 = fVar1;
    if (param_2[1] <= *pfVar2) {
      fVar1 = *pfVar2;
    }
    else {
      fVar1 = param_2[1];
    }
    param_2[1] = fVar1;
    if (param_2[2] <= pfVar2[1]) {
      fVar1 = pfVar2[1];
    }
    else {
      fVar1 = param_2[2];
    }
    pfVar2 = pfVar2 + 3;
    iVar3 = iVar3 + -1;
    param_2[2] = fVar1;
  } while (iVar3 != 0);
  return;
}

