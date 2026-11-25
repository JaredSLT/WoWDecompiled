
void __thiscall Float13_FillScalesAndSlot3(undefined4 *param_1,float param_2)

{
  param_1[10] = param_2;
  param_1[0xb] = param_2;
  param_1[0xc] = param_2;
  param_1[7] = param_2;
  param_1[8] = param_2;
  param_1[9] = param_2;
  param_1[4] = param_2;
  param_1[5] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = param_2;
  param_1[2] = 0x3f800000;
  param_1[3] = ((float)param_1[5] + (float)param_1[4]) * DAT_007ffd74 - (float)param_1[6];
  return;
}

