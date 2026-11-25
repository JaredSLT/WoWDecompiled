
float * __fastcall Movement_IntersectAabb6(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2[5] <= param_3[5]) {
    fVar1 = param_3[5];
  }
  else {
    fVar1 = param_2[5];
  }
  if (param_2[4] <= param_3[4]) {
    fVar2 = param_3[4];
  }
  else {
    fVar2 = param_2[4];
  }
  if (param_2[3] <= param_3[3]) {
    fVar3 = param_3[3];
  }
  else {
    fVar3 = param_2[3];
  }
  if (param_3[2] <= param_2[2]) {
    fVar4 = param_3[2];
  }
  else {
    fVar4 = param_2[2];
  }
  if (param_3[1] <= param_2[1]) {
    fVar5 = param_3[1];
  }
  else {
    fVar5 = param_2[1];
  }
  if (*param_3 <= *param_2) {
    fVar6 = *param_3;
  }
  else {
    fVar6 = *param_2;
  }
  *param_1 = fVar6;
  param_1[1] = fVar5;
  param_1[2] = fVar4;
  param_1[3] = fVar3;
  param_1[4] = fVar2;
  param_1[5] = fVar1;
  return param_1;
}

