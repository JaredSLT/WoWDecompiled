
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall NopPadding_5(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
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
  fStack_8 = fStack_10 * fStack_10;
  fStack_c = fStack_18 * fStack_18;
  if ((_DAT_008029d0 <= fStack_14 * fStack_14 + fStack_8 + fStack_c) &&
     (_DAT_008029d0 <= param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3)) {
    fVar1 = _DAT_007ff9d8 / SQRT(fStack_14 * fStack_14 + fStack_8 + fStack_c);
    fStack_18 = fStack_18 * fVar1;
    fStack_14 = fStack_14 * fVar1;
    fStack_10 = fVar1 * fStack_10;
    C3Vector_StoreXYZ(fStack_14 * param_3[2] - fStack_10 * param_3[1],
                 fStack_10 * *param_3 - fStack_18 * param_3[2],
                 fStack_18 * param_3[1] - fStack_14 * *param_3);
    fVar1 = _DAT_007ff9d8 /
            SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c);
    fStack_24 = fStack_24 * fVar1;
    fStack_20 = fStack_20 * fVar1;
    fStack_1c = fVar1 * fStack_1c;
    C3Vector_StoreXYZ(fStack_10 * fStack_20 - fStack_1c * fStack_14,
                 fStack_1c * fStack_18 - fStack_10 * fStack_24,
                 fStack_14 * fStack_24 - fStack_20 * fStack_18);
    fStack_38 = _DAT_007ff9d8 /
                SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28);
    fStack_30 = fStack_30 * fStack_38;
    fStack_2c = fStack_2c * fStack_38;
    fStack_38 = fStack_38 * fStack_28;
    *param_4 = fStack_24;
    param_4[1] = fStack_30;
    param_4[2] = fStack_18;
    fStack_3c = fStack_1c;
    param_4[4] = fStack_20;
    param_4[5] = fStack_2c;
    param_4[6] = fStack_14;
    param_4[8] = fStack_1c;
    param_4[9] = fStack_38;
    fStack_34 = fStack_10;
    param_4[10] = fStack_10;
    fStack_28 = fStack_38;
    C3Vector_StoreXYZ(-*param_1,-param_1[1],-param_1[2]);
    Mat44_AddTransformedOffset(&fStack_3c);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

