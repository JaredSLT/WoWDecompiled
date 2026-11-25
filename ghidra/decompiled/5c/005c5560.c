
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
RayTri_StoreT_IfUnitDirAndBary(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_40;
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
  
  *param_6 = _DAT_00c2b850;
  fVar4 = (float10)Code_d94108d9();
  if ((float10)_DAT_008090d8 <= ABS(fVar4 - (float10)_DAT_007ff9d8)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  C3Vector_StoreXYZ(*param_4 - *param_3,param_4[1] - param_3[1],param_4[2] - param_3[2]);
  C3Vector_StoreXYZ(*param_5 - *param_3,param_5[1] - param_3[1],param_5[2] - param_3[2]);
  C3Vector_StoreXYZ(local_20 * param_2[1] - local_24 * param_2[2],
               local_28 * param_2[2] - local_20 * *param_2,
               local_24 * *param_2 - local_28 * param_2[1]);
  fVar1 = local_34 * local_1c + local_30 * local_18 + local_2c * local_14;
  if (_DAT_008029d4 <= ABS(fVar1)) {
    fVar1 = _DAT_007ff9d8 / fVar1;
    C3Vector_StoreXYZ(*param_1 - *param_3,param_1[1] - param_3[1],param_1[2] - param_3[2]);
    fVar2 = (local_10 * local_34 + local_c * local_30 + local_8 * local_2c) * fVar1;
    if ((DAT_007ffd74 <= fVar2) && (fVar2 <= _DAT_007ff9d8)) {
      C3Vector_StoreXYZ(local_c * local_14 - local_8 * local_18,local_8 * local_1c - local_14 * local_10,
                   local_18 * local_10 - local_c * local_1c);
      fVar3 = (local_38 * param_2[2] + local_40 * *param_2 + local_3c * param_2[1]) * fVar1;
      if ((DAT_007ffd74 <= fVar3) && (fVar2 + fVar3 <= _DAT_007ff9d8)) {
        *param_6 = (local_40 * local_28 + local_38 * local_20 + local_3c * local_24) * fVar1;
        return 1;
      }
    }
  }
  return 0;
}

