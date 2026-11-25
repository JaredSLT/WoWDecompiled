
void __thiscall Rect4_WriteIntersection(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_3[3] <= param_1[3]) {
    fVar1 = param_3[3];
  }
  else {
    fVar1 = param_1[3];
  }
  if (param_3[2] <= param_1[2]) {
    fVar2 = param_3[2];
  }
  else {
    fVar2 = param_1[2];
  }
  if (param_1[1] <= param_3[1]) {
    fVar3 = param_3[1];
  }
  else {
    fVar3 = param_1[1];
  }
  if (*param_1 <= *param_3) {
    fVar4 = *param_3;
  }
  else {
    fVar4 = *param_1;
  }
  *param_1 = fVar4;
  param_1[1] = fVar3;
  param_1[2] = fVar2;
  param_1[3] = fVar1;
  *param_2 = fVar4;
  param_2[1] = fVar3;
  param_2[2] = fVar2;
  param_2[3] = fVar1;
  return;
}

