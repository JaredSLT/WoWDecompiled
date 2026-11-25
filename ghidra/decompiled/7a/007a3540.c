
undefined4 * __thiscall CSimpleHyperlinkedFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  CSimpleFrame_Construct(param_2);
  param_1[0xc6] = 0;
  param_1[199] = 0;
  puVar1 = param_1 + 0xc6;
  *puVar1 = puVar1;
  param_1[0xc5] = 0x4e4;
  param_1[199] = (uint)puVar1 | 1;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  *param_1 = &PTR_FUN_0081d680;
  param_1[9] = &PTR_FUN_0081d650;
  return param_1;
}

