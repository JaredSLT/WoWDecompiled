
undefined4 * __fastcall LCDIcon_Construct(undefined4 *param_1)

{
  LCDWidget_InitCommonFields();
  param_1[0xe] = 0x10;
  param_1[0xf] = 0x10;
  *param_1 = &PTR_FUN_00812a88;
  param_1[0xd] = 0;
  return param_1;
}

