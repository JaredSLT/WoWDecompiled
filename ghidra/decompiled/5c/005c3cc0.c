
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat44_StorePerspectiveOrError57(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  
  if ((((DAT_007ffd74 < param_2) && (param_2 < _DAT_0080a898)) && (DAT_007ffd74 < param_3)) &&
     (param_4 < param_5)) {
    param_1[4] = 0.0;
    param_1[8] = 0.0;
    param_1[0xc] = 0.0;
    fVar1 = (float10)_DAT_007ff9d8;
    param_1[1] = 0.0;
    param_1[9] = 0.0;
    param_1[0xd] = 0.0;
    param_1[2] = 0.0;
    param_1[6] = 0.0;
    param_1[3] = 0.0;
    param_1[7] = 0.0;
    param_1[0xb] = 1.0;
    param_1[0xf] = 0.0;
    fVar1 = (float10)fptan(((float10)param_2 / SQRT((float10)param_3 * (float10)param_3 + fVar1)) *
                           (float10)_DAT_007ffa24);
    *param_1 = (float)((float10)param_4 / ((float10)param_3 * fVar1 * (float10)param_4));
    param_1[5] = (float)((float10)param_4 / (fVar1 * (float10)param_4));
    param_1[10] = (param_4 + param_5) / (param_5 - param_4);
    param_1[0xe] = (param_4 * param_5 * _DAT_008038dc) / (param_5 - param_4);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

