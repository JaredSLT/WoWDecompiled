
undefined4 * __thiscall NamePlateHealthBar_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleStatusBar_Construct(param_2);
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  *param_1 = &PTR_FUN_0081dfb8;
  param_1[9] = &PTR_FUN_0081df8c;
  param_1[0xd0] = 1;
  return param_1;
}

