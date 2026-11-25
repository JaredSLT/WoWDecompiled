
undefined4 __fastcall Vec3_AllLeq(float *param_1,float *param_2)

{
  if (((*param_2 <= *param_1) && (param_2[1] <= param_1[1])) && (param_2[2] <= param_1[2])) {
    return 1;
  }
  return 0;
}

