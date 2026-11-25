
undefined4 * __fastcall LCDProgressBar_Construct(undefined4 *param_1)

{
  LCDWidget_InitCommonFields();
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_00812b78;
  param_1[0x10] = 1;
  param_1[0xe] = 100;
  param_1[0x12] = 5;
  return param_1;
}

