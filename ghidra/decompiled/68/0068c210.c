
undefined4 __thiscall Return_1_when_xy_dist2_below_param1_4(float *param_1,float *param_2)

{
  if ((param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
      (*param_2 - *param_1) * (*param_2 - *param_1) < param_1[4]) {
    return 1;
  }
  return 0;
}

