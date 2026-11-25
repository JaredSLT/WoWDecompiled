
float * __thiscall WriteRot2_CosSin_NegSinCos(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_2);
  fVar2 = (float10)fsin((float10)param_2);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[2] = -(float)fVar2;
  param_1[3] = (float)fVar1;
  return param_1;
}

