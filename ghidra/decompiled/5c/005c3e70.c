
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Mat44_LookAtFromEyeTargetUp(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_3c;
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
  float local_8;
  
  param_4[0xf] = 1.0;
  param_4[10] = 1.0;
  param_4[5] = 1.0;
  *param_4 = 1.0;
  param_4[0xe] = 0.0;
  param_4[0xd] = 0.0;
  param_4[0xc] = 0.0;
  param_4[0xb] = 0.0;
  param_4[9] = 0.0;
  param_4[8] = 0.0;
  param_4[7] = 0.0;
  param_4[6] = 0.0;
  param_4[4] = 0.0;
  param_4[3] = 0.0;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  C3Vector_StoreXYZ(*param_2 - *param_1,param_2[1] - param_1[1],param_2[2] - param_1[2]);
  local_8 = local_10 * local_10;
  local_c = local_18 * local_18;
  if ((_DAT_008029d0 <= local_14 * local_14 + local_8 + local_c) &&
     (_DAT_008029d0 <= param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3)) {
    fVar1 = _DAT_007ff9d8 / SQRT(local_14 * local_14 + local_8 + local_c);
    local_18 = local_18 * fVar1;
    local_14 = local_14 * fVar1;
    local_10 = fVar1 * local_10;
    C3Vector_StoreXYZ(local_14 * param_3[2] - local_10 * param_3[1],
                 local_10 * *param_3 - local_18 * param_3[2],
                 local_18 * param_3[1] - local_14 * *param_3);
    fVar1 = _DAT_007ff9d8 / SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c);
    local_24 = local_24 * fVar1;
    local_20 = local_20 * fVar1;
    local_1c = fVar1 * local_1c;
    C3Vector_StoreXYZ(local_10 * local_20 - local_1c * local_14,local_1c * local_18 - local_10 * local_24
                 ,local_14 * local_24 - local_20 * local_18);
    local_38 = _DAT_007ff9d8 / SQRT(local_30 * local_30 + local_2c * local_2c + local_28 * local_28)
    ;
    local_30 = local_30 * local_38;
    local_2c = local_2c * local_38;
    local_38 = local_38 * local_28;
    *param_4 = local_24;
    param_4[1] = local_30;
    param_4[2] = local_18;
    local_3c = local_1c;
    param_4[4] = local_20;
    param_4[5] = local_2c;
    param_4[6] = local_14;
    param_4[8] = local_1c;
    param_4[9] = local_38;
    local_34 = local_10;
    param_4[10] = local_10;
    local_28 = local_38;
    C3Vector_StoreXYZ(-*param_1,-param_1[1],-param_1[2]);
    Mat44_AddTransformedOffset(&local_3c);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

