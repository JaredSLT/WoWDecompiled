
undefined4 * __thiscall CSimpleButton_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleFrame_Construct(param_2);
  param_1[0xc5] = 0;
  param_1[199] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0x100;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  Vftable811f4c_CtorAfterInitFeCount();
  Vftable811f4c_CtorAfterInitFeCount();
  Vftable811f4c_CtorAfterInitFeCount();
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  *param_1 = &PTR_FUN_0081c7f8;
  param_1[9] = &PTR_FUN_0081c7c8;
  param_1[300] = 0x3a83126f;
  param_1[0x12d] = 0xba83126f;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  CSimpleFrame_SetStrata4IfArgZeroAndCaSet(1);
  CSimpleFrame_EnableInputBit(2,0xffffffff);
  return param_1;
}

