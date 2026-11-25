
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Ray_SphereQuadratic_StoreTAndPoint(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar2 = param_2[3];
  fVar5 = (float10)Code_d94108d9();
  fVar1 = (float)((float10)_DAT_007ff9d8 / SQRT(fVar5));
  C3Vector_StoreXYZ(fVar1 * param_1[3],fVar1 * param_1[4],fVar1 * param_1[5]);
  C3Vector_StoreXYZ(*param_1 - *param_2,param_1[1] - param_2[1],param_1[2] - param_2[2]);
  fVar3 = local_24 * local_24 + local_20 * local_20 + local_1c * local_1c;
  fVar4 = local_30 * local_24 + local_2c * local_20 + local_28 * local_1c;
  fVar4 = fVar4 + fVar4;
  fVar5 = (float10)Code_d94108d9();
  fVar5 = (float10)(fVar4 * fVar4) -
          (fVar5 - (float10)fVar2 * (float10)fVar2) * (float10)fVar3 * (float10)_DAT_0080306c;
  fVar2 = (float)fVar5;
  if (fVar5 < (float10)DAT_007ffd74) {
    return 0;
  }
  if (param_3 != (float *)0x0) {
    if (fVar2 == DAT_007ffd74) {
      fVar2 = -(fVar4 / (fVar3 + fVar3));
    }
    else {
      fVar2 = (-fVar4 - SQRT(fVar2)) / (fVar3 + fVar3);
    }
    *param_3 = fVar2;
    *param_3 = fVar1 * *param_3;
  }
  if ((param_3 != (float *)0x0) && (param_4 != (float *)0x0)) {
    fVar1 = *param_3;
    C3Vector_StoreXYZ(fVar1 * param_1[3] + *param_1,fVar1 * param_1[4] + param_1[1],
                 fVar1 * param_1[5] + param_1[2]);
    *param_4 = local_30;
    param_4[1] = local_2c;
    param_4[2] = local_28;
  }
  return 1;
}

