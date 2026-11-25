
float * __fastcall IDLE_MESSAGE_WriteCosZeroSin(float *param_1,int *param_2)

{
  unkbyte10 Var1;
  float10 fVar2;
  
  Var1 = (**(code **)(*param_2 + 0x18))();
  fVar2 = (float10)fcos(Var1);
  param_1[2] = 0.0;
  *param_1 = (float)fVar2;
  fVar2 = (float10)fsin(Var1);
  param_1[1] = (float)fVar2;
  return param_1;
}

