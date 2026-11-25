
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Vec3_StoreTwiceAcosUnitOrX(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (DAT_007ffd74 < fVar1) {
    fVar2 = (float10)CRT_acos_from_st0();
    *param_2 = (float)(fVar2 + fVar2);
    fVar1 = _DAT_007ff9d8 / SQRT(fVar1);
    *param_3 = fVar1 * *param_1;
    param_3[1] = fVar1 * param_1[1];
    param_3[2] = fVar1 * param_1[2];
    return;
  }
  *param_3 = 1.0;
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  *param_2 = 0.0;
  return;
}

