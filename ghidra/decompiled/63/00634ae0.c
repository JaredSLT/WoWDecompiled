
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * Collide_EdgeOrFacetSlideDir(float *param_1,int param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  undefined1 local_44 [12];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (param_4 == 2) {
    C3Vector_StoreXYZ(param_3[1] * param_3[6] - param_3[2] * param_3[5],
                 param_3[2] * param_3[4] - param_3[6] * *param_3,
                 *param_3 * param_3[5] - param_3[1] * param_3[4]);
    fVar1 = _DAT_007ff9d8 / SQRT(local_c * local_c + local_10 * local_10 + local_14 * local_14);
    local_14 = local_14 * fVar1;
    local_10 = local_10 * fVar1;
    local_c = fVar1 * local_c;
    if (_DAT_008026bc <= ABS(local_c)) {
      iVar4 = param_2 * 0x34;
      if (_DAT_008026bc <=
          ABS(local_14 * *(float *)(iVar4 + DAT_00c4e534) +
              local_c * *(float *)(iVar4 + 8 + DAT_00c4e534) +
              local_10 * *(float *)(iVar4 + 4 + DAT_00c4e534))) {
        if (_DAT_008026bc <= ABS(local_c - _DAT_007ff9d8)) {
          iVar4 = Collide_RadiusCornersNearFivePlanes(iVar4 + DAT_00c4e534);
          if (iVar4 != 0) goto LAB_00634d6b;
        }
        Collide_IntersectThreePlanes(param_3,param_3 + 4);
        Collide_StoreMinEdgeResidualDir(local_44,&local_14);
        C3Vector_StoreXYZ(local_24 * local_10 - local_28 * local_c,
                     local_2c * local_c - local_24 * local_14,
                     local_28 * local_14 - local_2c * local_10);
        fVar5 = (float10)Code_d94108d9();
        if (ABS(SQRT(fVar5)) < (float10)_DAT_008029d4) {
          C3Vector_StoreXYZ(-*param_3,-param_3[1],-param_3[2]);
          return param_1;
        }
        fVar5 = (float10)_DAT_007ff9d8 / SQRT(fVar5);
        local_20 = (float)((float10)local_20 * fVar5);
        local_1c = (float)((float10)local_1c * fVar5);
        local_18 = (float)((float10)local_18 * fVar5);
        if (DAT_007ffd74 < local_1c * param_3[1] + local_18 * param_3[2] + local_20 * *param_3) {
          C3Vector_StoreXYZ(-local_20,-local_1c,-local_18);
          *param_1 = local_38;
          param_1[1] = local_34;
          param_1[2] = local_30;
          return param_1;
        }
        *param_1 = local_20;
        param_1[1] = local_1c;
        param_1[2] = local_18;
        return param_1;
      }
    }
  }
  else if ((param_4 < 3) || (4 < param_4)) {
    fVar1 = param_3[2];
    fVar2 = param_3[1];
    *param_1 = -*param_3;
    param_1[1] = -fVar2;
    param_1[2] = -fVar1;
    return param_1;
  }
LAB_00634d6b:
  pfVar3 = (float *)(param_2 * 0x34 + DAT_00c4e534);
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  return param_1;
}

