
undefined4 * __fastcall LCDWidget_InitListNode(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  LCDWidget_InitCommonFields();
  puVar1 = param_1 + 0xe;
  *puVar1 = 0;
  param_1[0xf] = 0;
  *puVar1 = puVar1;
  param_1[0xf] = (uint)puVar1 | 1;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_008128e8;
  return param_1;
}

