
undefined4 * __thiscall CheckButton_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleButton_Construct(param_2);
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  *param_1 = &PTR_FUN_0081cb80;
  param_1[9] = &PTR_FUN_0081cb54;
  return param_1;
}

