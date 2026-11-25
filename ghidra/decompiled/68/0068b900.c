
void Write_param6_strip_step5_param3_times2(uint param_1,short param_2,short param_3,short param_4,short param_5,
                 short *param_6)

{
  param_1 = param_1 >> 1;
  *param_6 = param_2;
  param_6 = param_6 + 1;
  while (param_1 = param_1 - 1, param_1 != 0) {
    *param_6 = param_2;
    param_6[1] = param_4;
    param_2 = param_2 + param_3 * 2;
    param_6[2] = param_2;
    param_6[3] = param_4 + param_5;
    param_6[4] = param_2;
    param_4 = param_4 + param_5 + param_5;
    param_6 = param_6 + 5;
  }
  *param_6 = param_2;
  param_2 = param_2 + param_3 * 2;
  param_6[1] = param_4;
  param_6[2] = param_2;
  param_6[3] = param_2;
  return;
}

