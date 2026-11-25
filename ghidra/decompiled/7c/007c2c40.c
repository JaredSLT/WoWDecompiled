
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall
RayTri_BarycentricWithinSlack(float *param_1,int param_2,int *param_3,float *param_4,float *param_5,float param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  
  fVar5 = param_6 + _DAT_007ff9d8;
  pfVar1 = (float *)(param_2 + param_3[1] * 0xc);
  pfVar2 = (float *)(param_2 + *param_3 * 0xc);
  C3Vector_StoreXYZ(*pfVar1 - *pfVar2,pfVar1[1] - pfVar2[1],
               *(float *)(param_2 + 8 + param_3[1] * 0xc) - *(float *)(param_2 + 8 + *param_3 * 0xc)
              );
  pfVar1 = (float *)(param_2 + param_3[2] * 0xc);
  pfVar2 = (float *)(param_2 + *param_3 * 0xc);
  C3Vector_StoreXYZ(*pfVar1 - *pfVar2,pfVar1[1] - pfVar2[1],
               *(float *)(param_2 + 8 + param_3[2] * 0xc) - *(float *)(param_2 + 8 + *param_3 * 0xc)
              );
  C3Vector_StoreXYZ(local_30 * param_1[4] - local_34 * param_1[5],
               local_38 * param_1[5] - local_30 * param_1[3],
               local_34 * param_1[3] - local_38 * param_1[4]);
  fVar6 = local_44 * local_2c + local_40 * local_28 + local_3c * local_24;
  if ((fVar6 <= _DAT_0081d9bc) || (_DAT_0080e2e4 <= fVar6)) {
    fVar6 = _DAT_007ff9d8 / fVar6;
    pfVar1 = (float *)(param_2 + *param_3 * 0xc);
    C3Vector_StoreXYZ(*param_1 - *pfVar1,param_1[1] - pfVar1[1],param_1[2] - pfVar1[2]);
    fVar3 = (local_20 * local_44 + local_1c * local_40 + local_18 * local_3c) * fVar6;
    if ((-param_6 <= fVar3) && (fVar3 <= fVar5)) {
      C3Vector_StoreXYZ(local_1c * local_24 - local_18 * local_28,
                   local_18 * local_2c - local_24 * local_20,
                   local_28 * local_20 - local_1c * local_2c);
      fVar4 = (local_50 * param_1[3] + local_4c * param_1[4] + local_48 * param_1[5]) * fVar6;
      if ((-param_6 <= fVar4) && (fVar4 + fVar3 <= fVar5)) {
        if (param_4 != (float *)0x0) {
          *param_4 = (local_50 * local_38 + local_48 * local_30 + local_4c * local_34) * fVar6;
        }
        if (param_5 != (float *)0x0) {
          *param_5 = fVar3;
          param_5[1] = fVar4;
        }
        return 1;
      }
    }
  }
  return 0;
}

