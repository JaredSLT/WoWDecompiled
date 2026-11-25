
undefined4 * __thiscall CSimpleStatusBar_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleFrame_Construct(param_2);
  param_1[0xc5] = param_1[0xc5] & 0xfffffff8;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  *param_1 = &PTR_FUN_0081ca68;
  param_1[9] = &PTR_FUN_0081ca38;
  return param_1;
}

