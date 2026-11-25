
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall Ray6_HitTriFrontStoreTAndUV(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  C3Vector_StoreXYZ(param_2[3] - *param_2,param_2[4] - param_2[1],param_2[5] - param_2[2]);
  C3Vector_StoreXYZ(param_2[6] - *param_2,param_2[7] - param_2[1],param_2[8] - param_2[2]);
  C3Vector_StoreXYZ(local_30 * param_1[4] - local_34 * param_1[5],
               local_38 * param_1[5] - local_30 * param_1[3],
               local_34 * param_1[3] - local_38 * param_1[4]);
  fVar1 = local_44 * local_2c + local_40 * local_28 + local_3c * local_24;
  if (_DAT_0080e2e4 <= fVar1) {
    C3Vector_StoreXYZ(*param_1 - *param_2,param_1[1] - param_2[1],param_1[2] - param_2[2]);
    fVar2 = local_20 * local_44 + local_1c * local_40 + local_18 * local_3c;
    if ((DAT_007ffd74 <= fVar2) && (fVar2 <= fVar1)) {
      C3Vector_StoreXYZ(local_1c * local_24 - local_18 * local_28,
                   local_18 * local_2c - local_24 * local_20,
                   local_28 * local_20 - local_1c * local_2c);
      fVar3 = local_50 * param_1[3] + local_4c * param_1[4] + local_48 * param_1[5];
      if ((DAT_007ffd74 <= fVar3) && (fVar3 + fVar2 <= fVar1)) {
        if ((param_3 != (float *)0x0) || (param_4 != (float *)0x0)) {
          fVar1 = _DAT_007ff9d8 / fVar1;
          if (param_3 != (float *)0x0) {
            *param_3 = (local_50 * local_38 + local_48 * local_30 + local_4c * local_34) * fVar1;
          }
          if (param_4 != (float *)0x0) {
            *param_4 = fVar2 * fVar1;
            param_4[1] = fVar1 * fVar3;
            return 1;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

