
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Mat3_StoreEulerAsinAt2(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 extraout_ST0;
  float10 fVar1;
  
  if (_DAT_007ff9d8 <= param_1[2]) {
    fVar1 = (float10)fpatan(-(float10)param_1[3],-(float10)param_1[6]);
    *param_2 = (float)fVar1;
    *param_3 = -1.5707964;
    *param_4 = 0.0;
    return 0;
  }
  if (_DAT_008030a0 < param_1[2]) {
    fVar1 = (float10)fpatan((float10)param_1[1],(float10)*param_1);
    *param_2 = (float)fVar1;
    CRT_asin_from_st0();
    *param_3 = (float)extraout_ST0;
    fVar1 = (float10)fpatan((float10)param_1[5],(float10)param_1[8]);
    *param_4 = (float)fVar1;
    return 1;
  }
  fVar1 = (float10)fpatan((float10)param_1[3],(float10)param_1[6]);
  *param_2 = (float)-fVar1;
  *param_3 = 1.5707964;
  *param_4 = 0.0;
  return 0;
}

