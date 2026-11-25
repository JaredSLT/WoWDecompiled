
void Write_param6_strip_step2_half_param1(uint param_1,short param_2,short param_3,short param_4,short param_5,
                 short *param_6)

{
  uint uVar1;
  
  param_1 = param_1 >> 1;
  *param_6 = param_2;
  param_6 = param_6 + 1;
  for (uVar1 = param_1; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_6 = param_2;
    param_6[1] = param_4;
    param_4 = param_4 + param_5;
    param_2 = param_2 + param_3;
    param_6 = param_6 + 2;
  }
  *param_6 = param_2 - param_3;
  param_6 = param_6 + 1;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *param_6 = param_4;
    param_6[1] = param_2;
    param_4 = param_4 + param_5;
    param_6 = param_6 + 2;
    param_2 = param_2 + param_3;
  }
  *param_6 = param_4 - param_5;
  return;
}

