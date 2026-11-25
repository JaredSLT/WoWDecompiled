
/* re-sim.md: Transport reflect */

void TransportReflect(float *param_1,int param_2,float *param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  pfVar3 = (float *)(param_5 * 0x34 + *(int *)(param_2 + 8));
  param_4 = (-*pfVar3 * *param_3 + -pfVar3[1] * param_3[1] + -pfVar3[2] * param_3[2]) * param_4;
  fVar1 = pfVar3[2];
  fVar2 = pfVar3[1];
  *param_1 = param_4 * *pfVar3;
  param_1[1] = param_4 * fVar2;
  param_1[2] = param_4 * fVar1;
  return;
}

