
undefined4 * __thiscall CSimpleMessageFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  CSimpleFrame_Construct(param_2);
  param_1[0xc5] = &PTR_FUN_0081c9a0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  *param_1 = &PTR_FUN_0081cc68;
  param_1[9] = &PTR_FUN_0081cc38;
  param_1[0xc5] = &PTR_FUN_0081cc34;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[0xd0] = 0;
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x80,s_E__build_buildWoW_ENGINE_Source__0087a594,0x17,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    Vftable811f4c_CtorAfterInitFeCount();
    puVar2[0x1f] = param_1 + 0xc5;
    *puVar2 = &PTR_FUN_0081c8bc;
    puVar2[9] = &PTR_FUN_0081c8b4;
  }
  param_1[0xd1] = puVar2;
  param_1[0xd2] = 1;
  param_1[0xd3] = DAT_0081cc2c;
  uVar1 = DAT_0081cc30;
  param_1[0xd5] = 1;
  param_1[0xd4] = uVar1;
  return param_1;
}

