
undefined4 * __thiscall ColorSelect_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleFrame_Construct(param_2);
  *(undefined1 *)(param_1 + 0xc5) = 0;
  *(undefined1 *)((int)param_1 + 0x315) = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  *param_1 = &PTR_FUN_0081d108;
  param_1[9] = &PTR_FUN_0081d0d8;
  param_1[0xcc] = 0x3f800000;
  CSimpleFrame_EnableInputBit(2,0xffffffff);
  return param_1;
}

