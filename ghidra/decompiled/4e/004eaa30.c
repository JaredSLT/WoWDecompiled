
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
MinimapFrame_ProjectBlipXY(float *param_1,float param_2,float param_3,undefined4 param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9)

{
  float fVar1;
  
  fVar1 = param_8 * param_9 * _DAT_007ffa24;
  param_5 = _DAT_007ff9d8 / param_5;
  *param_1 = fVar1 - param_5 * fVar1 * (param_7 - param_3);
  param_1[1] = fVar1 + fVar1 * (param_6 - param_2) * param_5;
  return;
}

