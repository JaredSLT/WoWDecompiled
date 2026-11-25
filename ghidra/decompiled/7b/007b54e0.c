
void __thiscall Store_Vec3Min_IntoFirst(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2[2] <= param_1[2]) {
    fVar1 = param_2[2];
  }
  else {
    fVar1 = param_1[2];
  }
  if (param_2[1] <= param_1[1]) {
    fVar2 = param_2[1];
  }
  else {
    fVar2 = param_1[1];
  }
  if (*param_2 <= *param_1) {
    fVar3 = *param_2;
  }
  else {
    fVar3 = *param_1;
  }
  *param_1 = fVar3;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return;
}

