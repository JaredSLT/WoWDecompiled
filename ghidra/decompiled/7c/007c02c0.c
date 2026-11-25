
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall QuatFromAngleAxis_Scale_DAT_007ffa24(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)fcos((float10)(param_2 * _DAT_007ffa24));
  fVar3 = (float10)fsin((float10)(param_2 * _DAT_007ffa24));
  fVar1 = (float)fVar3;
  param_1[3] = (float)fVar2;
  *param_1 = fVar1 * *param_3;
  param_1[1] = fVar1 * param_3[1];
  param_1[2] = fVar1 * param_3[2];
  return;
}

