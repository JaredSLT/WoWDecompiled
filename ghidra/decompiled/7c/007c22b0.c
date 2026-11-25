
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
RayPlane_T_DAT_00811658(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2 * param_1[3] + param_1[5] * param_2[2] + param_1[4] * param_2[1];
  if ((float)_DAT_00811658 <= ABS(fVar1)) {
    if ((param_3 != (float *)0x0) || (param_4 != (float *)0x0)) {
      fVar2 = param_2[1] * param_1[1] + param_2[2] * param_1[2] + *param_1 * *param_2 + param_2[3];
      fVar5 = DAT_007ffd74;
      if (param_5 <= ABS(fVar2)) {
        fVar5 = -(fVar2 / fVar1);
      }
      if (param_3 != (float *)0x0) {
        *param_3 = fVar5;
      }
      if (param_4 != (float *)0x0) {
        fVar1 = param_1[4];
        fVar2 = param_1[5];
        fVar3 = param_1[1];
        fVar4 = param_1[2];
        *param_4 = fVar5 * param_1[3] + *param_1;
        param_4[1] = fVar5 * fVar1 + fVar3;
        param_4[2] = fVar5 * fVar2 + fVar4;
        return 1;
      }
    }
  }
  else {
    if (param_5 <=
        ABS(*param_1 * *param_2 + param_1[2] * param_2[2] + param_1[1] * param_2[1] + param_2[3])) {
      return 0;
    }
    if (param_3 != (float *)0x0) {
      *param_3 = 0.0;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = *param_1;
      param_4[1] = param_1[1];
      param_4[2] = param_1[2];
      return 1;
    }
  }
  return 1;
}

