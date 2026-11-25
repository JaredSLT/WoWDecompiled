
/* re-world.md: Z rotation of a 3×3 */

float * __thiscall ZRotationOfA(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_2);
  fVar2 = (float10)fsin((float10)param_2);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[2] = 0.0;
  param_1[5] = 0.0;
  param_1[3] = -(float)fVar2;
  param_1[6] = 0.0;
  param_1[4] = (float)fVar1;
  param_1[7] = 0.0;
  param_1[8] = 1.0;
  return param_1;
}

