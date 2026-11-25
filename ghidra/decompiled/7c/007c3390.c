
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall Ray6_HitFiniteConeStoreTAndPoint(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float *local_c;
  float local_8;
  
  local_28[0] = 0.0;
  local_28[1] = 0.0;
  local_28[2] = 0.0;
  if (param_3 == (float *)0x0) {
    param_3 = (float *)&param_4;
  }
  pfVar5 = param_4;
  if (param_4 == (float *)0x0) {
    pfVar5 = local_28;
  }
  pfVar1 = param_1 + 3;
  param_4 = (float *)(*pfVar1 * param_2[4] + param_1[4] * param_2[5] + param_1[5] * param_2[6]);
  local_8 = *pfVar1 * *pfVar1 + param_1[4] * param_1[4] + param_1[5] * param_1[5];
  local_10 = param_2[8] * param_2[8];
  local_c = param_1;
  C3Vector_StoreXYZ(*param_1 - *param_2,param_1[1] - param_2[1],param_1[2] - param_2[2]);
  fVar2 = local_28[3] * param_2[4] + local_18 * param_2[5] + local_14 * param_2[6];
  local_8 = (float)param_4 * (float)param_4 - local_10 * local_8;
  param_4 = (float *)((float)param_4 * fVar2 -
                     (local_28[3] * *pfVar1 + local_18 * param_1[4] + local_14 * param_1[5]) *
                     local_10);
  fVar2 = fVar2 * fVar2 -
          (local_28[3] * local_28[3] + local_18 * local_18 + local_14 * local_14) * local_10;
  if (ABS(local_8) < _DAT_0080e2e4) {
    if (ABS((float)param_4) < _DAT_0080e2e4) {
      if (ABS(fVar2) < _DAT_0080e2e4) {
        *pfVar5 = *local_c;
        pfVar5[1] = local_c[1];
        pfVar5[2] = local_c[2];
        *param_3 = 0.0;
        return 1;
      }
      return 0;
    }
    fVar2 = (_DAT_007ffa24 / (float)param_4) * fVar2;
    *param_3 = fVar2;
    local_28[3] = *local_c - fVar2 * *pfVar1;
    fVar3 = local_c[1] - fVar2 * param_1[4];
    local_18 = fVar3;
    fVar2 = local_c[2] - fVar2 * param_1[5];
    *pfVar5 = local_28[3];
    pfVar5[1] = fVar3;
    local_14 = fVar2;
    pfVar5[2] = fVar2;
    local_34 = *pfVar5 - *param_2;
    fVar2 = (pfVar5[1] - param_2[1]) * param_2[5] + (pfVar5[2] - param_2[2]) * param_2[6];
  }
  else {
    local_10 = (float)param_4 * (float)param_4 - fVar2 * local_8;
    if (local_10 < DAT_007ffd74) {
      return 0;
    }
    if (local_10 <= DAT_007ffd74) {
      fVar2 = (float)param_4 / local_8;
      *param_3 = fVar2;
      C3Vector_StoreXYZ(fVar2 * *pfVar1,fVar2 * param_1[4],fVar2 * param_1[5]);
      C3Vector_StoreXYZ(*local_c - local_34,local_c[1] - local_30,local_c[2] - local_2c);
      *pfVar5 = local_40;
      pfVar5[1] = local_3c;
      pfVar5[2] = local_38;
      C3Vector_StoreXYZ(*pfVar5 - *param_2,pfVar5[1] - param_2[1],pfVar5[2] - param_2[2]);
      fVar2 = local_38 * param_2[6] + local_3c * param_2[5];
      local_34 = local_40;
    }
    else {
      param_4 = (float *)((-(float)param_4 - SQRT(local_10)) * (_DAT_007ff9d8 / local_8));
      fVar2 = (SQRT(local_10) - local_8) * (_DAT_007ff9d8 / local_8);
      if ((float)param_4 < DAT_007ffd74) {
        *param_3 = 3.4028235e+38;
      }
      else {
        *param_3 = (float)param_4;
      }
      if ((DAT_007ffd74 <= fVar2) && (fVar2 < *param_3)) {
        *param_3 = fVar2;
      }
      uVar4 = C3Vector_ScaleByFloat(*param_3);
      Vec3_StoreSum(uVar4);
      *pfVar5 = local_34;
      pfVar5[1] = local_30;
      pfVar5[2] = local_2c;
      C3Vector_StoreXYZ(*pfVar5 - *param_2,pfVar5[1] - param_2[1],pfVar5[2] - param_2[2]);
      fVar2 = local_2c * param_2[6] + local_30 * param_2[5];
    }
  }
  fVar2 = local_34 * param_2[4] + fVar2;
  if (fVar2 <= DAT_007ffd74) {
    return 0;
  }
  if (param_2[7] == DAT_007ffd74) {
    return 1;
  }
  if (fVar2 < param_2[7]) {
    return 1;
  }
  return 0;
}

