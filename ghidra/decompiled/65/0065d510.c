
undefined4 CompareFloat_Field3_7ffd74(float *param_1,float *param_2)

{
  float fVar1;
  
  if (param_1[3] == param_2[3]) {
    fVar1 = *param_1 - *param_2;
  }
  else {
    fVar1 = param_1[3] - param_2[3];
  }
  if (DAT_007ffd74 < fVar1) {
    return 1;
  }
  if (fVar1 < DAT_007ffd74) {
    return 0xffffffff;
  }
  return 0;
}

