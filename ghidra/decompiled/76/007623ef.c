
undefined4 __fastcall NopPadding_10(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  CDataStore_ReadU32_ObjectUpdate(&uStack_8);
  *param_2 = uStack_8;
  return param_1;
}

