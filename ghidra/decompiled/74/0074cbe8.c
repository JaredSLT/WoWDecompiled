
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * D3DXPSGP_QuatRotationAxis(float *param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  thunk_D3DXPSGP_TailCallSlot7(&fStack_18,param_2);
  fVar2 = (float10)fcos((float10)(param_3 * _DAT_007ffa24));
  fVar3 = (float10)fsin((float10)(param_3 * _DAT_007ffa24));
  param_1[3] = (float)fVar2;
  fVar1 = (float)fVar3;
  *param_1 = fStack_18 * fVar1;
  param_1[1] = fStack_14 * fVar1;
  param_1[2] = fStack_10 * fVar1;
  return param_1;
}

