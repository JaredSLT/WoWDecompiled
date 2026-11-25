
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall
Ray6_HitTriSlackStoreTAndUV(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_54;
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
  
  fVar3 = param_5 + _DAT_007ff9d8;
  C3Vector_StoreXYZ(param_2[3] - *param_2,param_2[4] - param_2[1],param_2[5] - param_2[2]);
  C3Vector_StoreXYZ(param_2[6] - *param_2,param_2[7] - param_2[1],param_2[8] - param_2[2]);
  C3Vector_StoreXYZ(local_34 * param_1[4] - local_38 * param_1[5],
               local_3c * param_1[5] - local_34 * param_1[3],
               local_38 * param_1[3] - local_3c * param_1[4]);
  fVar4 = local_48 * local_30 + local_44 * local_2c + local_40 * local_28;
  if ((fVar4 <= _DAT_0081d9bc) || (_DAT_0080e2e4 <= fVar4)) {
    fVar4 = _DAT_007ff9d8 / fVar4;
    C3Vector_StoreXYZ(*param_1 - *param_2,param_1[1] - param_2[1],param_1[2] - param_2[2]);
    fVar1 = (local_24 * local_48 + local_20 * local_44 + local_1c * local_40) * fVar4;
    if ((-param_5 <= fVar1) && (fVar1 <= fVar3)) {
      C3Vector_StoreXYZ(local_20 * local_28 - local_1c * local_2c,
                   local_1c * local_30 - local_28 * local_24,
                   local_2c * local_24 - local_20 * local_30);
      fVar2 = (local_54 * param_1[3] + local_50 * param_1[4] + local_4c * param_1[5]) * fVar4;
      if ((-param_5 <= fVar2) && (fVar2 + fVar1 <= fVar3)) {
        if (param_3 != (float *)0x0) {
          *param_3 = (local_4c * local_34 + local_54 * local_3c + local_50 * local_38) * fVar4;
        }
        if (param_4 != (float *)0x0) {
          *param_4 = fVar1;
          param_4[1] = fVar2;
        }
        return 1;
      }
    }
  }
  return 0;
}

