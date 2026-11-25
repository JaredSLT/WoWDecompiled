
void __fastcall Unit_C_PushModelFadeout(int *param_1)

{
  if (param_1[0x38] != 0) {
    (**(code **)(*param_1 + 0x3c))(0);
    SWModelFadeout_Push(param_1[0x3d]);
    param_1[0x38] = 0;
  }
  param_1[0x2e] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = 0;
  param_1[0x39] = param_1[0x39] | 1;
  return;
}

