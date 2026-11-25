
undefined4 * __thiscall CSimpleHyperlinkButton_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleButton_Construct(param_2);
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  *param_1 = &PTR_FUN_0081d5b0;
  param_1[9] = &PTR_FUN_0081d584;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  CSimpleButton_SetClickMask(0x500);
  return param_1;
}

