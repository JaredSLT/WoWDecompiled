
void __fastcall CGxuLight_ResetFields(uint *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = *param_1 & 0xfffffffc;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0xff000000;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  param_1[0xc] = 0x3cf5c28f;
  param_1[10] = 0;
  param_1[0xb] = 0x3f333333;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}

