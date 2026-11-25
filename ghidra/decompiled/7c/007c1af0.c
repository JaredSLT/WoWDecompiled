
undefined2 __fastcall Ray6_HitSphereStoreTAndPoint(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = param_2[3];
  C3Vector_StoreXYZ(*param_2 - *param_1,param_2[1] - param_1[1],param_2[2] - param_1[2]);
  fVar2 = local_20 * param_1[3] + local_1c * param_1[4] + local_18 * param_1[5];
  fVar3 = local_1c * local_1c + local_20 * local_20 + local_18 * local_18;
  fVar1 = fVar1 * fVar1;
  if (fVar2 < DAT_007ffd74) {
    if (fVar1 < fVar3) {
      return 0;
    }
  }
  fVar4 = fVar3 - fVar2 * fVar2;
  if (fVar1 < fVar4) {
    return 0;
  }
  if (param_3 != (float *)0x0) {
    fVar4 = SQRT(fVar1 - fVar4);
    if (fVar3 <= fVar1) {
      *param_3 = fVar4 + fVar2;
    }
    else {
      *param_3 = fVar2 - fVar4;
    }
  }
  if ((param_3 != (float *)0x0) && (param_4 != (float *)0x0)) {
    fVar1 = *param_3;
    C3Vector_StoreXYZ(fVar1 * param_1[3] + *param_1,fVar1 * param_1[4] + param_1[1],
                 fVar1 * param_1[5] + param_1[2]);
    *param_4 = local_20;
    param_4[1] = local_1c;
    param_4[2] = local_18;
  }
  return 1;
}

