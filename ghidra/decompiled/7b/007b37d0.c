
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Sphere4_MergeCentersOrKeepLargerR(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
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
  
  C3Vector_StoreXYZ(*param_2 - *param_1,param_2[1] - param_1[1],param_2[2] - param_1[2]);
  fVar6 = (float10)Code_d94108d9();
  fVar1 = (float)SQRT(fVar6);
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar6))) {
    fVar3 = _DAT_007ff9d8 / fVar1;
    fVar4 = local_14 * fVar3;
    fVar5 = local_10 * fVar3;
    fVar3 = local_c * fVar3;
    fVar2 = param_2[3] - fVar1;
    if (fVar2 < param_1[3]) {
      fVar2 = param_1[3];
    }
    C3Vector_StoreXYZ(*param_1 - fVar4 * fVar2,param_1[1] - fVar5 * fVar2,param_1[2] - fVar3 * fVar2);
    fVar1 = param_1[3] - fVar1;
    if (fVar1 < param_2[3]) {
      fVar1 = param_2[3];
    }
    C3Vector_StoreXYZ(fVar4 * fVar1 + *param_2,fVar5 * fVar1 + param_2[1],fVar3 * fVar1 + param_2[2]);
    C3Vector_StoreXYZ(local_2c - local_20,local_28 - local_1c,local_24 - local_18);
    fVar6 = (float10)Code_d94108d9();
    fVar6 = SQRT(fVar6) * (float10)_DAT_007ffa24;
    param_3[3] = (float)fVar6;
    C3Vector_StoreXYZ((float)((float10)fVar4 * fVar6 + (float10)local_20),
                 (float)((float10)fVar5 * fVar6 + (float10)local_1c),
                 (float)((float10)fVar3 * fVar6 + (float10)local_18));
    *param_3 = local_38;
    param_3[1] = local_34;
    param_3[2] = local_30;
    return;
  }
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  if (param_2[3] < param_1[3]) {
    param_3[3] = param_1[3];
    return;
  }
  param_3[3] = param_2[3];
  return;
}

